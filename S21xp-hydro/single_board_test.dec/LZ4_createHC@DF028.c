void *__cdecl LZ4_createHC(const char *inputBuffer)
{
  LZ4_streamHC_t *hc4; // [sp+Ch] [bp+Ch]

  hc4 = LZ4_createStreamHC();
  if ( !hc4 )
  {
    return nullptr;
  }

  LZ4HC_init_internal((LZ4HC_CCtx_internal *)hc4, (const BYTE *)inputBuffer);
  return hc4;
}
