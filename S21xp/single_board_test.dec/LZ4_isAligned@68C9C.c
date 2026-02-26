int __cdecl LZ4_isAligned(const void *ptr, size_t alignment)
{
  return ((unsigned int)ptr & (alignment - 1)) == 0;
}
