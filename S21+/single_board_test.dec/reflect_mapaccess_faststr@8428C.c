// reflect.mapaccess_faststr
void *__gostk reflect_mapaccess_faststr(internal_abi_MapType *t, runtime_hmap *h, string key)
{
  int v3; // r10
  int v4; // r1
  void *r0; // r1
  retval_84FF0 v6; // [sp+14h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v6 = runtime_mapaccess2_faststr(t, h, key);
  r0 = v6._r0;
  if ( !v6._r1 )
  {
    return nullptr;
  }

  return r0;
}
