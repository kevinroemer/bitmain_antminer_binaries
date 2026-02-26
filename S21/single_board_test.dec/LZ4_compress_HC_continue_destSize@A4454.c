int __cdecl LZ4_compress_HC_continue_destSize(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int *srcSizePtr,
        int targetDestSize)
{
  return LZ4_compressHC_continue_generic(LZ4_streamHCPtr, src, dst, srcSizePtr, targetDestSize, fillOutput);
}
