LZ4_streamHC_t *LZ4_createStreamHC()
{
  LZ4_streamHC_t *state; // [sp+4h] [bp+4h]

  state = (LZ4_streamHC_t *)calloc(1u, 262200u);
  if ( !state )
  {
    return nullptr;
  }

  LZ4_setCompressionLevel(state, 9);
  return state;
}
