void kill_mining()
{
  int v0; // r4
  pthread_t pth; // r0
  thr_info *thread; // r0
  thr_info *v3; // r5
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Killing off mining threads");
    applog(7, tmp42, 1);
  }

  if ( mining_threads > 0 )
  {
    v0 = 0;
    do
    {
      while ( 1 )
      {
        thread = get_thread(v0);
        v3 = thread;
        if ( thread )
        {
          if ( thread->pth )
          {
            break;
          }
        }

        ++v0;
        thr_info_cancel(thread);
        if ( mining_threads <= v0 )
        {
          return;
        }
      }

      thr_info_cancel(thread);
      pth = v3->pth;
      if ( pth )
      {
        pthread_join(pth, nullptr);
      }

      ++v0;
    }
    while ( mining_threads > v0 );
  }
}
