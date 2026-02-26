void __cdecl cgsleep_us(int64_t us)
{
  cgtimer_t ts_start; // [sp+8h] [bp+8h] BYREF

  cgtimer_time(&ts_start);
  cgsleep_us_r(&ts_start, us);
}
