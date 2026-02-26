int __cdecl cg_timeval_subtract(timeval *result, timeval *x, timeval *y)
{
  if ( x->tv_sec > y->tv_sec )
  {
    return -1;
  }

  if ( x->tv_sec == y->tv_sec && x->tv_usec > y->tv_usec )
  {
    return -1;
  }

  result->tv_sec = y->tv_sec - x->tv_sec;
  result->tv_usec = y->tv_usec - x->tv_usec;
  if ( result->tv_usec < 0 )
  {
    --result->tv_sec;
    result->tv_usec += 1000000;
  }

  return 0;
}
