LZ4F_errorCode_t __cdecl LZ4F_writeClose(LZ4_writeFile_t *lz4fWrite)
{
  size_t ret; // [sp+Ch] [bp+Ch]

  ret = 0;
  if ( !lz4fWrite )
  {
    return -1;
  }

  if ( !lz4fWrite->errCode )
  {
    ret = LZ4F_compressEnd(lz4fWrite->cctxPtr, lz4fWrite->dstBuf, lz4fWrite->dstBufMaxSize, nullptr);
    if ( !LZ4F_isError(ret) && sub_4B3FC(lz4fWrite->dstBuf, 1u, ret, lz4fWrite->fp) != ret )
    {
      ret = -1;
    }
  }

  LZ4F_freeCompressionContext(lz4fWrite->cctxPtr);
  free(lz4fWrite->dstBuf);
  free(lz4fWrite);
  return ret;
}
