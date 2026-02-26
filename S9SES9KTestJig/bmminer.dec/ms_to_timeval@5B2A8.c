void __cdecl ms_to_timeval(timeval *val, int64_t ms)
{
  lldiv_t tvdiv; // [sp+18h] [bp+10h] BYREF

  lldiv(&tvdiv, &tvdiv, ms, HIDWORD(ms), 1000, 0, ms, HIDWORD(ms));
  val->tv_sec = tvdiv.quot;
  val->tv_usec = 1000 * LODWORD(tvdiv.rem);
}
