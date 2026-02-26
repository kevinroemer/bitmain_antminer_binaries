// reflect.deepValueEqual.func1
bool __gostk reflect_deepValueEqual_func1(reflect_Value v1, reflect_Value v2)
{
  int r10_0; // r10
  int v3; // r1
  unsigned int v4; // r1
  _BOOL4 v5; // r0
  unsafe_Pointer ptr; // r0
  unsigned int v7; // r1
  bool v8; // r0
  unsafe_Pointer v9; // r0
  interface__0 typ; // [sp+4h] [bp-10h]
  interface__0 typa; // [sp+4h] [bp-10h]
  int v13; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(r10_0 + 8);
  v4 = v1.flag & 0x1F;
  if ( v4 - 20 <= 1 )
  {
    goto LABEL_x5C4;
  }

  if ( v4 == 22 )
  {
    if ( !v1.typ_->PtrBytes )
    {
      return 0;
    }

LABEL_x5C4:
    v13 = v1.flag & 0x1F;
    if ( v4 > 20 )
    {
      if ( v4 > 22 )
      {
        if ( v4 == 23 )
        {
LABEL_x5F8:
          v5 = *(_DWORD *)v1.ptr != 0;
          goto LABEL_x644;
        }

        if ( v4 != 26 )
        {
          goto LABEL_x740;
        }
      }
    }

    else if ( v4 - 18 > 1 )
    {
      if ( v4 != 20 )
      {
LABEL_x740:
        typa.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)typa.data + 1) = 19;
        *(_DWORD *)typa.data = "reflect.Value.IsNil";
        *((_DWORD *)typa.data + 2) = v13;
        typa._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(typa);
      }

      goto LABEL_x5F8;
    }

    if ( (v1.flag & 0x200) != 0 )
    {
      goto LABEL_x64C;
    }

    if ( (v1.flag & 0x80) != 0 )
    {
      ptr = *(unsafe_Pointer *)v1.ptr;
    }
    else
    {
      ptr = v1.ptr;
    }

    v5 = ptr != nullptr;

LABEL_x644:
    if ( !v5 )
    {
      return 0;
    }

LABEL_x64C:
    v7 = v2.flag & 0x1F;
    v13 = v7;
    if ( v7 > 20 )
    {
      if ( v7 > 22 )
      {
        if ( v7 == 23 )
        {
LABEL_x68C:
          v8 = *(_DWORD *)v2.ptr == 0;
          return !v8;
        }

        if ( v7 != 26 )
        {
LABEL_x708:
          typ.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
          *((_DWORD *)typ.data + 1) = 19;
          *(_DWORD *)typ.data = "reflect.Value.IsNil";
          *((_DWORD *)typ.data + 2) = v13;
          typ._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
          runtime_gopanic(typ);
          goto LABEL_x740;
        }
      }
    }

    else if ( v7 - 18 > 1 )
    {
      if ( v7 != 20 )
      {
        goto LABEL_x708;
      }

      goto LABEL_x68C;
    }

    if ( (v2.flag & 0x200) != 0 )
    {
      v8 = 0;
    }
    else
    {
      if ( (v2.flag & 0x80) != 0 )
      {
        v9 = *(unsafe_Pointer *)v2.ptr;
      }
      else
      {
        v9 = v2.ptr;
      }

      v8 = v9 == nullptr;
    }

    return !v8;
  }

  if ( v4 == 23 )
  {
    goto LABEL_x5C4;
  }

  return 0;
}
