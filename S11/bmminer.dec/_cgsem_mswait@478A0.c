int __fastcall cgsem_mswait(sem_t *a1, int a2, const char *a3, const char *a4, int a5)
{
  __time_t tv_sec; // r10
  int v8; // r5
  int v9; // r3
  bool v10; // cc
  int v11; // r2
  int v12; // r1
  __time_t v13; // r0
  int result; // r0
  __time_t v15; // r2
  __time_t v16; // r1
  struct timespec abstime; // [sp+18h] [bp-814h] BYREF
  struct timeval tv; // [sp+20h] [bp-80Ch] BYREF
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  gettimeofday(&tv, nullptr);
  tv_sec = tv.tv_sec;
  v8 = 1000 * tv.tv_usec;
  ms_to_timespec(&abstime);
  while ( 1 )
  {
    v9 = abstime.tv_nsec + v8;
    v10 = abstime.tv_nsec + v8 <= 999999999;
    v11 = abstime.tv_sec + tv_sec;
    abstime.tv_sec += tv_sec;
    abstime.tv_nsec += v8;
    if ( v10 )
    {
      if ( v9 < 0 )
      {
        v15 = v11 - 1;
        do
        {
          v9 += 1000000000;
          v16 = v15--;
        }
        while ( v9 < 0 );

        abstime.tv_nsec = v9;
        abstime.tv_sec = v16;
      }
    }
    else
    {
      v12 = v9 - 1000000000;
      v13 = v11 + 1;
      if ( v9 - 1000000000 > 999999999 )
      {
        v12 = v9 - 2000000000;
        v13 = v11 + 2;
      }

      abstime.tv_nsec = v12;
      abstime.tv_sec = v13;
    }

    result = sem_timedwait(a1, &abstime);
    if ( !result )
    {
      break;
    }

    result = *_errno_location();
    if ( result == 110 )
    {
      break;
    }

    if ( result != 4 )
    {
      snprintf(s, 2048u, "Failed to sem_timedwait errno=%d cgsem=0x%p in %s %s():%d", result, a1, a3, a4, a5);
      applog(3, s, 1);
      quit(1);
    }
  }

  return result;
}
