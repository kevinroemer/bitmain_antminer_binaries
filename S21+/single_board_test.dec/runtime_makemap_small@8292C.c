// runtime.makemap_small
runtime_hmap *__gostk runtime_makemap_small()
{
  int v0; // r10
  int v1; // r1
  runtime_hmap *h; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  h = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_hmap);
  h->hash0 = runtime_rand();
  return h;
}
