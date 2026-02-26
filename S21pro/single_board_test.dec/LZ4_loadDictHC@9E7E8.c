int __cdecl LZ4_loadDictHC(LZ4_streamHC_t *LZ4_streamHCPtr, const char *dictionary, int dictSize)
{
  int dictSizea; // [sp+4h] [bp+4h]
  const char *dictionarya; // [sp+8h] [bp+8h]
  unsigned int v7; // [sp+10h] [bp+10h]
  U32 v8; // [sp+14h] [bp+14h]
  LZ4_u32 i; // [sp+18h] [bp+18h]
  const LZ4_byte *v10; // [sp+1Ch] [bp+1Ch]
  LZ4_u32 dictLimit; // [sp+20h] [bp+20h]
  const LZ4_byte *prefixStart; // [sp+24h] [bp+24h]
  int cLevel; // [sp+38h] [bp+38h]

  dictionarya = dictionary;
  dictSizea = dictSize;
  if ( dictSize > 65536 )
  {
    dictionarya = &dictionary[dictSize - 65536];
    dictSizea = 65536;
  }

  cLevel = LZ4_streamHCPtr->internal_donotuse.compressionLevel;
  LZ4_initStreamHC(LZ4_streamHCPtr, 262200u);
  LZ4_setCompressionLevel(LZ4_streamHCPtr, cLevel);
  LZ4HC_init_internal((LZ4HC_CCtx_internal *)LZ4_streamHCPtr, (const BYTE *)dictionarya);
  LZ4_streamHCPtr->internal_donotuse.end = (const LZ4_byte *)&dictionarya[dictSizea];
  if ( dictSizea > 3 )
  {
    prefixStart = LZ4_streamHCPtr->internal_donotuse.prefixStart;
    dictLimit = LZ4_streamHCPtr->internal_donotuse.dictLimit;
    v10 = (const LZ4_byte *)(dictLimit + LZ4_streamHCPtr->internal_donotuse.end - 3 - prefixStart);
    for ( i = LZ4_streamHCPtr->internal_donotuse.nextToUpdate; (unsigned int)v10 > i; ++i )
    {
      v8 = LZ4HC_hashPtr(&prefixStart[i - dictLimit]);
      v7 = i - LZ4_streamHCPtr->internal_donotuse.hashTable[v8];
      if ( v7 >= 65536 )
      {
        LOWORD(v7) = -1;
      }

      LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)i] = v7;
      LZ4_streamHCPtr->internal_donotuse.hashTable[v8] = i;
    }

    LZ4_streamHCPtr->internal_donotuse.nextToUpdate = (LZ4_u32)v10;
  }

  return dictSizea;
}
