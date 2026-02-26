int __cdecl LZ4_compress_limitedOutput_continue(
        LZ4_stream_t *LZ4_stream,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity)
{
  return LZ4_compress_fast_continue(LZ4_stream, src, dst, srcSize, dstCapacity, 1);
}
