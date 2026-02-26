size_t __cdecl LZ4F_decompress(
        LZ4F_dctx *dctx,
        void *dstBuffer,
        size_t *dstSizePtr,
        const void *srcBuffer,
        size_t *srcSizePtr,
        const LZ4F_decompressOptions_t *decompressOptionsPtr)
{
  BYTE *v6; // r3
  size_t v8; // r3
  LZ4F_errorCode_t v9; // r0
  int v10; // r3
  size_t v11; // r3
  unsigned int tmpInTarget; // r3
  int v13; // r3
  int v14; // r3
  size_t v15; // r3
  int v16; // r3
  size_t v17; // r3
  size_t v18; // r3
  size_t v19; // r3
  size_t v20; // r3
  unsigned int v21; // r3
  size_t v22; // r3
  LZ4F_decompressOptions_t optionsNull; // [sp+1Ch] [bp+14h] BYREF
  size_t newDictSize; // [sp+2Ch] [bp+24h]
  const BYTE *oldDictEnd_0; // [sp+30h] [bp+28h]
  const BYTE *oldDictEnd; // [sp+34h] [bp+2Ch]
  size_t preserveSize; // [sp+38h] [bp+30h]
  size_t hSize; // [sp+3Ch] [bp+34h]
  size_t skipSize; // [sp+40h] [bp+38h]
  size_t SFrameSize; // [sp+44h] [bp+3Ch]
  size_t sizeToCopy_6; // [sp+48h] [bp+40h]
  U32 resultCRC; // [sp+4Ch] [bp+44h]
  U32 readCRC_0; // [sp+50h] [bp+48h]
  size_t sizeToCopy_5; // [sp+54h] [bp+4Ch]
  size_t wantedData_1; // [sp+58h] [bp+50h]
  size_t remainingInput_0; // [sp+5Ch] [bp+54h]
  size_t sizeToCopy_4; // [sp+60h] [bp+58h]
  int decodedSize_0; // [sp+64h] [bp+5Ch]
  size_t reservedDictSpace; // [sp+68h] [bp+60h]
  int decodedSize; // [sp+6Ch] [bp+64h]
  U32 calcBlockCrc; // [sp+70h] [bp+68h]
  U32 readBlockCrc; // [sp+74h] [bp+6Ch]
  size_t sizeToCopy_3; // [sp+78h] [bp+70h]
  size_t inputLeft; // [sp+7Ch] [bp+74h]
  size_t wantedData_0; // [sp+80h] [bp+78h]
  U32 calcCRC; // [sp+84h] [bp+7Ch]
  U32 readCRC; // [sp+88h] [bp+80h]
  size_t sizeToCopy_2; // [sp+8Ch] [bp+84h]
  size_t stillToCopy; // [sp+90h] [bp+88h]
  size_t minBuffSize; // [sp+94h] [bp+8Ch]
  size_t crcSize; // [sp+98h] [bp+90h]
  size_t nextCBlockSize; // [sp+9Ch] [bp+94h]
  U32 blockHeader; // [sp+A0h] [bp+98h]
  size_t sizeToCopy_0; // [sp+A4h] [bp+9Ch]
  size_t wantedData; // [sp+A8h] [bp+A0h]
  size_t remainingInput; // [sp+ACh] [bp+A4h]
  size_t bufferNeeded; // [sp+B0h] [bp+A8h]
  size_t sizeToCopy; // [sp+B4h] [bp+ACh]
  BYTE *dstEnd; // [sp+B8h] [bp+B0h]
  BYTE *dstStart; // [sp+BCh] [bp+B4h]
  const BYTE *srcEnd; // [sp+C0h] [bp+B8h]
  const BYTE *srcStart; // [sp+C4h] [bp+BCh]
  size_t copySize; // [sp+C8h] [bp+C0h]
  size_t dictSize_0; // [sp+CCh] [bp+C4h]
  const char *dict_0; // [sp+D0h] [bp+C8h]
  size_t dictSize; // [sp+D4h] [bp+CCh]
  const char *dict; // [sp+D8h] [bp+D0h]
  const void *crcSrc; // [sp+DCh] [bp+D4h]
  size_t sizeToCopy_1; // [sp+E0h] [bp+D8h]
  size_t nextSrcSizeHint; // [sp+E4h] [bp+DCh]
  unsigned int doAnotherStage; // [sp+E8h] [bp+E0h]
  const BYTE *selectedIn; // [sp+ECh] [bp+E4h]
  BYTE *dstPtr; // [sp+F0h] [bp+E8h]
  const BYTE *srcPtr; // [sp+F4h] [bp+ECh]

  srcStart = (const BYTE *)srcBuffer;
  srcEnd = (const BYTE *)srcBuffer + *srcSizePtr;
  srcPtr = (const BYTE *)srcBuffer;
  dstStart = (BYTE *)dstBuffer;
  if ( dstBuffer )
  {
    v6 = &dstStart[*dstSizePtr];
  }
  else
  {
    v6 = nullptr;
  }

  dstEnd = v6;
  dstPtr = dstStart;
  selectedIn = nullptr;
  doAnotherStage = 1;
  nextSrcSizeHint = 1;
  memset(&optionsNull, 0, sizeof(optionsNull));
  if ( !decompressOptionsPtr )
  {
    decompressOptionsPtr = &optionsNull;
  }

  *srcSizePtr = 0;
  *dstSizePtr = 0;
  dctx->skipChecksum |= decompressOptionsPtr->skipChecksums != 0;
  while ( doAnotherStage )
  {
    switch ( dctx->dStage )
    {
      case dstage_getFrameHeader:
        if ( (unsigned int)(srcEnd - srcPtr) < 19 )
        {
          dctx->tmpInSize = 0;
          if ( srcEnd == srcPtr )
          {
            return 7;
          }

          dctx->tmpInTarget = 7;
          dctx->dStage = dstage_storeFrameHeader;

LABEL_x9D58:
          v8 = dctx->tmpInTarget - dctx->tmpInSize;
          if ( v8 >= srcEnd - srcPtr )
          {
            v8 = srcEnd - srcPtr;
          }

          sizeToCopy = v8;
          sub_4B2D8(&dctx->header[dctx->tmpInSize], srcPtr, v8);
          dctx->tmpInSize += sizeToCopy;
          srcPtr += sizeToCopy;
          if ( dctx->tmpInSize >= dctx->tmpInTarget )
          {
            v9 = LZ4F_decodeHeader(dctx, dctx->header, dctx->tmpInTarget);
            if ( LZ4F_isError(v9) )
            {
              return LZ4F_decodeHeader(dctx, dctx->header, dctx->tmpInTarget);
            }
          }
          else
          {
            nextSrcSizeHint = dctx->tmpInTarget - dctx->tmpInSize + 4;
            doAnotherStage = 0;
          }
        }
        else
        {
          hSize = LZ4F_decodeHeader(dctx, srcPtr, srcEnd - srcPtr);
          if ( LZ4F_isError(hSize) )
          {
            return hSize;
          }

          srcPtr += hSize;
        }

        break;

      case dstage_storeFrameHeader:
        goto LABEL_x9D58;

      case dstage_init:
        if ( dctx->frameInfo.contentChecksumFlag )
        {
          XXH32_reset(&dctx->xxh, 0);
        }

        if ( dctx->frameInfo.blockMode )
        {
          v10 = 0;
        }
        else
        {
          v10 = 131072;
        }

        bufferNeeded = v10 + dctx->maxBlockSize;
        if ( dctx->maxBufferSize >= bufferNeeded )
        {
          goto LABEL_x9ED0;
        }

        dctx->maxBufferSize = 0;
        LZ4F_free(dctx->tmpIn, dctx->cmem);
        dctx->tmpIn = (BYTE *)LZ4F_malloc(dctx->maxBlockSize + 4, dctx->cmem);
        if ( !dctx->tmpIn )
        {
          return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
        }

        LZ4F_free(dctx->tmpOutBuffer, dctx->cmem);
        dctx->tmpOutBuffer = (BYTE *)LZ4F_malloc(bufferNeeded, dctx->cmem);
        if ( !dctx->tmpOutBuffer )
        {
          return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
        }

        dctx->maxBufferSize = bufferNeeded;

LABEL_x9ED0:
        dctx->tmpInSize = 0;
        dctx->tmpInTarget = 0;
        dctx->tmpOut = dctx->tmpOutBuffer;
        dctx->tmpOutStart = 0;
        dctx->tmpOutSize = 0;
        dctx->dStage = dstage_getBlockHeader;

LABEL_x9EF6:
        if ( (unsigned int)(srcEnd - srcPtr) < 4 )
        {
          dctx->tmpInSize = 0;
          dctx->dStage = dstage_storeBlockHeader;
        }
        else
        {
          selectedIn = srcPtr;
          srcPtr += 4;
        }

        if ( dctx->dStage != dstage_storeBlockHeader )
        {
          goto LABEL_x9FBA;
        }

LABEL_x9F32:
        remainingInput = srcEnd - srcPtr;
        wantedData = 4 - dctx->tmpInSize;
        v11 = wantedData;
        if ( wantedData >= srcEnd - srcPtr )
        {
          v11 = remainingInput;
        }

        sizeToCopy_0 = v11;
        sub_4B2D8(&dctx->tmpIn[dctx->tmpInSize], srcPtr, v11);
        srcPtr += sizeToCopy_0;
        dctx->tmpInSize += sizeToCopy_0;
        if ( dctx->tmpInSize >= 4 )
        {
          selectedIn = dctx->tmpIn;

LABEL_x9FBA:
          blockHeader = LZ4F_readLE32(selectedIn);
          nextCBlockSize = blockHeader & 0x7FFFFFFF;
          crcSize = 4 * dctx->frameInfo.blockChecksumFlag;
          if ( blockHeader )
          {
            if ( dctx->maxBlockSize < nextCBlockSize )
            {
              return LZ4F_returnErrorCode(LZ4F_ERROR_maxBlockSize_invalid);
            }

            if ( (blockHeader & 2147483648) == 0 )
            {
              dctx->tmpInTarget = nextCBlockSize + crcSize;
              dctx->dStage = dstage_getCBlock;
              if ( dstPtr == dstEnd || srcPtr == srcEnd )
              {
                nextSrcSizeHint = crcSize + nextCBlockSize + 4;
                doAnotherStage = 0;
              }
            }
            else
            {
              dctx->tmpInTarget = nextCBlockSize;
              if ( dctx->frameInfo.blockChecksumFlag )
              {
                XXH32_reset(&dctx->blockChecksum, 0);
              }

              dctx->dStage = dstage_copyDirect;
            }
          }
          else
          {
            dctx->dStage = dstage_getSuffix;
          }
        }
        else
        {
          nextSrcSizeHint = 4 - dctx->tmpInSize;
          doAnotherStage = 0;
        }

        continue;

      case dstage_getBlockHeader:
        goto LABEL_x9EF6;

      case dstage_storeBlockHeader:
        goto LABEL_x9F32;

      case dstage_copyDirect:
        if ( dstPtr )
        {
          tmpInTarget = srcEnd - srcPtr;
          if ( srcEnd - srcPtr >= (unsigned int)(dstEnd - dstPtr) )
          {
            tmpInTarget = dstEnd - dstPtr;
          }

          minBuffSize = tmpInTarget;
          if ( tmpInTarget >= dctx->tmpInTarget )
          {
            tmpInTarget = dctx->tmpInTarget;
          }

          sizeToCopy_1 = tmpInTarget;
          sub_4B2D8(dstPtr, srcPtr, tmpInTarget);
          if ( !dctx->skipChecksum )
          {
            if ( dctx->frameInfo.blockChecksumFlag )
            {
              XXH32_update(&dctx->blockChecksum, srcPtr, sizeToCopy_1);
            }

            if ( dctx->frameInfo.contentChecksumFlag )
            {
              XXH32_update(&dctx->xxh, srcPtr, sizeToCopy_1);
            }
          }

          if ( dctx->frameInfo.contentSize )
          {
            dctx->frameRemainingSize -= sizeToCopy_1;
          }

          if ( dctx->frameInfo.blockMode == LZ4F_blockLinked )
          {
            LZ4F_updateDict(dctx, dstPtr, sizeToCopy_1, dstStart, 0);
          }
        }
        else
        {
          sizeToCopy_1 = 0;
        }

        srcPtr += sizeToCopy_1;
        dstPtr += sizeToCopy_1;
        if ( dctx->tmpInTarget == sizeToCopy_1 )
        {
          if ( dctx->frameInfo.blockChecksumFlag )
          {
            dctx->tmpInSize = 0;
            dctx->dStage = dstage_getBlockChecksum;
          }
          else
          {
            dctx->dStage = dstage_getBlockHeader;
          }
        }
        else
        {
          dctx->tmpInTarget -= sizeToCopy_1;
          if ( dctx->frameInfo.blockChecksumFlag )
          {
            v13 = 4;
          }
          else
          {
            v13 = 0;
          }

          nextSrcSizeHint = v13 + dctx->tmpInTarget + 4;
          doAnotherStage = 0;
        }

        continue;

      case dstage_getBlockChecksum:
        if ( srcEnd - srcPtr <= 3 || dctx->tmpInSize )
        {
          stillToCopy = 4 - dctx->tmpInSize;
          v14 = stillToCopy;
          if ( stillToCopy >= srcEnd - srcPtr )
          {
            v14 = srcEnd - srcPtr;
          }

          sizeToCopy_2 = v14;
          sub_4B2D8(&dctx->header[dctx->tmpInSize], srcPtr, v14);
          dctx->tmpInSize += sizeToCopy_2;
          srcPtr += sizeToCopy_2;
          if ( dctx->tmpInSize <= 3 )
          {
            doAnotherStage = 0;
            continue;
          }

          crcSrc = dctx->header;
        }
        else
        {
          crcSrc = srcPtr;
          srcPtr += 4;
        }

        if ( !dctx->skipChecksum )
        {
          readCRC = LZ4F_readLE32(crcSrc);
          calcCRC = XXH32_digest(&dctx->blockChecksum);
          if ( readCRC != calcCRC )
          {
            return LZ4F_returnErrorCode(LZ4F_ERROR_blockChecksum_invalid);
          }
        }

        dctx->dStage = dstage_getBlockHeader;
        continue;

      case dstage_getCBlock:
        if ( srcEnd - srcPtr < dctx->tmpInTarget )
        {
          dctx->tmpInSize = 0;
          dctx->dStage = dstage_storeCBlock;
          continue;
        }

        selectedIn = srcPtr;
        srcPtr += dctx->tmpInTarget;
        goto LABEL_xA372;

      case dstage_storeCBlock:
        wantedData_0 = dctx->tmpInTarget - dctx->tmpInSize;
        inputLeft = srcEnd - srcPtr;
        v15 = wantedData_0;
        if ( wantedData_0 >= srcEnd - srcPtr )
        {
          v15 = inputLeft;
        }

        sizeToCopy_3 = v15;
        sub_4B2D8(&dctx->tmpIn[dctx->tmpInSize], srcPtr, v15);
        dctx->tmpInSize += sizeToCopy_3;
        srcPtr += sizeToCopy_3;
        if ( dctx->tmpInSize >= dctx->tmpInTarget )
        {
          selectedIn = dctx->tmpIn;

LABEL_xA372:
          if ( dctx->frameInfo.blockChecksumFlag )
          {
            dctx->tmpInTarget -= 4;
            readBlockCrc = LZ4F_readLE32(&selectedIn[dctx->tmpInTarget]);
            calcBlockCrc = XXH32(selectedIn, dctx->tmpInTarget, 0);
            if ( readBlockCrc != calcBlockCrc )
            {
              return LZ4F_returnErrorCode(LZ4F_ERROR_blockChecksum_invalid);
            }
          }

          if ( dstEnd - dstPtr < dctx->maxBlockSize || dctx->dict && &dctx->dict[dctx->dictSize] == dctx->tmpOut )
          {
            if ( dctx->frameInfo.blockMode == LZ4F_blockLinked )
            {
              if ( dctx->dict == dctx->tmpOutBuffer )
              {
                if ( dctx->dictSize > 131072 )
                {
                  sub_4B2D8(dctx->tmpOutBuffer, &dctx->dict[dctx->dictSize - 65536], 65536u);
                  dctx->dictSize = 65536;
                }

                dctx->tmpOut = &dctx->tmpOutBuffer[dctx->dictSize];
              }
              else
              {
                v17 = dctx->dictSize;
                if ( v17 >= 65536 )
                {
                  v17 = 65536;
                }

                reservedDictSpace = v17;
                dctx->tmpOut = &dctx->tmpOutBuffer[v17];
              }
            }

            dict_0 = (const char *)dctx->dict;
            dictSize_0 = dctx->dictSize;
            if ( dict_0 )
            {
              if ( dictSize_0 > 1073741824 )
              {
                dict_0 += dictSize_0 - 65536;
                dictSize_0 = 65536;
              }
            }

            decodedSize_0 = LZ4_decompress_safe_usingDict(
                              (const char *)selectedIn,
                              (char *)dctx->tmpOut,
                              dctx->tmpInTarget,
                              dctx->maxBlockSize,
                              dict_0,
                              dictSize_0);
            if ( decodedSize_0 < 0 )
            {
              return LZ4F_returnErrorCode(LZ4F_ERROR_decompressionFailed);
            }

            if ( dctx->frameInfo.contentChecksumFlag )
            {
              if ( !dctx->skipChecksum )
              {
                XXH32_update(&dctx->xxh, dctx->tmpOut, decodedSize_0);
              }
            }

            if ( dctx->frameInfo.contentSize )
            {
              dctx->frameRemainingSize -= (unsigned int)decodedSize_0;
            }

            dctx->tmpOutSize = decodedSize_0;
            dctx->tmpOutStart = 0;
            dctx->dStage = dstage_flushOut;

LABEL_xA60C:
            if ( dstPtr )
            {
              v18 = dctx->tmpOutSize - dctx->tmpOutStart;
              if ( v18 >= dstEnd - dstPtr )
              {
                v18 = dstEnd - dstPtr;
              }

              sizeToCopy_4 = v18;
              sub_4B2D8(dstPtr, &dctx->tmpOut[dctx->tmpOutStart], v18);
              if ( dctx->frameInfo.blockMode == LZ4F_blockLinked )
              {
                LZ4F_updateDict(dctx, dstPtr, sizeToCopy_4, dstStart, 1u);
              }

              dctx->tmpOutStart += sizeToCopy_4;
              dstPtr += sizeToCopy_4;
            }

            if ( dctx->tmpOutStart == dctx->tmpOutSize )
            {
              dctx->dStage = dstage_getBlockHeader;
            }
            else
            {
              doAnotherStage = 0;
              nextSrcSizeHint = 4;
            }
          }
          else
          {
            dict = (const char *)dctx->dict;
            dictSize = dctx->dictSize;
            if ( dict )
            {
              if ( dictSize > 1073741824 )
              {
                dict += dictSize - 65536;
                dictSize = 65536;
              }
            }

            decodedSize = LZ4_decompress_safe_usingDict(
                            (const char *)selectedIn,
                            (char *)dstPtr,
                            dctx->tmpInTarget,
                            dctx->maxBlockSize,
                            dict,
                            dictSize);
            if ( decodedSize < 0 )
            {
              return LZ4F_returnErrorCode(LZ4F_ERROR_decompressionFailed);
            }

            if ( dctx->frameInfo.contentChecksumFlag )
            {
              if ( !dctx->skipChecksum )
              {
                XXH32_update(&dctx->xxh, dstPtr, decodedSize);
              }
            }

            if ( dctx->frameInfo.contentSize )
            {
              dctx->frameRemainingSize -= (unsigned int)decodedSize;
            }

            if ( dctx->frameInfo.blockMode == LZ4F_blockLinked )
            {
              LZ4F_updateDict(dctx, dstPtr, decodedSize, dstStart, 0);
            }

            dstPtr += decodedSize;
            dctx->dStage = dstage_getBlockHeader;
          }
        }
        else
        {
          if ( dctx->frameInfo.blockChecksumFlag )
          {
            v16 = 4;
          }
          else
          {
            v16 = 0;
          }

          nextSrcSizeHint = v16 + dctx->tmpInTarget - dctx->tmpInSize + 4;
          doAnotherStage = 0;
        }

        continue;

      case dstage_flushOut:
        goto LABEL_xA60C;

      case dstage_getSuffix:
        if ( dctx->frameRemainingSize )
        {
          return LZ4F_returnErrorCode(LZ4F_ERROR_frameSize_wrong);
        }

        if ( dctx->frameInfo.contentChecksumFlag == LZ4F_noContentChecksum )
        {
          goto LABEL_xA6BA;
        }

        if ( srcEnd - srcPtr > 3 )
        {
          selectedIn = srcPtr;
          srcPtr += 4;
        }
        else
        {
          dctx->tmpInSize = 0;
          dctx->dStage = dstage_storeSuffix;
        }

        if ( dctx->dStage != dstage_storeSuffix )
        {
          goto LABEL_xA778;
        }

LABEL_xA704:
        remainingInput_0 = srcEnd - srcPtr;
        wantedData_1 = 4 - dctx->tmpInSize;
        v19 = wantedData_1;
        if ( wantedData_1 >= srcEnd - srcPtr )
        {
          v19 = remainingInput_0;
        }

        sizeToCopy_5 = v19;
        sub_4B2D8(&dctx->tmpIn[dctx->tmpInSize], srcPtr, v19);
        srcPtr += sizeToCopy_5;
        dctx->tmpInSize += sizeToCopy_5;
        if ( dctx->tmpInSize > 3 )
        {
          selectedIn = dctx->tmpIn;

LABEL_xA778:
          if ( !dctx->skipChecksum )
          {
            readCRC_0 = LZ4F_readLE32(selectedIn);
            resultCRC = XXH32_digest(&dctx->xxh);
            if ( readCRC_0 != resultCRC )
            {
              return LZ4F_returnErrorCode(LZ4F_ERROR_contentChecksum_invalid);
            }
          }

LABEL_xA6BA:
          nextSrcSizeHint = 0;
          LZ4F_resetDecompressionContext(dctx);
          doAnotherStage = 0;
        }
        else
        {
          nextSrcSizeHint = 4 - dctx->tmpInSize;
          doAnotherStage = 0;
        }

        continue;

      case dstage_storeSuffix:
        goto LABEL_xA704;

      case dstage_getSFrameSize:
        if ( srcEnd - srcPtr <= 3 )
        {
          dctx->tmpInSize = 4;
          dctx->tmpInTarget = 8;
          dctx->dStage = dstage_storeSFrameSize;
        }
        else
        {
          selectedIn = srcPtr;
          srcPtr += 4;
        }

        if ( dctx->dStage == dstage_storeSFrameSize )
        {
          goto LABEL_xA7FA;
        }

        goto LABEL_xA874;

      case dstage_storeSFrameSize:
LABEL_xA7FA:
        v20 = dctx->tmpInTarget - dctx->tmpInSize;
        if ( v20 >= srcEnd - srcPtr )
        {
          v20 = srcEnd - srcPtr;
        }

        sizeToCopy_6 = v20;
        sub_4B2D8(&dctx->header[dctx->tmpInSize], srcPtr, v20);
        srcPtr += sizeToCopy_6;
        dctx->tmpInSize += sizeToCopy_6;
        if ( dctx->tmpInSize >= dctx->tmpInTarget )
        {
          selectedIn = &dctx->header[4];

LABEL_xA874:
          SFrameSize = LZ4F_readLE32(selectedIn);
          LODWORD(dctx->frameInfo.contentSize) = SFrameSize;
          HIDWORD(dctx->frameInfo.contentSize) = 0;
          dctx->tmpInTarget = SFrameSize;
          dctx->dStage = dstage_skipSkippable;
        }
        else
        {
          nextSrcSizeHint = dctx->tmpInTarget - dctx->tmpInSize;
          doAnotherStage = 0;
        }

        continue;

      case dstage_skipSkippable:
        v21 = dctx->tmpInTarget;
        if ( v21 >= srcEnd - srcPtr )
        {
          v21 = srcEnd - srcPtr;
        }

        skipSize = v21;
        srcPtr += v21;
        dctx->tmpInTarget -= v21;
        doAnotherStage = 0;
        nextSrcSizeHint = dctx->tmpInTarget;
        if ( !nextSrcSizeHint )
        {
          LZ4F_resetDecompressionContext(dctx);
        }

        continue;

      default:
        continue;
    }
  }

  if ( dctx->frameInfo.blockMode == LZ4F_blockLinked && dctx->dict != dctx->tmpOutBuffer )
  {
    if ( dctx->dict )
    {
      if ( !decompressOptionsPtr->stableDst && (unsigned int)(dctx->dStage - 2) <= 7 )
      {
        if ( dctx->dStage == dstage_flushOut )
        {
          preserveSize = dctx->tmpOut - dctx->tmpOutBuffer;
          copySize = 65536 - dctx->tmpOutSize;
          oldDictEnd = &dctx->dict[dctx->dictSize - dctx->tmpOutStart];
          if ( dctx->tmpOutSize > 65536 )
          {
            copySize = 0;
          }

          if ( copySize > preserveSize )
          {
            copySize = preserveSize;
          }

          sub_4B2D8(&dctx->tmpOutBuffer[preserveSize - copySize], &oldDictEnd[-copySize], copySize);
          dctx->dict = dctx->tmpOutBuffer;
          dctx->dictSize = dctx->tmpOutStart + preserveSize;
        }
        else
        {
          oldDictEnd_0 = &dctx->dict[dctx->dictSize];
          v22 = dctx->dictSize;
          if ( v22 >= 65536 )
          {
            v22 = 65536;
          }

          newDictSize = v22;
          sub_4B2D8(dctx->tmpOutBuffer, &oldDictEnd_0[-v22], v22);
          dctx->dict = dctx->tmpOutBuffer;
          dctx->dictSize = newDictSize;
          dctx->tmpOut = &dctx->tmpOutBuffer[newDictSize];
        }
      }
    }
  }

  *srcSizePtr = srcPtr - srcStart;
  *dstSizePtr = dstPtr - dstStart;
  return nextSrcSizeHint;
}
