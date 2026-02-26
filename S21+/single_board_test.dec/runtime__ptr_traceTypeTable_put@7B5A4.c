// runtime.(*traceTypeTable).put
uint64 __gostk runtime__ptr_traceTypeTable_put(runtime_traceTypeTable *t, internal_abi_Type *typ)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  if ( !typ )
  {
    return 0;
  }

  value_low = SLOBYTE(t->tab.root.value);
  return runtime__ptr_traceMap_put(&t->tab, &typ, 4u)._r0;
}
