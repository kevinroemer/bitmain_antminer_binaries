void __cdecl LZ4F_initStream(void *ctx, const LZ4F_CDict *cdict, int level, LZ4F_blockMode_t blockMode)
{
  LZ4_stream_t *fastCtx; // r3
  LZ4_streamHC_t *HCCtx; // r3

  if ( level > 2 )
  {
    LZ4_resetStreamHC_fast((LZ4_streamHC_t *)ctx, level);
    if ( cdict )
    {
      HCCtx = cdict->HCCtx;
    }
    else
    {
      HCCtx = nullptr;
    }

    LZ4_attach_HC_dictionary((LZ4_streamHC_t *)ctx, HCCtx);
  }
  else
  {
    if ( cdict || blockMode == LZ4F_blockLinked )
    {
      LZ4_resetStream_fast((LZ4_stream_t *)ctx);
    }

    if ( cdict )
    {
      fastCtx = cdict->fastCtx;
    }
    else
    {
      fastCtx = nullptr;
    }

    LZ4_attach_dictionary((LZ4_stream_t *)ctx, fastCtx);
  }
}
