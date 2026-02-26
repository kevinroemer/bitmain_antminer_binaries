int __fastcall cgsem_mswait(cgsem_t *cgsem, int ms, const char *file, const char *func, const int line)
{
  int result; // r0
  int v10; // r3
  timespec abs_timeout; // [sp+10h] [bp-818h] BYREF
  timespec ts_now; // [sp+18h] [bp-810h] BYREF
  timeval tv_now; // [sp+20h] [bp-808h] BYREF
  char tmp42[2048]; // [sp+28h] [bp-800h] BYREF

  cgtime(&tv_now);
  ts_now.tv_sec = tv_now.tv_sec;
  ts_now.tv_nsec = 1000 * tv_now.tv_usec;
  ms_to_timespec(&abs_timeout, 1000 * tv_now.tv_usec, ms);
  while ( 1 )
  {
    timeraddspec(&abs_timeout, &ts_now);
    result = sem_timedwait(cgsem, &abs_timeout);
    if ( !result )
    {
      break;
    }

    v10 = *_errno_location();
    if ( v10 == 110 )
    {
      return 110;
    }

    if ( v10 != 4 )
    {
      snprintf(tmp42, 2048u, "Failed to sem_timedwait errno=%d cgsem=0x%p in %s %s():%d", v10, cgsem, file, func, line);
      applog(3, tmp42, 1);
      quit(1);
    }
  }

  return result;
}
