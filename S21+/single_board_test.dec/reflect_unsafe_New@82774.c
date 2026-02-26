// reflect.unsafe_New
void *__gostk reflect_unsafe_New(internal_abi_Type *typ)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return runtime_mallocgc(typ->Size_, typ, 1);
}
