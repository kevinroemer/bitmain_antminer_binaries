int __cdecl LZ4_freeHC(void *LZ4HC_Data)
{
  if ( LZ4HC_Data )
  {
    free(LZ4HC_Data);
  }

  return 0;
}
