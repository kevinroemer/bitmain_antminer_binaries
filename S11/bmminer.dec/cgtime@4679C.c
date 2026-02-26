int __fastcall cgtime(struct timeval *a1)
{
  return j_gettimeofday(a1, nullptr);
}
