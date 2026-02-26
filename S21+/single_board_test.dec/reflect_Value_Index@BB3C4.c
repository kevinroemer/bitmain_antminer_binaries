// reflect.Value.Index
reflect_Value __gostk reflect_Value_Index(reflect_Value v, int i)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  uintptr Size; // r1
  int v6; // r3
  uintptr v7; // r2
  int v8; // r0
  int v9; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  interface__0 ea; // [sp+4h] [bp-10h]
  interface__0 eb; // [sp+4h] [bp-10h]
  interface__0 ec; // [sp+4h] [bp-10h]
  int v14; // [sp+10h] [bp-4h]
  reflect_Value result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v.flag & 0x1F;
  if ( v4 == 17 )
  {
    if ( i < v.typ_[1].Hash )
    {
      Size = v.typ_[1].Size_;
      if ( (v.flag & 0x60) != 0 )
      {
        v6 = 32;
      }
      else
      {
        v6 = 0;
      }

      result.typ_ = (_ptr_internal_abi_Type)v.typ_[1].Size_;
      result.ptr = (char *)v.ptr + i * *(_DWORD *)Size;
      result.flag = v6 | v.flag & 0x180 | *(_BYTE *)(Size + 15) & 0x1F;
      return result;
    }

LABEL_x570:
    ec._type = (internal_abi_Type *)&RTYPE_string;
    ec.data = &sReflectArrayIn;
    runtime_gopanic(ec);
  }

  if ( v4 == 23 )
  {
    if ( (unsigned int)i < *((_DWORD *)v.ptr + 1) )
    {
      v7 = v.typ_[1].Size_;
      if ( (v.flag & 0x60) != 0 )
      {
        v8 = 32;
      }
      else
      {
        v8 = 0;
      }

      result.typ_ = (_ptr_internal_abi_Type)v.typ_[1].Size_;
      result.ptr = (unsafe_Pointer)(*(_DWORD *)v.ptr + i * *(_DWORD *)v7);
      result.flag = v8 | *(_BYTE *)(v7 + 15) & 0x1F | 0x180;
      return result;
    }

LABEL_x55C:
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = "R71";
    runtime_gopanic(eb);
    goto LABEL_x570;
  }

  if ( v4 != 24 )
  {
LABEL_x520:
    v14 = v4;
    ea.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)ea.data + 1) = 19;
    *(_DWORD *)ea.data = "reflect.Value.Index";
    *((_DWORD *)ea.data + 2) = v14;
    ea._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(ea);
    goto LABEL_x55C;
  }

  if ( (unsigned int)i >= *((_DWORD *)v.ptr + 1) )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "E@1";
    runtime_gopanic(e);
    goto LABEL_x520;
  }

  if ( (v.flag & 0x60) != 0 )
  {
    v9 = 32;
  }
  else
  {
    v9 = 0;
  }

  result.typ_ = reflect_uint8Type;
  result.ptr = (unsafe_Pointer)(*(_DWORD *)v.ptr + i);
  result.flag = v9 | 0x88;
  return result;
}
