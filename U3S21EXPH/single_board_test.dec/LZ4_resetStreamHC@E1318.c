void __cdecl LZ4_resetStreamHC(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  LZ4_initStreamHC(LZ4_streamHCPtr, 262200u);
  LZ4_setCompressionLevel(LZ4_streamHCPtr, compressionLevel);
}
