int __cdecl LZ4_compress_destSize(const char *src, char *dst, int *srcSizePtr, int targetDstSize)
{
  LZ4_stream_t ctxBody; // [sp+18h] [bp+10h] BYREF
  LZ4_stream_t *ctx; // [sp+403Ch] [bp+4034h]

  ctx = &ctxBody;
  return LZ4_compress_destSize_extState(&ctxBody, src, dst, srcSizePtr, targetDstSize);
}
