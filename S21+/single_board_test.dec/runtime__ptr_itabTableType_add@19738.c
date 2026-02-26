// runtime.(*itabTableType).add
void __gostk runtime__ptr_itabTableType_add(runtime_itabTableType *t, internal_abi_ITab *m)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // r1
  uint32 v5; // r3
  int i; // r4
  uint32 v7; // r5
  internal_abi_ITab *v8; // r6

  v3 = *(_DWORD *)(v2 + 8);
  v4 = t->size - 1;
  v5 = (m->Inter->Type.Hash ^ m->Type->Hash) & v4;
  for ( i = 1; ; ++i )
  {
    v8 = t->entries[v5];
    if ( m == v8 )
    {
      break;
    }

    if ( !v8 )
    {
      internal_runtime_atomic_StorepNoWB();
      ++t->count;
      return;
    }

    v7 = v5 + i;
    v5 = v7 & v4;
  }
}
