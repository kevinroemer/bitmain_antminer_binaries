// runtime.(*itabTableType).find
internal_abi_ITab *__gostk runtime__ptr_itabTableType_find(
        runtime_itabTableType *t,
        internal_abi_InterfaceType *inter,
        internal_abi_Type *typ)
{
  int v3; // r10
  int v4; // r1
  uint32 v5; // r3
  int j; // r5
  internal_abi_ITab *v7; // [sp+8h] [bp-10h]
  uintptr mask; // [sp+Ch] [bp-Ch]
  uintptr i; // [sp+10h] [bp-8h]
  uintptr h; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  mask = t->size - 1;
  v5 = (inter->Type.Hash ^ typ->Hash) & mask;
  for ( j = 1; ; ++j )
  {
    i = j;
    h = v5;
    internal_runtime_atomic_Loadp();
    if ( !v7 )
    {
      break;
    }

    if ( inter == v7->Inter && typ == v7->Type )
    {
      return v7;
    }

    v5 = (h + i) & mask;
  }

  return nullptr;
}
