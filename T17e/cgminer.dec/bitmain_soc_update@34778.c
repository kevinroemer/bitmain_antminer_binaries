void __cdecl bitmain_soc_update(cgpu_info *bitmain_soc)
{
  char tmp42[2048]; // [sp+Ch] [bp-818h] BYREF
  unsigned __int8 *buf; // [sp+80Ch] [bp-18h] BYREF
  work *work; // [sp+810h] [bp-14h] BYREF
  pool *pool; // [sp+814h] [bp-10h]
  thr_info *thr; // [sp+818h] [bp-Ch]
  bitmain_soc_info *info; // [sp+81Ch] [bp-8h]

  info = (bitmain_soc_info *)bitmain_soc->device_data;
  thr = *bitmain_soc->thr;
  buf = nullptr;
  mutex_lock(&info->lock, "driver-btm-soc.c", "bitmain_soc_update", 8866);
  thr->work_update = 0;
  thr->work_restart = 0;
  work = get_work(thr, thr->id);
  discard_work(&work, "driver-btm-soc.c", "bitmain_soc_update", 8871);
  pool = current_pool();
  if ( !pool->has_stratum )
  {
    strcpy(tmp42, "Bitmain S9 has to use stratum pools");
    applog(3, tmp42, 1);
    quit(1);
  }

  cg_wlock(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_update", 8878);
  cg_rlock(&pool->data_lock, "driver-btm-soc.c", "bitmain_soc_update", 8879);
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

  cg_runlock(&pool->data_lock, "driver-btm-soc.c", "bitmain_soc_update", 8898);
  cg_wunlock(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_update", 8899);
  free(buf);
  mutex_unlock(&info->lock, "driver-btm-soc.c", "bitmain_soc_update", 8901);
}
