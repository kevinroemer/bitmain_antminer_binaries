void __fastcall cgsleep_us_r(cgtimer_t *ts_start, int a2, int64_t us)
{
  timespec ts_end; // [sp+0h] [bp-8h] BYREF

  us_to_timespec(&ts_end, a2, us);
  timeraddspec(&ts_end, ts_start);
  nanosleep_abstime(&ts_end);
}
