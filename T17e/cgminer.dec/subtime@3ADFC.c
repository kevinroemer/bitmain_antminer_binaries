void __cdecl subtime(timeval *a, timeval *b)
{
  b->tv_sec = a->tv_sec - b->tv_sec;
  b->tv_usec = a->tv_usec - b->tv_usec;
  if ( b->tv_usec < 0 )
  {
    --b->tv_sec;
    b->tv_usec += 1000000;
  }
}
