int __fastcall cgsleep_us_r(_DWORD *a1)
{
  int v2; // r3
  __time_t v3; // r2
  __time_t v4; // r4
  int v5; // r1
  int result; // r0
  int v7; // r2
  __time_t v8; // r0
  struct timespec v9; // [sp+0h] [bp-8h] BYREF

  us_to_timespec(&v9);
  v2 = a1[1] + v9.tv_nsec;
  v3 = *a1 + v9.tv_sec;
  v9.tv_sec = v3;
  v9.tv_nsec = v2;
  if ( v2 <= 999999999 )
  {
    if ( v2 < 0 )
    {
      v7 = v3 - 1;
      do
      {
        v2 += 1000000000;
        v8 = v7--;
      }
      while ( v2 < 0 );

      v9.tv_sec = v8;
      v9.tv_nsec = v2;
    }
  }
  else
  {
    v4 = v3 + 1;
    v5 = v2 - 1000000000;
    if ( v2 - 1000000000 > 999999999 )
    {
      v5 = -2000000000;
      v4 = v3 + 2;
    }

    v9.tv_sec = v4;
    if ( v2 - 1000000000 > 999999999 )
    {
      v5 += v2;
    }

    v9.tv_nsec = v5;
  }

  do
  {
    result = clock_nanosleep(1, 1, &v9, nullptr);
  }
  while ( result == 4 );

  return result;
}
