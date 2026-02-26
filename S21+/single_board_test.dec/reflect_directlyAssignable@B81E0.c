// reflect.directlyAssignable
bool __gostk reflect_directlyAssignable(internal_abi_Type *T, internal_abi_Type *V)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *v4; // r0
  internal_abi_Type *v5; // r1
  int v6; // r2

  v3 = *(_DWORD *)(v2 + 8);
  v4 = V;
  v5 = T;
  if ( V == T )
  {
    return 1;
  }

  if ( (T->TFlag & 4) != 0 && (V->TFlag & 4) != 0 )
  {
    return 0;
  }

  v6 = T->Kind_ & 0x1F;
  if ( v6 != (V->Kind_ & 0x1F) )
  {
    return 0;
  }

  if ( v6 != 18 )
  {
    return reflect_haveIdenticalUnderlyingType(v5, v4, 1);
  }

  if ( !reflect_specialChannelAssignability(T, V) )
  {
    v4 = V;
    v5 = T;
    return reflect_haveIdenticalUnderlyingType(v5, v4, 1);
  }

  return 1;
}
