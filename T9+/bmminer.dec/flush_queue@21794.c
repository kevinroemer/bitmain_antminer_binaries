void __fastcall flush_queue(cgpu_info *cgpu)
{
  pthread_rwlock_t *p_qlock; // r5
  work *unqueued_work; // r2
  const char *v4; // r2
  int v5; // r3
  work *work; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  work = nullptr;
  if ( cgpu )
  {
    p_qlock = &cgpu->qlock;
    if ( !pthread_rwlock_trywrlock(&cgpu->qlock) )
    {
      unqueued_work = cgpu->unqueued_work;
      cgpu->unqueued_work = nullptr;
      work = unqueued_work;
      if ( pthread_rwlock_unlock(p_qlock) )
      {
        rw_unlock_1((pthread_rwlock_t *)&_func___14928, (const char *)9504, v4, v5);
      }

      selective_yield();
      if ( work )
      {
        free_work(&work, "cgminer.c", (const char *)&_func___14928, 9508);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Discarded queued work item");
          applog(7, tmp42, 0);
        }
      }
    }
  }
}
