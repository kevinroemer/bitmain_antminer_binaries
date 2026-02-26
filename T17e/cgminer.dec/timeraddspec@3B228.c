void __cdecl timeraddspec(timespec *a, const timespec *b)
{
  a->tv_sec += b->tv_sec;
  a->tv_nsec += b->tv_nsec;
  spec_nscheck(a);
}
