LZ4F_errorCode_t __cdecl LZ4F_readOpen(LZ4_readFile_t **lz4fRead, FILE *fp)
{
  LZ4F_errorCode_t v2; // r3
  LZ4_readFile_t *v3; // r4
  unsigned int Version; // r0
  LZ4_readFile_t *v5; // r4
  LZ4F_frameInfo_t info; // [sp+8h] [bp+8h] BYREF
  size_t consumedSize; // [sp+2Ch] [bp+2Ch] BYREF
  char buf[19]; // [sp+30h] [bp+30h] BYREF
  LZ4F_errorCode_t ret; // [sp+44h] [bp+44h]

  if ( !fp || !lz4fRead )
  {
    return -1;
  }

  *lz4fRead = (LZ4_readFile_t *)calloc(1u, 24u);
  if ( !*lz4fRead )
  {
    return -9;
  }

  v3 = *lz4fRead;
  Version = LZ4F_getVersion();
  ret = LZ4F_createDecompressionContext(&v3->dctxPtr, Version);
  if ( LZ4F_isError(ret) )
  {
    free(*lz4fRead);
    return ret;
  }
  else
  {
    (*lz4fRead)->fp = fp;
    consumedSize = sub_4B598(buf, 1u, 19u, (*lz4fRead)->fp);
    if ( consumedSize == 19 )
    {
      ret = LZ4F_getFrameInfo((*lz4fRead)->dctxPtr, &info, buf, &consumedSize);
      if ( LZ4F_isError(ret) )
      {
        LZ4F_freeDecompressionContext((*lz4fRead)->dctxPtr);
        free(*lz4fRead);
        return ret;
      }
      else
      {
        switch ( info.blockSizeID )
        {
          case LZ4F_default:
          case LZ4F_max64KB:
            (*lz4fRead)->srcBufMaxSize = 65536;
            goto LABEL_x210C;

          case LZ4F_max256KB:
            (*lz4fRead)->srcBufMaxSize = 262144;
            goto LABEL_x210C;

          case LZ4F_max1MB:
            (*lz4fRead)->srcBufMaxSize = 1048576;
            goto LABEL_x210C;

          case LZ4F_max4MB:
            (*lz4fRead)->srcBufMaxSize = 4194304;

LABEL_x210C:
            v5 = *lz4fRead;
            v5->srcBuf = (LZ4_byte *)sub_4B468((*lz4fRead)->srcBufMaxSize);
            if ( (*lz4fRead)->srcBuf )
            {
              (*lz4fRead)->srcBufSize = 19 - consumedSize;
              sub_4B2D8((*lz4fRead)->srcBuf, &buf[consumedSize], (*lz4fRead)->srcBufSize);
              v2 = ret;
            }
            else
            {
              LZ4F_freeDecompressionContext((*lz4fRead)->dctxPtr);
              free(lz4fRead);
              v2 = -9;
            }

            break;

          default:
            LZ4F_freeDecompressionContext((*lz4fRead)->dctxPtr);
            free(*lz4fRead);
            v2 = -2;
            break;
        }
      }
    }
    else
    {
      free(*lz4fRead);
      return -1;
    }
  }

  return v2;
}
