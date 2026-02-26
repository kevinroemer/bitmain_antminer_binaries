LZ4F_errorCode_t __cdecl LZ4F_getFrameInfo(
        LZ4F_dctx *dctx,
        LZ4F_frameInfo_t *frameInfoPtr,
        const void *srcBuffer,
        size_t *srcSizePtr)
{
  LZ4F_blockMode_t v4; // r1
  LZ4F_contentChecksum_t v5; // r2
  LZ4F_frameType_t v6; // r3
  int v7; // r1
  unsigned int v8; // r2
  LZ4F_blockChecksum_t v9; // r3
  LZ4F_blockMode_t blockMode; // r1
  LZ4F_contentChecksum_t contentChecksumFlag; // r2
  LZ4F_frameType_t frameType; // r3
  int contentSize_high; // r1
  unsigned int dictID; // r2
  LZ4F_blockChecksum_t blockChecksumFlag; // r3
  size_t i; // [sp+18h] [bp+10h] BYREF
  size_t o; // [sp+1Ch] [bp+14h] BYREF
  size_t hSize; // [sp+20h] [bp+18h]
  size_t decodeResult; // [sp+24h] [bp+1Ch]

  if ( dctx->dStage <= (unsigned int)dstage_storeFrameHeader )
  {
    if ( dctx->dStage == dstage_storeFrameHeader )
    {
      *srcSizePtr = 0;
      return LZ4F_returnErrorCode(LZ4F_ERROR_frameDecoding_alreadyStarted);
    }
    else
    {
      hSize = LZ4F_headerSize(srcBuffer, *srcSizePtr);
      if ( LZ4F_isError(hSize) )
      {
        *srcSizePtr = 0;
        return hSize;
      }

      else if ( *srcSizePtr >= hSize )
      {
        decodeResult = LZ4F_decodeHeader(dctx, srcBuffer, hSize);
        if ( LZ4F_isError(decodeResult) )
        {
          *srcSizePtr = 0;
        }
        else
        {
          *srcSizePtr = decodeResult;
          decodeResult = 4;
        }

        blockMode = dctx->frameInfo.blockMode;
        contentChecksumFlag = dctx->frameInfo.contentChecksumFlag;
        frameType = dctx->frameInfo.frameType;
        frameInfoPtr->blockSizeID = dctx->frameInfo.blockSizeID;
        frameInfoPtr->blockMode = blockMode;
        frameInfoPtr->contentChecksumFlag = contentChecksumFlag;
        frameInfoPtr->frameType = frameType;
        contentSize_high = HIDWORD(dctx->frameInfo.contentSize);
        dictID = dctx->frameInfo.dictID;
        blockChecksumFlag = dctx->frameInfo.blockChecksumFlag;
        LODWORD(frameInfoPtr->contentSize) = dctx->frameInfo.contentSize;
        HIDWORD(frameInfoPtr->contentSize) = contentSize_high;
        frameInfoPtr->dictID = dictID;
        frameInfoPtr->blockChecksumFlag = blockChecksumFlag;
        return decodeResult;
      }
      else
      {
        *srcSizePtr = 0;
        return LZ4F_returnErrorCode(LZ4F_ERROR_frameHeader_incomplete);
      }
    }
  }
  else
  {
    o = 0;
    i = 0;
    *srcSizePtr = 0;
    v4 = dctx->frameInfo.blockMode;
    v5 = dctx->frameInfo.contentChecksumFlag;
    v6 = dctx->frameInfo.frameType;
    frameInfoPtr->blockSizeID = dctx->frameInfo.blockSizeID;
    frameInfoPtr->blockMode = v4;
    frameInfoPtr->contentChecksumFlag = v5;
    frameInfoPtr->frameType = v6;
    v7 = HIDWORD(dctx->frameInfo.contentSize);
    v8 = dctx->frameInfo.dictID;
    v9 = dctx->frameInfo.blockChecksumFlag;
    LODWORD(frameInfoPtr->contentSize) = dctx->frameInfo.contentSize;
    HIDWORD(frameInfoPtr->contentSize) = v7;
    frameInfoPtr->dictID = v8;
    frameInfoPtr->blockChecksumFlag = v9;
    return LZ4F_decompress(dctx, nullptr, &o, nullptr, &i, nullptr);
  }
}
