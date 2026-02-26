LZ4_stream_t *LZ4_createStream()
{
  LZ4_stream_t *lz4s; // [sp+4h] [bp+4h]

  lz4s = (LZ4_stream_t *)malloc(16416u);
  if ( !lz4s )
  {
    return nullptr;
  }

  LZ4_initStream(lz4s, 16416u);
  return lz4s;
}
