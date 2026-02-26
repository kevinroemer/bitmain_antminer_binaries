void __cdecl LZ4F_updateDict(
        LZ4F_dctx *dctx,
        const BYTE *dstPtr,
        size_t dstSize,
        const BYTE *dstBufferStart,
        unsigned int withinTmp)
{
  size_t preserveSize; // [sp+1Ch] [bp+1Ch]
  size_t preserveSize_1; // [sp+20h] [bp+20h]
  unsigned int copySize; // [sp+24h] [bp+24h]

  if ( !dctx->dictSize )
  {
    dctx->dict = dstPtr;
  }

  if ( &dctx->dict[dctx->dictSize] == dstPtr )
  {
    dctx->dictSize += dstSize;
  }

  else if ( dstSize + dstPtr - dstBufferStart < 65536 )
  {
    if ( withinTmp && dctx->dict == dctx->tmpOutBuffer )
    {
      dctx->dictSize += dstSize;
    }

    else if ( withinTmp )
    {
      preserveSize = dctx->tmpOut - dctx->tmpOutBuffer;
      copySize = 65536 - dctx->tmpOutSize;
      if ( dctx->tmpOutSize > 65536 )
      {
        copySize = 0;
      }

      if ( copySize > preserveSize )
      {
        copySize = dctx->tmpOut - dctx->tmpOutBuffer;
      }

      sub_4B2D8(
        &dctx->tmpOutBuffer[preserveSize - copySize],
        &dctx->dict[dctx->dictSize - dctx->tmpOutStart - copySize],
        copySize);
      dctx->dict = dctx->tmpOutBuffer;
      dctx->dictSize = dctx->tmpOutStart + preserveSize + dstSize;
    }

    else if ( dctx->dict == dctx->tmpOutBuffer )
    {
      if ( dctx->dictSize + dstSize > dctx->maxBufferSize )
      {
        sub_4B2D8(dctx->tmpOutBuffer, &dctx->dict[dctx->dictSize - (65536 - dstSize)], 65536 - dstSize);
        dctx->dictSize = 65536 - dstSize;
      }

      sub_4B2D8(&dctx->tmpOutBuffer[dctx->dictSize], dstPtr, dstSize);
      dctx->dictSize += dstSize;
    }
    else
    {
      preserveSize_1 = 65536 - dstSize;
      if ( dctx->dictSize < 65536 - dstSize )
      {
        preserveSize_1 = dctx->dictSize;
      }

      sub_4B2D8(dctx->tmpOutBuffer, &dctx->dict[dctx->dictSize - preserveSize_1], preserveSize_1);
      sub_4B2D8(&dctx->tmpOutBuffer[preserveSize_1], dstPtr, dstSize);
      dctx->dict = dctx->tmpOutBuffer;
      dctx->dictSize = preserveSize_1 + dstSize;
    }
  }
  else
  {
    dctx->dict = dstBufferStart;
    dctx->dictSize = dstPtr - dstBufferStart + dstSize;
  }
}
