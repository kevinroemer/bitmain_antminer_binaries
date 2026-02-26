size_t __cdecl LZ4F_read(LZ4_readFile_t *lz4fRead, void *buf, size_t size)
{
  size_t dstsize; // [sp+1Ch] [bp+14h] BYREF
  size_t srcsize; // [sp+20h] [bp+18h] BYREF
  size_t ret; // [sp+24h] [bp+1Ch]
  size_t next; // [sp+28h] [bp+20h]
  LZ4_byte *p; // [sp+2Ch] [bp+24h]

  p = (LZ4_byte *)buf;
  next = 0;
  if ( !lz4fRead || !buf )
  {
    return -1;
  }

  while ( next < size )
  {
    srcsize = lz4fRead->srcBufSize - lz4fRead->srcBufNext;
    dstsize = size - next;
    if ( !srcsize )
    {
      ret = sub_4B598(lz4fRead->srcBuf, 1u, lz4fRead->srcBufMaxSize, lz4fRead->fp);
      if ( !ret )
      {
        return next;
      }

      lz4fRead->srcBufSize = ret;
      srcsize = lz4fRead->srcBufSize;
      lz4fRead->srcBufNext = 0;
    }

    ret = LZ4F_decompress(lz4fRead->dctxPtr, p, &dstsize, &lz4fRead->srcBuf[lz4fRead->srcBufNext], &srcsize, nullptr);
    if ( LZ4F_isError(ret) )
    {
      return ret;
    }

    lz4fRead->srcBufNext += srcsize;
    next += dstsize;
    p += dstsize;
  }

  return next;
}
