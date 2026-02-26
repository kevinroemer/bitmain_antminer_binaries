// internal/fmtsort.nilCompare
retval_FAADC __gostk internal_fmtsort_nilCompare(reflect_Value aVal, reflect_Value bVal)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  _BOOL4 v5; // r0
  unsafe_Pointer ptr; // r0
  unsigned int v7; // r1
  _BOOL4 v8; // r0
  unsafe_Pointer v9; // r0
  unsigned int v10; // r1
  _BOOL4 v11; // r0
  unsafe_Pointer v12; // r0
  interface__0 typ; // [sp+4h] [bp-10h]
  interface__0 typa; // [sp+4h] [bp-10h]
  interface__0 typb; // [sp+4h] [bp-10h]
  unsigned int v16; // [sp+10h] [bp-4h]
  retval_FAADC result; // [sp+30h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = aVal.flag & 0x1F;
  v16 = v4;
  if ( v4 > 20 )
  {
    if ( v4 > 22 )
    {
      if ( v4 == 23 )
      {
LABEL_xB2C:
        v5 = *(_DWORD *)aVal.ptr != 0;
        goto LABEL_xB78;
      }

      if ( v4 != 26 )
      {
        goto LABEL_xD68;
      }
    }
  }

  else if ( v4 - 18 > 1 )
  {
    if ( v4 != 20 )
    {
LABEL_xD68:
      typb.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)typb.data + 1) = 19;
      *(_DWORD *)typb.data = "reflect.Value.IsNil";
      *((_DWORD *)typb.data + 2) = v16;
      typb._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(typb);
    }

    goto LABEL_xB2C;
  }

  if ( (aVal.flag & 0x200) != 0 )
  {
    goto LABEL_xB80;
  }

  if ( (aVal.flag & 0x80) != 0 )
  {
    ptr = *(unsafe_Pointer *)aVal.ptr;
  }
  else
  {
    ptr = aVal.ptr;
  }

  v5 = ptr != nullptr;

LABEL_xB78:
  if ( !v5 )
  {
    v10 = bVal.flag & 0x1F;
    v16 = v10;
    if ( v10 > 20 )
    {
      if ( v10 > 22 )
      {
        if ( v10 == 23 )
        {
LABEL_xC7C:
          v11 = *(_DWORD *)bVal.ptr != 0;
          goto LABEL_xCC8;
        }

        if ( v10 != 26 )
        {
LABEL_xCF8:
          typ.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
          *((_DWORD *)typ.data + 1) = 19;
          *(_DWORD *)typ.data = "reflect.Value.IsNil";
          *((_DWORD *)typ.data + 2) = v16;
          typ._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
          runtime_gopanic(typ);
          goto LABEL_xD30;
        }
      }
    }

    else if ( v10 - 18 > 1 )
    {
      if ( v10 != 20 )
      {
        goto LABEL_xCF8;
      }

      goto LABEL_xC7C;
    }

    if ( (bVal.flag & 0x200) != 0 )
    {
      goto LABEL_xCD0;
    }

    if ( (bVal.flag & 0x80) != 0 )
    {
      v12 = *(unsafe_Pointer *)bVal.ptr;
    }
    else
    {
      v12 = bVal.ptr;
    }

    v11 = v12 != nullptr;

LABEL_xCC8:
    if ( !v11 )
    {
      result._r0 = 0;
      result._r1 = 1;
      return result;
    }

LABEL_xCD0:
    result._r0 = -1;
    result._r1 = 1;
    return result;
  }

LABEL_xB80:
  v7 = bVal.flag & 0x1F;
  v16 = v7;
  if ( v7 <= 20 )
  {
    if ( v7 - 18 > 1 )
    {
      if ( v7 != 20 )
      {
        goto LABEL_xD30;
      }

      goto LABEL_xBC0;
    }

LABEL_xBE0:
    if ( (bVal.flag & 0x200) != 0 )
    {
LABEL_xC14:
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    if ( (bVal.flag & 0x80) != 0 )
    {
      v9 = *(unsafe_Pointer *)bVal.ptr;
    }
    else
    {
      v9 = bVal.ptr;
    }

    v8 = v9 != nullptr;
    goto LABEL_xC0C;
  }

  if ( v7 <= 22 )
  {
    goto LABEL_xBE0;
  }

  if ( v7 != 23 )
  {
    if ( v7 == 26 )
    {
      goto LABEL_xBE0;
    }

LABEL_xD30:
    typa.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)typa.data + 1) = 19;
    *(_DWORD *)typa.data = "reflect.Value.IsNil";
    *((_DWORD *)typa.data + 2) = v16;
    typa._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(typa);
    goto LABEL_xD68;
  }

LABEL_xBC0:
  v8 = *(_DWORD *)bVal.ptr != 0;

LABEL_xC0C:
  if ( v8 )
  {
    goto LABEL_xC14;
  }

  result._r0 = 1;
  result._r1 = 1;
  return result;
}
