LZ4_streamDecode_t *LZ4_createStreamDecode()
{
  return (LZ4_streamDecode_t *)calloc(1u, 32u);
}
