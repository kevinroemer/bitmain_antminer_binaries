void __fastcall flush_queue(pthread_rwlock_t *a1)
{
  pthread_rwlock_t *v1; // r5
  void **nr_readers; // r2
  int *v4; // r0
  void **v5; // [sp+14h] [bp-808h] BYREF
  char s[2052]; // [sp+18h] [bp-804h] BYREF

  v5 = nullptr;
  if ( a1 )
  {
    v1 = a1 + 10;
    if ( !pthread_rwlock_trywrlock(a1 + 10) )
    {
      nr_readers = (void **)a1[11].__nr_readers;
      a1[11].__nr_readers = 0;
      v5 = nr_readers;
      if ( pthread_rwlock_unlock(v1) )
      {
        v4 = _errno_location();
        snprintf(s, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v4, "cgminer.c", "flush_queue", 9537);
        applog(3, s, 1);
        _quit(1, 1);
      }

      selective_yield();
      if ( v5 )
      {
        free_work(&v5, "cgminer.c", "flush_queue", 9541);
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            strcpy(s, "Discarded queued work item");
            applog(7, s, 0);
          }
        }
      }
    }
  }
}
