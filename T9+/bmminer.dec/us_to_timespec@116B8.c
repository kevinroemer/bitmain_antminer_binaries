void __fastcall us_to_timespec(timespec *spec, int a2, int64_t us)
{
  int v4; // r2
  lldiv_t tvdiv; // [sp+8h] [bp-10h] BYREF

  lldiv(&tvdiv, a2, us, HIDWORD(us), &cgpu.results[29][3663], 0);
  v4 = 1000 * LODWORD(tvdiv.rem);
  spec->tv_sec = tvdiv.quot;
  spec->tv_nsec = v4;
}
