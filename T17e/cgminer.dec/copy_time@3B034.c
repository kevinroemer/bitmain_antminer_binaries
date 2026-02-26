void __cdecl copy_time(timeval *dest, const timeval *src)
{
  memcpy(dest, src, sizeof(timeval));
}
