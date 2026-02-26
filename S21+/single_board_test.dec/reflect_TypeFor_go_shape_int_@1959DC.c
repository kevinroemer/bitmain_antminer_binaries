// reflect.TypeFor[go.shape.int]
reflect_Type_0 __gostk reflect_TypeFor_go_shape_int_()
{
  int v0; // r10
  int v1; // r1
  internal_abi_ITab *v2; // r2
  const internal_abi_ITab *v3; // r1
  void *v4; // [sp+8h] [bp-1Ch]
  int v5; // [sp+10h] [bp-14h] BYREF
  _ptr_internal_abi_Type Type; // [sp+14h] [bp-10h]
  int v7; // [sp+18h] [bp-Ch]
  _ptr_internal_abi_InterfaceType Inter; // [sp+1Ch] [bp-8h]
  int *v9; // [sp+20h] [bp-4h]
  reflect_Type_0 result; // [sp+28h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v5 = 0;
  Inter = result.tab->Inter;
  v9 = &v5;
  if ( Inter )
  {
    v2 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v2 = nullptr;
  }

  if ( v2 )
  {
    result.data = v2;
  }
  else
  {
    Type = result.tab->Type;
    v7 = 0;
    if ( Type )
    {
      v3 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
    }
    else
    {
      v3 = nullptr;
    }

    ((void (*)(void))v3[2].Fun[0])();
    result.data = v4;
  }

  return result;
}
