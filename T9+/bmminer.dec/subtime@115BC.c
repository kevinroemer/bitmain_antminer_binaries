void __fastcall subtime(timeval *a, timeval *b)
{
  __time_t v2; // r2
  __suseconds_t v3; // r3

  v2 = a->tv_sec - b->tv_sec;
  v3 = a->tv_usec - b->tv_usec;
  b->tv_sec = v2;
  b->tv_usec = v3;
  if ( v3 < 0 )
  {
    b->tv_sec = v2 - 1;
    b->tv_usec = v3 + 1000000;
  }
}
