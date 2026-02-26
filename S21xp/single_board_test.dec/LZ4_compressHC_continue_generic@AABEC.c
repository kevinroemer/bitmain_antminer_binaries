int __cdecl LZ4_compressHC_continue_generic(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int *srcSizePtr,
        int dstCapacity,
        limitedOutput_directive limit)
{
  const BYTE *dictEnd; // [sp+24h] [bp+14h]
  const LZ4_byte *sourceEnd; // [sp+30h] [bp+20h]
  size_t dictSize; // [sp+34h] [bp+24h]

  if ( !LZ4_streamHCPtr->internal_donotuse.prefixStart )
  {
    LZ4HC_init_internal((LZ4HC_CCtx_internal *)LZ4_streamHCPtr, (const BYTE *)src);
  }

  if ( LZ4_streamHCPtr->internal_donotuse.dictLimit
     + LZ4_streamHCPtr->internal_donotuse.end
     - LZ4_streamHCPtr->internal_donotuse.prefixStart > 2147483648 )
  {
    dictSize = LZ4_streamHCPtr->internal_donotuse.end - LZ4_streamHCPtr->internal_donotuse.prefixStart;
    if ( dictSize > 65536 )
    {
      dictSize = 65536;
    }

    LZ4_loadDictHC(LZ4_streamHCPtr, (const char *)&LZ4_streamHCPtr->internal_donotuse.end[-dictSize], dictSize);
  }

  if ( (const char *)LZ4_streamHCPtr->internal_donotuse.end != src )
  {
    LZ4HC_setExternalDict((LZ4HC_CCtx_internal *)LZ4_streamHCPtr, (const BYTE *)src);
  }

  sourceEnd = (const LZ4_byte *)&src[*srcSizePtr];
  dictEnd = &LZ4_streamHCPtr->internal_donotuse.dictStart[LZ4_streamHCPtr->internal_donotuse.dictLimit
                                                        - LZ4_streamHCPtr->internal_donotuse.lowLimit];
  if ( sourceEnd > LZ4_streamHCPtr->internal_donotuse.dictStart && src < (const char *)dictEnd )
  {
    if ( sourceEnd > dictEnd )
    {
      sourceEnd = &LZ4_streamHCPtr->internal_donotuse.dictStart[LZ4_streamHCPtr->internal_donotuse.dictLimit
                                                              - LZ4_streamHCPtr->internal_donotuse.lowLimit];
    }

    LZ4_streamHCPtr->internal_donotuse.lowLimit += sourceEnd - LZ4_streamHCPtr->internal_donotuse.dictStart;
    LZ4_streamHCPtr->internal_donotuse.dictStart;
    LZ4_streamHCPtr->internal_donotuse.dictStart = sourceEnd;
    if ( LZ4_streamHCPtr->internal_donotuse.dictLimit - LZ4_streamHCPtr->internal_donotuse.lowLimit <= 3 )
    {
      LZ4_streamHCPtr->internal_donotuse.lowLimit = LZ4_streamHCPtr->internal_donotuse.dictLimit;
      LZ4_streamHCPtr->internal_donotuse.dictStart = LZ4_streamHCPtr->internal_donotuse.prefixStart;
    }
  }

  return LZ4HC_compress_generic(
           (LZ4HC_CCtx_internal *const)LZ4_streamHCPtr,
           src,
           dst,
           srcSizePtr,
           dstCapacity,
           LZ4_streamHCPtr->internal_donotuse.compressionLevel,
           limit);
}
