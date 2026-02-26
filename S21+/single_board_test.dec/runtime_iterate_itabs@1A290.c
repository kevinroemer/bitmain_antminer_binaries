// runtime.iterate_itabs
void __gostk runtime_iterate_itabs(func_ptr_internal_abi_ITab fn)
{
  int v1; // r10
  int v2; // r1
  runtime_itabTableType *v3; // r0
  uintptr j; // r1
  internal_abi_ITab *v5; // [sp+4h] [bp-Ch]
  uintptr i; // [sp+8h] [bp-8h]
  runtime_itabTableType *t; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_itabTable;
  t = runtime_itabTable;
  for ( j = 0; j < v3->size; ++j )
  {
    if ( v3->entries[j] )
    {
      i = j;
      v5 = v3->entries[j];
      ((void (*)(void))*fn)();
      v3 = t;
      j = i;
    }
  }
}
