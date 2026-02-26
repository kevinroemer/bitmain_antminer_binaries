double __cdecl us_tdiff(timeval *end, timeval *start)
{
  double v2; // d7
  double result; // r0
  timeval *starta; // [sp+0h] [bp+0h]

  starta = start;
  if ( end->tv_sec - start->tv_sec <= 60 )
  {
    start = (timeval *)end->tv_usec;
    v2 = (double)((int)&start[125000 * (end->tv_sec - starta->tv_sec)] - starta->tv_usec);
  }

  LODWORD(result) = end;
  HIDWORD(result) = start;
  return result;
}
