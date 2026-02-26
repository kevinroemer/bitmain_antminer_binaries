int __cdecl LZ4_compress_fast(const char *source, char *dest, int inputSize, int maxOutputSize, int acceleration)
{
  LZ4_stream_t ctx; // [sp+18h] [bp+10h] BYREF
  LZ4_stream_t *ctxPtr; // [sp+403Ch] [bp+4034h]

  ctxPtr = &ctx;
  return LZ4_compress_fast_extState(&ctx, source, dest, inputSize, maxOutputSize, acceleration);
}
