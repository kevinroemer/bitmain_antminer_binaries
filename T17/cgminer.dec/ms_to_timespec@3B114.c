void __cdecl ms_to_timespec(timespec *spec, int64_t ms)
{
  lldiv_t tvdiv; // [sp+18h] [bp-14h] BYREF

  lldiv(&tvdiv, &tvdiv, ms, HIDWORD(ms), 1000, 0, ms, HIDWORD(ms));
  spec->tv_sec = tvdiv.quot;
  spec->tv_nsec = 1000000 * LODWORD(tvdiv.rem);
}
