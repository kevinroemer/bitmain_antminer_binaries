void __cdecl spec_nscheck(timespec *ts)
{
  while ( ts->tv_nsec > 999999999 )
  {
    ts->tv_nsec -= 1000000000;
    ++ts->tv_sec;
  }

  while ( ts->tv_nsec < 0 )
  {
    ts->tv_nsec += 1000000000;
    --ts->tv_sec;
  }
}
