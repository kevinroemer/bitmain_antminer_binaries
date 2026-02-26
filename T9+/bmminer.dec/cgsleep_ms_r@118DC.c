void __fastcall cgsleep_ms_r(cgtimer_t *ts_start, int ms)
{
  timespec ts_end; // [sp+0h] [bp-8h] BYREF

  ms_to_timespec(&ts_end, ms, ms);
  timeraddspec(&ts_end, ts_start);
  nanosleep_abstime(&ts_end);
}
