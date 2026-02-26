// reflect.(*ptrType).NumMethod
int __gostk reflect__ptr_ptrType_NumMethod(reflect_ptrType *t)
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
    if ( &t == (reflect_ptrType **)*v3 )
    {
      *v3 = &v5;
    }
  }

  Size_low = SLOBYTE(t->PtrType.Type.Size_);
  return internal_abi__ptr_Type_NumMethod(&t->PtrType.Type);
}
