// reflect.typedmemclr
void __gostk reflect_typedmemclr(internal_abi_Type *typ, void *ptr)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  runtime_typedmemclr(typ, ptr);
}
