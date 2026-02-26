int bm1744_app_init()
{
  char v2[1024]; // [sp+4h] [bp+4h] BYREF
  int arg; // [sp+404h] [bp+404h] BYREF

  reg_scan_init();
  start_recv = 1;
  for ( arg = 0; ; ++arg )
  {
    if ( arg > 0 )
    {
      if ( !pthread_create((pthread_t *)&p_scanhash, nullptr, (void *(*)(void *))nonce_scanhash_loop, nullptr) )
      {
        return 0;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 0 )
      {
        strcpy(v2, "create bm1744_scanhash_loop thread failed\n");
        applog(1, v2, 0);
      }

      return -1;
    }

    if ( pthread_create((pthread_t *)&g_chain[8 * arg + 6], nullptr, (void *(*)(void *))handle_asic_response, &arg) )
    {
      break;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 0 )
  {
    strcpy(v2, "create p_dispatch failed\n");
    applog(1, v2, 0);
  }

  return -1;
}
