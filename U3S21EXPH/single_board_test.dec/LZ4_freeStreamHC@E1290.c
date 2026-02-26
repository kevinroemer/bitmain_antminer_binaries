int __cdecl LZ4_freeStreamHC(LZ4_streamHC_t *LZ4_streamHCPtr)
{
  if ( LZ4_streamHCPtr )
  {
    free(LZ4_streamHCPtr);
  }

  return 0;
}
