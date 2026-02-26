int __fastcall cgtimer_time(struct timespec *tp)
{
  return j_clock_gettime(1, tp);
}
