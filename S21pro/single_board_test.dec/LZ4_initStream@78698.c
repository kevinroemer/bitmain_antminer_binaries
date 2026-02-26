LZ4_stream_t *__cdecl LZ4_initStream(void *buffer, size_t size)
{
  size_t v3; // r0

  if ( !buffer )
  {
    return nullptr;
  }

  if ( size <= 16415 )
  {
    return nullptr;
  }

  v3 = LZ4_stream_t_alignment();
  if ( !LZ4_isAligned(buffer, v3) )
  {
    return nullptr;
  }

  memset(buffer, 0, 16404u);
  return (LZ4_stream_t *)buffer;
}
