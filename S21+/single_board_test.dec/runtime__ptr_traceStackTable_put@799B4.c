// runtime.(*traceStackTable).put
uint64 __gostk runtime__ptr_traceStackTable_put(runtime_traceStackTable *t, _slice_uintptr pcs)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  if ( !pcs.len )
  {
    return 0;
  }

  value_low = SLOBYTE(t->tab.root.value);
  return runtime__ptr_traceMap_put(&t->tab, pcs.array, 4 * pcs.len)._r0;
}
