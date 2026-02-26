void __cdecl LZ4_attach_dictionary(LZ4_stream_t *workingStream, const LZ4_stream_t *dictionaryStream)
{
  const LZ4_stream_t *v2; // r3
  const LZ4_stream_t_internal *dictCtx; // [sp+Ch] [bp+Ch]

  if ( dictionaryStream )
  {
    v2 = dictionaryStream;
  }
  else
  {
    v2 = nullptr;
  }

  dictCtx = (const LZ4_stream_t_internal *)v2;
  if ( v2 )
  {
    if ( !workingStream->internal_donotuse.currentOffset )
    {
      workingStream->internal_donotuse.currentOffset = 65536;
    }

    if ( !v2->internal_donotuse.dictSize )
    {
      dictCtx = nullptr;
    }
  }

  workingStream->internal_donotuse.dictCtx = dictCtx;
}
