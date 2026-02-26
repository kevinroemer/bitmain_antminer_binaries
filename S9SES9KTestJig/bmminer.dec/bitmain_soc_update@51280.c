void __cdecl bitmain_soc_update(cgpu_info *bitmain_soc)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 *buf; // [sp+80Ch] [bp+80Ch] BYREF
  work *work; // [sp+810h] [bp+810h] BYREF
  pool *pool; // [sp+814h] [bp+814h]
  bool same_job; // [sp+81Bh] [bp+81Bh]
  int count; // [sp+81Ch] [bp+81Ch]
  thr_info *thr; // [sp+820h] [bp+820h]
  bitmain_soc_info *info; // [sp+824h] [bp+824h]

  info = (bitmain_soc_info *)bitmain_soc->device_data;
  thr = *bitmain_soc->thr;
  count = 0;
  mutex_lock_1(&info->lock, "driver-btm-soc.c", "bitmain_soc_update", 12285);
  same_job = 1;
  buf = nullptr;
  thr->work_update = 0;
  thr->work_restart = 0;
  work = get_work(thr, thr->id);
  discard_work(&work, "driver-btm-soc.c", "bitmain_soc_update", 12293);
  pool = current_pool();
  if ( !pool->has_stratum )
  {
    strcpy(tmp42, "Bitmain S9 has to use stratum pools");
    applog(3, tmp42, 1);
    quit(1);
  }

  cg_wlock_1(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_update", 12300);
  cg_rlock_1(&pool->data_lock, "driver-btm-soc.c", "bitmain_soc_update", 12301);
  info->pool_no = pool->pool_no;
  copy_pool_stratum(&info->pool2, &info->pool1);
  info->pool2_given_id = info->pool1_given_id;
  copy_pool_stratum(&info->pool1, &info->pool0);
  info->pool1_given_id = info->pool0_given_id;
  copy_pool_stratum(&info->pool0, pool);
  info->pool0_given_id = ++given_id;
  parse_job_to_soc(&buf, pool, info->pool0_given_id);
  if ( !status_error )
  {
    pthread_mutex_lock(&reinit_mutex);
    send_job(buf, pool);
    pthread_mutex_unlock(&reinit_mutex);
  }

  cg_runlock_1(&pool->data_lock, "driver-btm-soc.c", "bitmain_soc_update", 12319);
  cg_wunlock_1(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_update", 12320);
  free(buf);
  mutex_unlock_1(&info->lock, "driver-btm-soc.c", "bitmain_soc_update", 12322);
}
