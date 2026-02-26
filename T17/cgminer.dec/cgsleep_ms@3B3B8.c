void __cdecl cgsleep_ms(int ms)
{
  cgtimer_t ts_start; // [sp+8h] [bp-Ch] BYREF

  cgtimer_time(&ts_start);
  cgsleep_ms_r(&ts_start, ms);
}
