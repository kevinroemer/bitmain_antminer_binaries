double __cdecl tdiff(timeval *end, timeval *start)
{
  double v2; // d0
  double result; // r0

  v2 = (double)(end->tv_sec - start->tv_sec) + (double)(end->tv_usec - start->tv_usec) / 1000000.0;
  LODWORD(result) = end;
  HIDWORD(result) = start;
  return result;
}
