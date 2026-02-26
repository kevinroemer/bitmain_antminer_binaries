int __cdecl LZ4_compress_HC_destSize(
        void *state,
        const char *source,
        char *dest,
        int *sourceSizePtr,
        int targetDestSize,
        int cLevel)
{
  LZ4_streamHC_t *ctx; // [sp+24h] [bp+14h]

  ctx = LZ4_initStreamHC(state, 262200u);
  if ( !ctx )
  {
    return 0;
  }

  LZ4HC_init_internal((LZ4HC_CCtx_internal *)ctx, (const BYTE *)source);
  LZ4_setCompressionLevel(ctx, cLevel);
  return LZ4HC_compress_generic(
           (LZ4HC_CCtx_internal *const)ctx,
           source,
           dest,
           sourceSizePtr,
           targetDestSize,
           cLevel,
           fillOutput);
}
