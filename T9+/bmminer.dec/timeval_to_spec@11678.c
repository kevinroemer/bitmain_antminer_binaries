void __fastcall timeval_to_spec(timespec *spec, const timeval *val)
{
  int v2; // r2

  v2 = 1000 * val->tv_usec;
  spec->tv_sec = val->tv_sec;
  spec->tv_nsec = v2;
}
