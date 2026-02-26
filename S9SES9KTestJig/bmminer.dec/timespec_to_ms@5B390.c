int __cdecl timespec_to_ms(timespec *ts)
{
  return 1000 * ts->tv_sec + ts->tv_nsec / 1000000;
}
