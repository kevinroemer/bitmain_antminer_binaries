LZ4F_CDict *__cdecl LZ4F_createCDict_advanced(LZ4F_CustomMem cmem, const void *dictBuffer, size_t dictSize)
{
  LZ4F_CDict *cdict; // [sp+18h] [bp+10h]
  const char *dictStart; // [sp+1Ch] [bp+14h]
  LZ4F_CustomMem v8; // 0:r1.12,12:^0.4

  dictStart = (const char *)dictBuffer;
  v8.opaqueState = cmem.opaqueState;
  v8.customAlloc = cmem.customAlloc;
  *(_QWORD *)&v8.customCalloc = *(_QWORD *)&cmem.customCalloc;
  cdict = (LZ4F_CDict *)LZ4F_malloc(28u, v8);
  if ( !cdict )
  {
    return nullptr;
  }

  cdict->cmem = cmem;
  if ( dictSize > 65536 )
  {
    dictStart = (char *)dictBuffer + dictSize - 65536;
    dictSize = 65536;
  }

  cdict->dictContent = LZ4F_malloc(dictSize, cmem);
  cdict->fastCtx = (LZ4_stream_t *)LZ4F_malloc(16416u, cmem);
  if ( cdict->fastCtx )
  {
    LZ4_initStream(cdict->fastCtx, 16416u);
  }

  cdict->HCCtx = (LZ4_streamHC_t *)LZ4F_malloc(262200u, cmem);
  if ( cdict->HCCtx )
  {
    LZ4_initStream(cdict->HCCtx, 262200u);
  }

  if ( cdict->dictContent && cdict->fastCtx && cdict->HCCtx )
  {
    sub_4B2D8(cdict->dictContent, dictStart, dictSize);
    LZ4_loadDict(cdict->fastCtx, (const char *)cdict->dictContent, dictSize);
    LZ4_setCompressionLevel(cdict->HCCtx, 9);
    LZ4_loadDictHC(cdict->HCCtx, (const char *)cdict->dictContent, dictSize);
    return cdict;
  }
  else
  {
    LZ4F_freeCDict(cdict);
    return nullptr;
  }
}
