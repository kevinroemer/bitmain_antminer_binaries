// internal/reflectlite.directlyAssignable
bool __gostk internal_reflectlite_directlyAssignable(internal_abi_Type *T, internal_abi_Type *V)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( V == T )
  {
    return 1;
  }

  if ( (T->TFlag & 4) != 0 && (V->TFlag & 4) != 0 || (T->Kind_ & 0x1F) != (V->Kind_ & 0x1F) )
  {
    return 0;
  }

  return internal_reflectlite_haveIdenticalUnderlyingType(T, V, 1);
}
