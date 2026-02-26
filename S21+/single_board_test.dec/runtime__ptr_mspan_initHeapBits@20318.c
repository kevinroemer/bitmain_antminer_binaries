// runtime.(*mspan).initHeapBits
void __gostk runtime__ptr_mspan_initHeapBits(runtime_mspan_0 *s, bool forceClear)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( (s->spanclass & 1) == 0 && s->elemsize <= 128 || s->isUserArenaChunk )
  {
    if ( runtime__ptr_mspan_heapBits(s).len )
    {
      runtime_memclrNoHeapPointers();
    }
  }
}
