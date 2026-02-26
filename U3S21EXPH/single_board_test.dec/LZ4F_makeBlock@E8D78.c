size_t __cdecl LZ4F_makeBlock(
        void *dst,
        const void *src,
        size_t srcSize,
        compressFunc_t compress,
        void *lz4ctx,
        int level,
        const LZ4F_CDict *cdict,
        LZ4F_blockChecksum_t crcFlag)
{
  U32 crc32; // [sp+24h] [bp+14h]
  size_t cSize; // [sp+2Ch] [bp+1Ch]

  cSize = compress(lz4ctx, (const char *)src, (char *)dst + 4, srcSize, srcSize - 1, level, cdict);
  if ( cSize && cSize < srcSize )
  {
    LZ4F_writeLE32(dst, cSize);
  }
  else
  {
    cSize = srcSize;
    LZ4F_writeLE32(dst, srcSize | 0x80000000);
    sub_4B2D8((char *)dst + 4, src, srcSize);
  }

  if ( crcFlag )
  {
    crc32 = XXH32((char *)dst + 4, cSize, 0);
    LZ4F_writeLE32((char *)dst + cSize + 4, crc32);
  }

  return 4 * crcFlag + cSize + 4;
}
