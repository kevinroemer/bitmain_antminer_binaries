void __cdecl LZ4_resetStream_fast(LZ4_stream_t *ctx)
{
  if ( ctx->internal_donotuse.tableType )
  {
    if ( ctx->internal_donotuse.tableType != 2 || ctx->internal_donotuse.currentOffset > 1073741824 )
    {
      memset(ctx, 0, 16384u);
      ctx->internal_donotuse.currentOffset = 0;
      ctx->internal_donotuse.tableType = 0;
    }
  }

  if ( ctx->internal_donotuse.currentOffset )
  {
    ctx->internal_donotuse.currentOffset += 65536;
  }

  ctx->internal_donotuse.dictCtx = nullptr;
  ctx->internal_donotuse.dictionary = nullptr;
  ctx->internal_donotuse.dictSize = 0;
}
