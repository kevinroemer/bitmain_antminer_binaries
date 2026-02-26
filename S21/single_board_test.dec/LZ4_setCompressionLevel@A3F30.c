void __cdecl LZ4_setCompressionLevel(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  int compressionLevela; // [sp+0h] [bp+0h]

  compressionLevela = compressionLevel;
  if ( compressionLevel <= 0 )
  {
    compressionLevela = 9;
  }

  if ( compressionLevela > 12 )
  {
    LOWORD(compressionLevela) = 12;
  }

  LZ4_streamHCPtr->internal_donotuse.compressionLevel = compressionLevela;
}
