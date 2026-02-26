void __cdecl cgtime(timeval *tv)
{
  gettimeofday(tv, nullptr);
}
