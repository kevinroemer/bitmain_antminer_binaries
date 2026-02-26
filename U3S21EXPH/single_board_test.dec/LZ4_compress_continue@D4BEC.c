int __cdecl LZ4_compress_continue(LZ4_stream_t *LZ4_stream, const char *source, char *dest, int inputSize)
{
  int maxOutputSize; // r0

  maxOutputSize = LZ4_compressBound(inputSize);
  return LZ4_compress_fast_continue(LZ4_stream, source, dest, inputSize, maxOutputSize, 1);
}
