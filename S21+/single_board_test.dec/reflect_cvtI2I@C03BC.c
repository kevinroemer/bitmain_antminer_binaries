// reflect.cvtI2I
reflect_Value __gostk reflect_cvtI2I(reflect_Value v, reflect_Type_0 typ)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  unsafe_Pointer ptr; // r1
  _BOOL4 v6; // r2
  unsafe_Pointer v7; // r2
  int v8; // r0
  reflect_Value v9; // [sp+4h] [bp-24h]
  interface__0 v10; // [sp+4h] [bp-24h]
  reflect_Value v11; // [sp+Ch] [bp-1Ch]
  reflect_Value result; // [sp+40h] [bp+18h]
  reflect_Value v13; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v.flag & 0x1F;
  if ( v4 > 20 )
  {
    if ( v4 > 22 )
    {
      if ( v4 == 23 )
      {
LABEL_x40C:
        ptr = v.ptr;
        v6 = *(_DWORD *)v.ptr != 0;
        goto LABEL_x464;
      }

      if ( v4 != 26 )
      {
        goto LABEL_x514;
      }
    }
  }

  else if ( v4 - 18 > 1 )
  {
    if ( v4 != 20 )
    {
LABEL_x514:
      v10.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)v10.data + 1) = 19;
      *(_DWORD *)v10.data = "reflect.Value.IsNil";
      *((_DWORD *)v10.data + 2) = v.flag & 0x1F;
      v10._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(v10);
    }

    goto LABEL_x40C;
  }

  if ( (v.flag & 0x200) != 0 )
  {
    ptr = v.ptr;

LABEL_x46C:
    v9.typ_ = v.typ_;
    *(_QWORD *)&v9.ptr = __PAIR64__(v.flag, (unsigned int)ptr);
    v13 = reflect_Value_Elem(v9);
    return reflect_cvtT2I(v13, typ);
  }

  ptr = v.ptr;
  if ( (v.flag & 0x80) != 0 )
  {
    v7 = *(unsafe_Pointer *)v.ptr;
  }
  else
  {
    v7 = v.ptr;
  }

  v6 = v7 != nullptr;

LABEL_x464:
  if ( v6 )
  {
    goto LABEL_x46C;
  }

  v11 = reflect_Zero(typ);
  if ( (v.flag & 0x60) != 0 )
  {
    v8 = 32;
  }
  else
  {
    v8 = 0;
  }

  result.typ_ = v11.typ_;
  result.ptr = v11.ptr;
  result.flag = v11.flag | v8;
  return result;
}
