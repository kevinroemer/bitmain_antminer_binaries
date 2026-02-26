int __cdecl cgsem_mswait(cgsem_t *cgsem, int ms, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  timeval tv_now; // [sp+824h] [bp+814h] BYREF
  timespec ts_now; // [sp+82Ch] [bp+81Ch] BYREF
  timespec abs_timeout; // [sp+834h] [bp+824h] BYREF

  cgtime(&tv_now);
  timeval_to_spec(&ts_now, &tv_now);
  ms_to_timespec(&abs_timeout, ms);
  while ( 1 )
  {
    timeraddspec(&abs_timeout, &ts_now);
    if ( !sem_timedwait(cgsem, &abs_timeout) )
    {
      break;
    }

    if ( sock_timeout() )
    {
      return 110;
    }

    if ( !interrupted() )
    {
      v6 = _errno_location();
      snprintf(tmp42, 2048u, "Failed to sem_timedwait errno=%d cgsem=0x%p in %s %s():%d", *v6, cgsem, file, func, line);
      applog(3, tmp42, 1);
      quit(1);
    }
  }

  return 0;
}
