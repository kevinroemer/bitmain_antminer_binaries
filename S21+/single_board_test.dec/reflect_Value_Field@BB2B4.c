// reflect.Value.Field
reflect_Value __gostk reflect_Value_Field(reflect_Value v, int i)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  uintptr v5; // r3
  reflect_flag v6; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  interface__0 ea; // [sp+4h] [bp-10h]
  int v9; // [sp+10h] [bp-4h]
  reflect_Value result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v.flag & 0x1F;
  if ( v4 != 25 )
  {
LABEL_x360:
    v9 = v4;
    ea.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)ea.data + 1) = 19;
    *(_DWORD *)ea.data = "reflect.Value.Field";
    *((_DWORD *)ea.data + 2) = v9;
    ea._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(ea);
  }

  if ( i >= v.typ_[1].Hash )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectFieldIn;
    runtime_gopanic(e);
    goto LABEL_x360;
  }

  v5 = v.typ_[1].PtrBytes + 12 * i;
  v6 = *(_BYTE *)(*(_DWORD *)(v5 + 4) + 15) & 0x1F | v.flag & 0x1A0;
  if ( (**(_BYTE **)v5 & 1) == 0 )
  {
    if ( (**(_BYTE **)v5 & 8) != 0 )
    {
      v6 |= 64u;
    }
    else
    {
      v6 |= 32u;
    }
  }

  result.typ_ = *(_ptr_internal_abi_Type *)(v5 + 4);
  result.ptr = (char *)v.ptr + *(_DWORD *)(v5 + 8);
  result.flag = v6;
  return result;
}
