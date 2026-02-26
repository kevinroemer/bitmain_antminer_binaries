void __cdecl LZ4_attach_HC_dictionary(LZ4_streamHC_t *working_stream, const LZ4_streamHC_t *dictionary_stream)
{
  const LZ4_streamHC_t *v2; // r2

  if ( dictionary_stream )
  {
    v2 = dictionary_stream;
  }
  else
  {
    v2 = nullptr;
  }

  working_stream->internal_donotuse.dictCtx = (const LZ4HC_CCtx_internal *)v2;
}
