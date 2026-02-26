int __cdecl LZ4_uncompress_unknownOutputSize(const char *source, char *dest, int isize, int maxOutputSize)
{
  return LZ4_decompress_safe(source, dest, isize, maxOutputSize);
}
