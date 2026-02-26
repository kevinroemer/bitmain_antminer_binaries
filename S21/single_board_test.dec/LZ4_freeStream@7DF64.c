int __cdecl LZ4_freeStream(LZ4_stream_t *LZ4_stream)
{
  if ( LZ4_stream )
  {
    free(LZ4_stream);
  }

  return 0;
}
