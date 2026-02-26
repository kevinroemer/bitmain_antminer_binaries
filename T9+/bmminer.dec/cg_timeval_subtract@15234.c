int __fastcall cg_timeval_subtract(timeval *result, timeval *x, timeval *y)
{
  __time_t tv_sec; // r5
  bool v4; // zf
  __suseconds_t tv_usec; // r3
  __suseconds_t v6; // r2
  __suseconds_t v7; // r3
  __time_t v8; // r4

  tv_sec = y->tv_sec;
  v4 = x->tv_sec == y->tv_sec;
  if ( x->tv_sec > y->tv_sec )
  {
    return -1;
  }

  tv_usec = x->tv_usec;
  v6 = y->tv_usec;
  if ( v4 && tv_usec > v6 )
  {
    return -1;
  }

  v7 = v6 - tv_usec;
  v8 = tv_sec - x->tv_sec;
  result->tv_sec = v8;
  result->tv_usec = v7;
  if ( v7 < 0 )
  {
    result->tv_sec = v8 - 1;
    result->tv_usec = v7 + 1000000;
  }

  return 0;
}
