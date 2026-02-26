LZ4F_dctx *__cdecl LZ4F_createDecompressionContext_advanced(LZ4F_CustomMem customMem, unsigned int version)
{
  LZ4F_dctx *dctx; // [sp+1Ch] [bp+14h]
  LZ4F_CustomMem v6; // 0:r1.12,12:^0.4

  v6.opaqueState = customMem.opaqueState;
  v6.customAlloc = customMem.customAlloc;
  *(_QWORD *)&v6.customCalloc = *(_QWORD *)&customMem.customCalloc;
  dctx = (LZ4F_dctx *)LZ4F_calloc(232u, v6);
  if ( !dctx )
  {
    return nullptr;
  }

  dctx->cmem = customMem;
  dctx->version = version;
  return dctx;
}
