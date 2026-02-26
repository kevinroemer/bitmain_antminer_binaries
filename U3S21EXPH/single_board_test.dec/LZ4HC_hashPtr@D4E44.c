U32 __cdecl LZ4HC_hashPtr(const void *ptr)
{
  return (-1640531535 * LZ4_read32_0(ptr)) >> 17;
}
