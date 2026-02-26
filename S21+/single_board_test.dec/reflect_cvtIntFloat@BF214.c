// reflect.cvtIntFloat
reflect_Value __gostk reflect_cvtIntFloat(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  unsigned int v5; // r0
  int v6; // r0
  int v7; // r2
  float64 v8; // d0
  interface__0 y; // [sp+4h] [bp-28h]
  unsigned int f; // [sp+24h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  f = v4;
  v5 = v.flag & 0x1F;
  if ( v5 > 3 )
  {
    switch ( v5 )
    {
      case 4u:
        v6 = *(__int16 *)v.ptr;
        v7 = v6 >> 31;
        goto LABEL_x2C8;

      case 5u:
        v6 = *(_DWORD *)v.ptr;
        v7 = *(int *)v.ptr >> 31;
        goto LABEL_x2C8;

      case 6u:
        v6 = *(_DWORD *)v.ptr;
        v7 = *((_DWORD *)v.ptr + 1);
        goto LABEL_x2C8;
    }

    goto LABEL_x314;
  }

  if ( v5 != 2 )
  {
    if ( v5 == 3 )
    {
      v6 = *(char *)v.ptr;
      v7 = v6 >> 31;
      goto LABEL_x2C8;
    }

LABEL_x314:
    y.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)y.data + 1) = 17;
    *(_DWORD *)y.data = "reflect.Value.Int";
    *((_DWORD *)y.data + 2) = v.flag & 0x1F;
    y._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(y);
  }

  v6 = *(_DWORD *)v.ptr;
  v7 = *(int *)v.ptr >> 31;

LABEL_x2C8:
  v8 = runtime_int64tofloat64(__SPAIR64__(v7, v6));
  return reflect_makeFloat(f, v8, t);
}
