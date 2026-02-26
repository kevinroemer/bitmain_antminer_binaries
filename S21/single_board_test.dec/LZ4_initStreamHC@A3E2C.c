LZ4_streamHC_t *__cdecl LZ4_initStreamHC(void *buffer, size_t size)
{
  size_t v3; // r0

  if ( !buffer )
  {
    return nullptr;
  }

  if ( size <= 262199 )
  {
    return nullptr;
  }

  v3 = LZ4_streamHC_t_alignment();
  if ( !LZ4_isAligned_0(buffer, v3) )
  {
    return nullptr;
  }

  memset(buffer, 0, 262176u);
  LZ4_setCompressionLevel((LZ4_streamHC_t *)buffer, 9);
  return (LZ4_streamHC_t *)buffer;
}
