// reflect.TypeFor[go.shape.struct { Bytes []uint8; BitLength int }]
reflect_Type_0 __gostk reflect_TypeFor_go_shape_struct__Bytes__slice_uint8_BitLength_int__()
{
  int v0; // r10
  int v1; // r1
  internal_abi_ITab *v2; // r2
  const internal_abi_ITab *v3; // r1
  void *v4; // [sp+8h] [bp-28h]
  reflect_Type_0 result; // [sp+34h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( result.tab->Inter )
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
    if ( result.tab->Type )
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
