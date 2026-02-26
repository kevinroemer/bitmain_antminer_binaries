void kill_mining()
{
  int v0; // r4
  int thread; // r0
  int v2; // r5
  pthread_t v3; // r0
  char v4[2048]; // [sp+0h] [bp-800h] BYREF

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v4, "Killing off mining threads");
      applog(7, v4, 1);
    }
  }

  if ( mining_threads > 0 )
  {
    v0 = 0;
    while ( 1 )
    {
      thread = get_thread(v0);
      v2 = thread;
      if ( thread && *(_DWORD *)(thread + 12) )
      {
        thr_info_cancel(thread);
        v3 = *(_DWORD *)(v2 + 12);
        if ( !v3 )
        {
          goto LABEL_x80E;
        }

        ++v0;
        pthread_join(v3, nullptr);
        if ( mining_threads <= v0 )
        {
          return;
        }
      }
      else
      {
        thr_info_cancel(thread);

LABEL_x80E:
        if ( mining_threads <= ++v0 )
        {
          return;
        }
      }
    }
  }
}
