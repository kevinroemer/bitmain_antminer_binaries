// reflect.TypeFor[go.shape.struct { time.wall uint64; time.ext int64; time.loc *time.Location }]
reflect_Type_0 __gostk reflect_TypeFor_go_shape_struct__time_wall_uint64_time_ext_int64_time_loc__ptr_time_Location__()
{
  int v0; // r10
  int v1; // r1
  internal_abi_ITab *v2; // r0
  const internal_abi_ITab *v3; // r1
  void *v4; // [sp+8h] [bp-2Ch]
  _BYTE v5[20]; // [sp+20h] [bp-14h] BYREF
  reflect_Type_0 result; // [sp+38h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v5);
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
