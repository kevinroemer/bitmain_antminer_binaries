LZ4F_cctx *__cdecl LZ4F_createCompressionContext_advanced(LZ4F_CustomMem customMem, unsigned int version)
{
  LZ4F_cctx *cctxPtr; // [sp+1Ch] [bp+14h]
  LZ4F_CustomMem v6; // 0:r1.12,12:^0.4

  v6.opaqueState = customMem.opaqueState;
  v6.customAlloc = customMem.customAlloc;
  *(_QWORD *)&v6.customCalloc = *(_QWORD *)&customMem.customCalloc;
  cctxPtr = (LZ4F_cctx *)LZ4F_calloc(176u, v6);
  if ( !cctxPtr )
  {
    return nullptr;
  }

  cctxPtr->cmem = customMem;
  cctxPtr->version = version;
  cctxPtr->cStage = 0;
  return cctxPtr;
}
