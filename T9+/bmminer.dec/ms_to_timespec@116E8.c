void __fastcall ms_to_timespec(timespec *spec, int a2, int64_t ms)
{
  int v4; // r3
  lldiv_t tvdiv; // [sp+8h] [bp-10h] BYREF

  lldiv(&tvdiv, a2, ms, HIDWORD(ms), 1000, 0);
  v4 = 1000000 * LODWORD(tvdiv.rem);
  spec->tv_sec = tvdiv.quot;
  spec->tv_nsec = v4;
}
