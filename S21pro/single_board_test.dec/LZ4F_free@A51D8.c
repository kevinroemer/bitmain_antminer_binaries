void __cdecl LZ4F_free(void *p, LZ4F_CustomMem cmem)
{
  if ( cmem.customFree )
  {
    cmem.customFree(cmem.opaqueState, p);
  }
  else
  {
    free(p);
  }
}
