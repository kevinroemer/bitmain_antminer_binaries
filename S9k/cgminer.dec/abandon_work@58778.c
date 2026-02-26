bool __cdecl abandon_work(work *work, timeval *wdiff, uint64_t hashes)
{
  return wdiff->tv_sec > opt_scantime || hashes > 4294967293 || stale_work(work, 0);
}
