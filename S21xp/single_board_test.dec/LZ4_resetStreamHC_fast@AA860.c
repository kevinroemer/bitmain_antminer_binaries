void __cdecl LZ4_resetStreamHC_fast(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  if ( LZ4_streamHCPtr->minStateSize[262171] )
  {
    LZ4_initStreamHC(LZ4_streamHCPtr, 262200u);
  }
  else
  {
    if ( LZ4_streamHCPtr->internal_donotuse.end )
    {
      LZ4_streamHCPtr->internal_donotuse.end -= (unsigned int)LZ4_streamHCPtr->internal_donotuse.prefixStart;
    }

    LZ4_streamHCPtr->internal_donotuse.prefixStart = nullptr;
    LZ4_streamHCPtr->internal_donotuse.dictCtx = nullptr;
  }

  LZ4_setCompressionLevel(LZ4_streamHCPtr, compressionLevel);
}
