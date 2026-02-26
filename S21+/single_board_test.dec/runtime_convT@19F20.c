// runtime.convT
void *__gostk runtime_convT(internal_abi_Type *t, void *v)
{
  int v2; // r10
  int v3; // r1
  void *x; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  x = runtime_mallocgc(t->Size_, t, 1);
  runtime_typedmemmove(t, x, v);
  return x;
}
