// runtime.strhashFallback
uintptr __gostk runtime_strhashFallback(void *a, uintptr h)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_memhashFallback(*(void **)a, h, *((_DWORD *)a + 1));
}
