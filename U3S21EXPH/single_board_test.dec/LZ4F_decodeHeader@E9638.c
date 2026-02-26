size_t __cdecl LZ4F_decodeHeader(LZ4F_dctx *dctx, const void *src, size_t srcSize)
{
  int v4; // r3
  int v5; // r2
  int v6; // r3
  LZ4F_blockSizeID_t blockSizeID; // [sp+14h] [bp+14h]
  U32 BD; // [sp+18h] [bp+18h]
  size_t frameHeaderSize; // [sp+1Ch] [bp+1Ch]
  unsigned int contentSizeFlag; // [sp+28h] [bp+28h]
  U32 FLG; // [sp+38h] [bp+38h]

  if ( srcSize < 7 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_frameHeader_incomplete);
  }

  memset(&dctx->frameInfo, 0, sizeof(dctx->frameInfo));
  if ( (LZ4F_readLE32(src) & 0xFFFFFFF0) == 407710288 )
  {
    dctx->frameInfo.frameType = LZ4F_skippableFrame;
    if ( dctx->header == src )
    {
      dctx->tmpInSize = srcSize;
      dctx->tmpInTarget = 8;
      dctx->dStage = dstage_storeSFrameSize;
      return srcSize;
    }
    else
    {
      dctx->dStage = dstage_getSFrameSize;
      return 4;
    }
  }

  if ( LZ4F_readLE32(src) != 407708164 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_frameType_unknown);
  }

  dctx->frameInfo.frameType = LZ4F_frame;
  FLG = *((unsigned __int8 *)src + 4);
  contentSizeFlag = (FLG >> 3) & 1;
  if ( ((FLG >> 1) & 1) != 0 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_reservedFlag_set);
  }

  if ( (unsigned __int8)FLG >> 6 != 1 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_headerVersion_wrong);
  }

  if ( contentSizeFlag )
  {
    v4 = 8;
  }
  else
  {
    v4 = 0;
  }

  v5 = v4 + 7;
  if ( (FLG & 1) != 0 )
  {
    v6 = 4;
  }
  else
  {
    v6 = 0;
  }

  frameHeaderSize = v6 + v5;
  if ( srcSize >= v6 + v5 )
  {
    BD = *((unsigned __int8 *)src + 5);
    blockSizeID = (BD >> 4) & 7;
    if ( ((BD >> 7) & 1) != 0 )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_reservedFlag_set);
    }

    if ( (unsigned int)blockSizeID <= 3 )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_maxBlockSize_invalid);
    }

    if ( (BD & 0xF) != 0 )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_reservedFlag_set);
    }

    if ( LZ4F_headerChecksum((char *)src + 4, frameHeaderSize - 5) == *((unsigned __int8 *)src + frameHeaderSize - 1) )
    {
      dctx->frameInfo.blockMode = (FLG >> 5) & 1;
      dctx->frameInfo.blockChecksumFlag = (FLG >> 4) & 1;
      dctx->frameInfo.contentChecksumFlag = (FLG >> 2) & 1;
      dctx->frameInfo.blockSizeID = blockSizeID;
      dctx->maxBlockSize = LZ4F_getBlockSize(blockSizeID);
      if ( contentSizeFlag )
      {
        dctx->frameInfo.contentSize = LZ4F_readLE64((char *)src + 6);
        dctx->frameRemainingSize = dctx->frameInfo.contentSize;
      }

      if ( (FLG & 1) != 0 )
      {
        dctx->frameInfo.dictID = LZ4F_readLE32((char *)src + frameHeaderSize - 5);
      }

      dctx->dStage = dstage_init;
      return frameHeaderSize;
    }
    else
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_headerChecksum_invalid);
    }
  }
  else
  {
    if ( dctx->header != src )
    {
      sub_4B2D8(dctx->header, src, srcSize);
    }

    dctx->tmpInSize = srcSize;
    dctx->tmpInTarget = frameHeaderSize;
    dctx->dStage = dstage_storeFrameHeader;
    return srcSize;
  }
}
