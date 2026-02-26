BYTE __cdecl LZ4F_headerChecksum(const void *header, size_t length)
{
  return (unsigned __int16)XXH32(header, length, 0) >> 8;
}
