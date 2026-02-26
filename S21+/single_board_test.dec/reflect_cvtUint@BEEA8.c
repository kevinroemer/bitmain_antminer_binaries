// reflect.cvtUint
reflect_Value __gostk reflect_cvtUint(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r0
  unsigned int v7; // r2
  interface__0 f; // [sp+4h] [bp-24h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (v.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  v5 = v.flag & 0x1F;
  if ( v5 > 9 )
  {
    switch ( v5 )
    {
      case 10u:
        v6 = *(_DWORD *)v.ptr;
        v7 = 0;
        return reflect_makeInt(v4, __PAIR64__(v7, v6), t);

      case 11u:
        v6 = *(_DWORD *)v.ptr;
        v7 = *((_DWORD *)v.ptr + 1);
        return reflect_makeInt(v4, __PAIR64__(v7, v6), t);

      case 12u:
        v6 = *(_DWORD *)v.ptr;
        v7 = 0;
        return reflect_makeInt(v4, __PAIR64__(v7, v6), t);
    }

    goto LABEL_xEFAC;
  }

  if ( v5 != 7 )
  {
    if ( v5 == 8 )
    {
      v6 = *(unsigned __int8 *)v.ptr;
      v7 = 0;
      return reflect_makeInt(v4, __PAIR64__(v7, v6), t);
    }

    if ( v5 == 9 )
    {
      v6 = *(unsigned __int16 *)v.ptr;
      v7 = 0;
      return reflect_makeInt(v4, __PAIR64__(v7, v6), t);
    }

LABEL_xEFAC:
    f.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)f.data + 1) = 18;
    *(_DWORD *)f.data = "reflect.Value.Uint";
    *((_DWORD *)f.data + 2) = v.flag & 0x1F;
    f._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(f);
  }

  v6 = *(_DWORD *)v.ptr;
  v7 = 0;
  return reflect_makeInt(v4, __PAIR64__(v7, v6), t);
}
