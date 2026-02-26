void __cdecl us_to_timespec(timespec *spec, int64_t us)
{
  lldiv_t tvdiv; // [sp+18h] [bp-14h] BYREF

  lldiv(&tvdiv, &tvdiv, us, HIDWORD(us), 1000000, 0, us, HIDWORD(us));
  spec->tv_sec = tvdiv.quot;
  spec->tv_nsec = 1000 * LODWORD(tvdiv.rem);
}
