double __fastcall tdiff(timeval *end, timeval *start)
{
  __suseconds_t tv_usec; // r2
  double result; // r0
  int v4; // r3
  bool v5; // vf

  tv_usec = end->tv_usec;
  LODWORD(result) = end->tv_sec;
  v4 = tv_usec - start->tv_usec;
  v5 = __OFSUB__(LODWORD(result), start->tv_sec);
  HIDWORD(result) = start;
  return result;
}
