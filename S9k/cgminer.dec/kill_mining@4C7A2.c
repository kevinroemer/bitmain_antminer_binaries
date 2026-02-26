void kill_mining()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  thr_info *thr; // [sp+804h] [bp+804h]
  pthread_t *pth; // [sp+808h] [bp+808h]
  int i; // [sp+80Ch] [bp+80Ch]

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Killing off mining threads");
    applog(7, tmp42, 1);
  }

  for ( i = 0; i < mining_threads; ++i )
  {
    pth = nullptr;
    thr = get_thread(i);
    if ( thr )
    {
      if ( thr->pth )
      {
        pth = &thr->pth;
      }
    }

    thr_info_cancel(thr);
    if ( pth )
    {
      if ( *pth )
      {
        pthread_join(*pth, nullptr);
      }
    }
  }
}
