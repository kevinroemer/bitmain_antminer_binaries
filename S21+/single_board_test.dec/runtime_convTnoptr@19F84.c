// runtime.convTnoptr
void *__gostk runtime_convTnoptr(internal_abi_Type *t, void *v)
{
  int v2; // r10
  int v3; // r1
  void *size; // [sp+4h] [bp-14h]
  bool needzero[4]; // [sp+Ch] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  size = runtime_mallocgc(t->Size_, t, 0);
  *(_DWORD *)needzero = t->Size_;
  runtime_memmove();
  return size;
}
