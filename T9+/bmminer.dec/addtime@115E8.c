void __fastcall addtime(timeval *a, timeval *b)
{
  __suseconds_t v2; // r3
  __time_t v3; // r0

  v2 = a->tv_usec + b->tv_usec;
  v3 = a->tv_sec + b->tv_sec;
  b->tv_sec = v3;
  b->tv_usec = v2;
  if ( v2 > (int)&cgpu.results[29][3662] + 3 )
  {
    b->tv_sec = v3 + 1;
    b->tv_usec = v2 - 1000000;
  }
}
