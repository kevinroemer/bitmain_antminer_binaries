void *__cdecl LZ4F_malloc(size_t s, LZ4F_CustomMem cmem)
{
  if ( cmem.customAlloc )
  {
    return (void *)cmem.customAlloc(cmem.opaqueState, s);
  }
  else
  {
    return sub_4B468(s);
  }
}
