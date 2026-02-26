int __cdecl LZ4_uncompress(const char *source, char *dest, int outputSize)
{
  return LZ4_decompress_fast(source, dest, outputSize);
}
