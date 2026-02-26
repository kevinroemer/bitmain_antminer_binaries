int __cdecl LZ4_freeStreamDecode(LZ4_streamDecode_t *LZ4_stream)
{
  if ( LZ4_stream )
  {
    free(LZ4_stream);
  }

  return 0;
}
