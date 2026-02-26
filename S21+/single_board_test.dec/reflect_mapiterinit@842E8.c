// reflect.mapiterinit
void __gostk reflect_mapiterinit(internal_abi_MapType *t, runtime_hmap *h, runtime_hiter *it)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime_mapiterinit(t, h, it);
}
