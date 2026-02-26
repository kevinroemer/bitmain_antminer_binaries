int __cdecl LZ4_resetStreamStateHC(void *state, char *inputBuffer)
{
  LZ4_streamHC_t *hc4; // [sp+Ch] [bp+Ch]

  hc4 = LZ4_initStreamHC(state, 262200u);
  if ( !hc4 )
  {
    return 1;
  }

  LZ4HC_init_internal((LZ4HC_CCtx_internal *)hc4, (const BYTE *)inputBuffer);
  return 0;
}
