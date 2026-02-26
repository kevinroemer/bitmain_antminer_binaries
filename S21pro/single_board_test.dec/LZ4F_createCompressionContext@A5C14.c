LZ4F_errorCode_t __cdecl LZ4F_createCompressionContext(LZ4F_cctx **LZ4F_compressionContextPtr, unsigned int version)
{
  LZ4F_CustomMem v6; // 0:r0.16

  if ( !LZ4F_compressionContextPtr )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_parameter_null);
  }

  *(_QWORD *)&v6.customAlloc = 0;
  *(_QWORD *)&v6.customFree = 0;
  *LZ4F_compressionContextPtr = LZ4F_createCompressionContext_advanced(v6, version);
  if ( *LZ4F_compressionContextPtr )
  {
    return 0;
  }
  else
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
  }
}
