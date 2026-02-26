void *__cdecl restart_thread(void *arg)
{
  pthread_t v1; // r0
  cgpu_info *cgpu; // [sp+Ch] [bp+Ch]
  int mt; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v1 = pthread_self();
  pthread_detach(v1);
  discard_stale();
  rd_lock_0(&mining_thr_lock, "cgminer.c", "restart_thread", 5425);
  mt = mining_threads;
  rd_unlock_0(&mining_thr_lock, "cgminer.c", "restart_thread", 5427);
  for ( i = 0; i < mt; ++i )
  {
    cgpu = mining_thr[i]->cgpu;
    if ( cgpu )
    {
      if ( cgpu->deven == dev_enable::DEV_ENABLED )
      {
        mining_thr[i]->work_restart = 1;
        flush_queue(cgpu);
        cgpu->drv->flush_work(cgpu);
      }
    }
  }

  mutex_lock_1(&restart_lock, "cgminer.c", "restart_thread", 5448);
  pthread_cond_broadcast(&restart_cond);
  mutex_unlock_1(&restart_lock, "cgminer.c", "restart_thread", 5450);
  return nullptr;
}
