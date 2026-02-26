// internal/abi.(*Type).NumMethod
int __gostk internal_abi__ptr_Type_NumMethod(internal_abi_Type *t)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->Kind_ & 0x1F) == 20 )
  {
    return t[1].Hash;
  }
  else
  {
    return internal_abi__ptr_Type_ExportedMethods(t).len;
  }
}
