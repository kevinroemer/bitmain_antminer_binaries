// internal/abi.(*FuncType).NumMethod
int __gostk internal_abi__ptr_FuncType_NumMethod(internal_abi_FuncType *t)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type ***v3; // r1
  int Size_low; // r11
  internal_abi_Type *v5; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_abi_Type ****)(v1 + 16);
  if ( v3 )
  {
    if ( &t == (internal_abi_FuncType **)*v3 )
    {
      *v3 = &v5;
    }
  }

  Size_low = SLOBYTE(t->Type.Size_);
  return internal_abi__ptr_Type_NumMethod(&t->Type);
}
