void __cdecl LZ4HC_setExternalDict(LZ4HC_CCtx_internal *ctxPtr, const BYTE *newBlock)
{
  unsigned int v4; // [sp+8h] [bp+8h]
  U32 v5; // [sp+Ch] [bp+Ch]
  LZ4_u32 i; // [sp+10h] [bp+10h]
  const LZ4_byte *v7; // [sp+14h] [bp+14h]
  LZ4_u32 dictLimit; // [sp+18h] [bp+18h]
  const LZ4_byte *prefixStart; // [sp+1Ch] [bp+1Ch]

  if ( ctxPtr->end >= ctxPtr->prefixStart + 4 )
  {
    prefixStart = ctxPtr->prefixStart;
    dictLimit = ctxPtr->dictLimit;
    v7 = (const LZ4_byte *)(dictLimit + ctxPtr->end - 3 - prefixStart);
    for ( i = ctxPtr->nextToUpdate; (unsigned int)v7 > i; ++i )
    {
      v5 = LZ4HC_hashPtr(&prefixStart[i - dictLimit]);
      v4 = i - ctxPtr->hashTable[v5];
      if ( v4 >= 65536 )
      {
        LOWORD(v4) = -1;
      }

      ctxPtr->chainTable[(unsigned __int16)i] = v4;
      ctxPtr->hashTable[v5] = i;
    }

    ctxPtr->nextToUpdate = (LZ4_u32)v7;
  }

  ctxPtr->lowLimit = ctxPtr->dictLimit;
  ctxPtr->dictStart = ctxPtr->prefixStart;
  ctxPtr->dictLimit += ctxPtr->end - ctxPtr->prefixStart;
  ctxPtr->prefixStart = newBlock;
  ctxPtr->end = newBlock;
  ctxPtr->nextToUpdate = ctxPtr->dictLimit;
  ctxPtr->dictCtx = nullptr;
}
