__int64 miner_now()
{
  timeval tv; // [sp+0h] [bp+0h] BYREF

  gettimeofday(&tv, nullptr);
  return tv.tv_usec + 1000000LL * tv.tv_sec;
}
