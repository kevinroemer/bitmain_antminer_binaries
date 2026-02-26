__int64 now()
{
  struct timeval v1; // [sp+0h] [bp+0h] BYREF

  gettimeofday(&v1, nullptr);
  return v1.tv_usec + 1000000LL * v1.tv_sec;
}
