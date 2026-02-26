// internal/reflectlite.typedmemmove
void __gostk internal_reflectlite_typedmemmove(internal_abi_Type *typ, void *dst, void *src)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime_typedmemmove(typ, dst, src);
}
