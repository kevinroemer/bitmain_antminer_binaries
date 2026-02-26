LZ4F_errorCode_t __cdecl LZ4F_writeOpen(LZ4_writeFile_t **lz4fWrite, FILE *fp, const LZ4F_preferences_t *prefsPtr)
{
  LZ4F_errorCode_t v3; // r3
  LZ4_writeFile_t *v4; // r4
  LZ4_writeFile_t *v5; // r4
  LZ4_writeFile_t *v6; // r4
  unsigned int Version; // r0
  size_t v8; // r0
  LZ4_byte buf[19]; // [sp+10h] [bp+10h] BYREF
  size_t ret; // [sp+24h] [bp+24h]

  if ( !fp || !lz4fWrite )
  {
    return -1;
  }

  *lz4fWrite = (LZ4_writeFile_t *)sub_4B468(24u);
  if ( !*lz4fWrite )
  {
    return -9;
  }

  if ( prefsPtr )
  {
    switch ( prefsPtr->frameInfo.blockSizeID )
    {
      case LZ4F_default:
      case LZ4F_max64KB:
        (*lz4fWrite)->maxWriteSize = 65536;
        goto LABEL_x346;

      case LZ4F_max256KB:
        (*lz4fWrite)->maxWriteSize = 262144;
        goto LABEL_x346;

      case LZ4F_max1MB:
        (*lz4fWrite)->maxWriteSize = 1048576;
        goto LABEL_x346;

      case LZ4F_max4MB:
        (*lz4fWrite)->maxWriteSize = 4194304;
        goto LABEL_x346;

      default:
        free(lz4fWrite);
        v3 = -2;
        break;
    }
  }
  else
  {
    (*lz4fWrite)->maxWriteSize = 65536;

LABEL_x346:
    v4 = *lz4fWrite;
    v4->dstBufMaxSize = LZ4F_compressBound((*lz4fWrite)->maxWriteSize, prefsPtr);
    v5 = *lz4fWrite;
    v5->dstBuf = (LZ4_byte *)sub_4B468((*lz4fWrite)->dstBufMaxSize);
    if ( (*lz4fWrite)->dstBuf )
    {
      v6 = *lz4fWrite;
      Version = LZ4F_getVersion();
      ret = LZ4F_createCompressionContext(&v6->cctxPtr, Version);
      if ( LZ4F_isError(ret) )
      {
        free((*lz4fWrite)->dstBuf);
        free(*lz4fWrite);
        return ret;
      }
      else
      {
        ret = LZ4F_compressBegin((*lz4fWrite)->cctxPtr, buf, 19u, prefsPtr);
        if ( LZ4F_isError(ret) )
        {
          LZ4F_freeCompressionContext((*lz4fWrite)->cctxPtr);
          free((*lz4fWrite)->dstBuf);
          free(*lz4fWrite);
          return ret;
        }
        else
        {
          v8 = sub_4B3FC(buf, 1u, ret, fp);
          if ( v8 == ret )
          {
            (*lz4fWrite)->fp = fp;
            (*lz4fWrite)->errCode = 0;
            return 0;
          }
          else
          {
            LZ4F_freeCompressionContext((*lz4fWrite)->cctxPtr);
            free((*lz4fWrite)->dstBuf);
            free(*lz4fWrite);
            return -1;
          }
        }
      }
    }
    else
    {
      free(*lz4fWrite);
      return -9;
    }
  }

  return v3;
}
