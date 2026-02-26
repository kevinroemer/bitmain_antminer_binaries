void __cdecl us_to_timeval(timeval *val, int64_t us)
{
  lldiv_t tvdiv; // [sp+18h] [bp+10h] BYREF

  lldiv(&tvdiv, &tvdiv, us, HIDWORD(us), 1000000, 0, us, HIDWORD(us));
  val->tv_sec = tvdiv.quot;
  val->tv_usec = tvdiv.rem;
}
