// reflect.cvtFloat
reflect_Value __gostk reflect_cvtFloat(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  reflect_Type_0 v4; // r0
  unsigned int v6; // r0
  unsigned int v7; // r1
  double v8; // d0
  interface__0 v9; // [sp+4h] [bp-24h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !v.flag || (v.flag & 0x200) != 0 )
  {
    v4 = reflect_Value_typeSlow(v);
  }
  else
  {
    v4.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    v4.data = v.typ_;
  }

  if ( ((int (__gostk *)(void *))v4.tab[5].Type)(v4.data) == 13
    && ((int (__gostk *)(void *))t.tab[5].Type)(t.data) == 13 )
  {
    if ( (v.flag & 0x60) != 0 )
    {
      v6 = 32;
    }
    else
    {
      v6 = 0;
    }

    return reflect_makeFloat32(v6, *(float32 *)v.ptr, t);
  }
  else
  {
    if ( (v.flag & 0x60) != 0 )
    {
      v7 = 32;
    }
    else
    {
      v7 = 0;
    }

    if ( (v.flag & 0x1F) == 13 )
    {
      v8 = *(float *)v.ptr;
    }
    else
    {
      if ( (v.flag & 0x1F) != 14 )
      {
        v9.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)v9.data + 1) = 19;
        *(_DWORD *)v9.data = "reflect.Value.Float";
        *((_DWORD *)v9.data + 2) = v.flag & 0x1F;
        v9._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(v9);
      }

      v8 = *(double *)v.ptr;
    }

    return reflect_makeFloat(v7, v8, t);
  }
}
