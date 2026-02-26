void __fastcall timeraddspec(timespec *a, const timespec *b)
{
  int v2; // r3
  __time_t v3; // r2
  int v4; // r2
  __time_t v5; // r1
  int v6; // r2
  __time_t v7; // r1

  v2 = a->tv_nsec + b->tv_nsec;
  v3 = a->tv_sec + b->tv_sec;
  a->tv_sec = v3;
  a->tv_nsec = v2;
  if ( v2 > 999999999 )
  {
    v4 = v3 + 1;
    do
    {
      v5 = v4++;
      v2 -= 1000000000;
    }
    while ( v2 > 999999999 );

    a->tv_sec = v5;
    a->tv_nsec = v2;
  }

  if ( v2 < 0 )
  {
    v6 = a->tv_sec - 1;
    do
    {
      v7 = v6--;
      v2 += 1000000000;
    }
    while ( v2 < 0 );

    a->tv_sec = v7;
    a->tv_nsec = v2;
  }
}
