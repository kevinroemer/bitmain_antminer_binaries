size_t __cdecl LZ4F_write(LZ4_writeFile_t *lz4fWrite, void *buf, size_t size)
{
  LZ4F_errorCode_t v4; // r0
  LZ4F_errorCode_t ret; // [sp+18h] [bp+10h]
  size_t chunk; // [sp+1Ch] [bp+14h]
  size_t remain; // [sp+20h] [bp+18h]
  LZ4_byte *p; // [sp+24h] [bp+1Ch]

  p = (LZ4_byte *)buf;
  remain = size;
  if ( !lz4fWrite || !buf )
  {
    return -1;
  }

  while ( remain )
  {
    if ( lz4fWrite->maxWriteSize >= remain )
    {
      chunk = remain;
      v4 = LZ4F_compressUpdate(lz4fWrite->cctxPtr, lz4fWrite->dstBuf, lz4fWrite->dstBufMaxSize, p, remain, nullptr);
    }
    else
    {
      chunk = lz4fWrite->maxWriteSize;
      v4 = LZ4F_compressUpdate(lz4fWrite->cctxPtr, lz4fWrite->dstBuf, lz4fWrite->dstBufMaxSize, p, chunk, nullptr);
    }

    ret = v4;
    if ( LZ4F_isError(v4) )
    {
      lz4fWrite->errCode = ret;
      return ret;
    }

    if ( sub_4B3FC(lz4fWrite->dstBuf, 1u, ret, lz4fWrite->fp) != ret )
    {
      lz4fWrite->errCode = -1;
      return -1;
    }

    p += chunk;
    remain -= chunk;
  }

  return size;
}
