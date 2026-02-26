void __cdecl cgtimer_time(cgtimer_t *ts_start)
{
  clock_gettime(1, ts_start);
}
