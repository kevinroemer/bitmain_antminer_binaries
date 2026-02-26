// runtime.(*traceMap).reset
void __gostk runtime__ptr_traceMap_reset(runtime_traceMap *tab)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(tab->root.value);
  internal_runtime_atomic_storePointer(&tab->root.value, nullptr);
  internal_runtime_atomic_Store64();
  runtime__ptr_traceRegionAlloc_drop(&tab->mem);
}
