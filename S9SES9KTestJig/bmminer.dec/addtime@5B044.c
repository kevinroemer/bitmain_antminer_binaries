void __cdecl addtime(timeval *a, timeval *b)
{
  b->tv_sec += a->tv_sec;
  b->tv_usec += a->tv_usec;
  if ( b->tv_usec > 999999 )
  {
    ++b->tv_sec;
    b->tv_usec -= 1000000;
  }
}
