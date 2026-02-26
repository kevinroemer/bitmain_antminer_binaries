void __fastcall us_to_timeval(timeval *val, int a2, int64_t us)
{
  __suseconds_t rem; // r3
  lldiv_t tvdiv; // [sp+8h] [bp-10h] BYREF

  lldiv(&tvdiv, a2, us, HIDWORD(us), &cgpu.results[29][3663], 0);
  rem = tvdiv.rem;
  val->tv_sec = tvdiv.quot;
  val->tv_usec = rem;
}
