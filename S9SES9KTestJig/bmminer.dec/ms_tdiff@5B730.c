int __cdecl ms_tdiff(timeval *end, timeval *start)
{
  if ( end->tv_sec - start->tv_sec <= 3600 )
  {
    return 1000 * (end->tv_sec - start->tv_sec) + (end->tv_usec - start->tv_usec) / 1000;
  }
  else
  {
    return 3600000;
  }
}
