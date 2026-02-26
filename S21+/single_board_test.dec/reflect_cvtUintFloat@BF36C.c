// reflect.cvtUintFloat
reflect_Value __gostk reflect_cvtUintFloat(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r0
  unsigned int v7; // r2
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
  if ( v5 > 9 )
  {
    switch ( v5 )
    {
      case 10u:
        v6 = *(_DWORD *)v.ptr;
        v7 = 0;
        goto LABEL_x438;

      case 11u:
        v6 = *(_DWORD *)v.ptr;
        v7 = *((_DWORD *)v.ptr + 1);
        goto LABEL_x438;

      case 12u:
        v6 = *(_DWORD *)v.ptr;
        v7 = 0;
        goto LABEL_x438;
    }

    goto LABEL_x484;
  }

  if ( v5 != 7 )
  {
    if ( v5 == 8 )
    {
      v6 = *(unsigned __int8 *)v.ptr;
      v7 = 0;
      goto LABEL_x438;
    }

    if ( v5 == 9 )
    {
      v6 = *(unsigned __int16 *)v.ptr;
      v7 = 0;
      goto LABEL_x438;
    }

LABEL_x484:
    y.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)y.data + 1) = 18;
    *(_DWORD *)y.data = "reflect.Value.Uint";
    *((_DWORD *)y.data + 2) = v.flag & 0x1F;
    y._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(y);
  }

  v6 = *(_DWORD *)v.ptr;
  v7 = 0;

LABEL_x438:
  v8 = runtime_uint64tofloat64(__PAIR64__(v7, v6));
  return reflect_makeFloat(f, v8, t);
}
