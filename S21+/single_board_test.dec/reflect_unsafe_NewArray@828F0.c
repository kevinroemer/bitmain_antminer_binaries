// reflect.unsafe_NewArray
void *__gostk reflect_unsafe_NewArray(internal_abi_Type *typ, int n)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_newarray(typ, n);
}
