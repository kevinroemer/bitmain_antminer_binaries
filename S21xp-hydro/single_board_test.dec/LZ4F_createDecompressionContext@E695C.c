LZ4F_errorCode_t __cdecl LZ4F_createDecompressionContext(
        LZ4F_dctx **LZ4F_decompressionContextPtr,
        unsigned int versionNumber)
{
  LZ4F_CustomMem v6; // 0:r0.16

  if ( !LZ4F_decompressionContextPtr )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_parameter_null);
  }

  *(_QWORD *)&v6.customAlloc = 0;
  *(_QWORD *)&v6.customFree = 0;
  *LZ4F_decompressionContextPtr = LZ4F_createDecompressionContext_advanced(v6, versionNumber);
  if ( *LZ4F_decompressionContextPtr )
  {
    return 0;
  }
  else
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
  }
}
