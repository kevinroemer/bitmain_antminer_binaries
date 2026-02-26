void *__cdecl LZ4F_calloc(size_t s, LZ4F_CustomMem cmem)
{
  void *p; // [sp+Ch] [bp+Ch]

  if ( cmem.customCalloc )
  {
    return cmem.customCalloc(cmem.opaqueState, s);
  }

  if ( !cmem.customAlloc )
  {
    return calloc(1u, s);
  }

  p = (void *)cmem.customAlloc(cmem.opaqueState, s);
  if ( p )
  {
    memset(p, 0, s);
  }

  return p;
}
