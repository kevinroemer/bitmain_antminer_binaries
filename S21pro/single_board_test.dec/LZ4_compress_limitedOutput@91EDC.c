int __cdecl LZ4_compress_limitedOutput(const char *source, char *dest, int inputSize, int maxOutputSize)
{
  return LZ4_compress_default(source, dest, inputSize, maxOutputSize);
}
