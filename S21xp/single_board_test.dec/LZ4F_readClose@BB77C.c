LZ4F_errorCode_t __cdecl LZ4F_readClose(LZ4_readFile_t *lz4fRead)
{
  if ( !lz4fRead )
  {
    return -1;
  }

  LZ4F_freeDecompressionContext(lz4fRead->dctxPtr);
  free(lz4fRead->srcBuf);
  free(lz4fRead);
  return 0;
}
