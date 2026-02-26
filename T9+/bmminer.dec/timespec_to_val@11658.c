void __fastcall timespec_to_val(timeval *val, const timespec *spec)
{
  int tv_nsec; // kr00_4

  tv_nsec = spec->tv_nsec;
  val->tv_sec = spec->tv_sec;
  val->tv_usec = tv_nsec / 1000;
}
