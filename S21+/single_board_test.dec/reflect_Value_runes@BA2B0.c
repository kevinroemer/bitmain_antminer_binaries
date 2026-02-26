// reflect.Value.runes
_slice_int32 __gostk reflect_Value_runes(reflect_Value v)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  unsigned int v5; // r1
  uintptr PtrBytes; // r0
  reflect_ValueError *p_reflect_ValueError; // r0
  interface__0 e; // [sp+4h] [bp-18h]
  string ea; // [sp+4h] [bp-18h]
  interface__0 eb; // [sp+4h] [bp-18h]
  reflect_Kind v11; // [sp+14h] [bp-8h]
  uint8 *str; // [sp+18h] [bp-4h]
  _slice_int32 result; // [sp+2Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = v.flag & 0x1F;
  if ( v4 != 23 )
  {
LABEL_x380:
    v11 = v4;
    ea = reflect_valueMethodName();
    str = ea.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = ea.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x3E0;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v11;
      eb._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      eb.data = p_reflect_ValueError;
      runtime_gopanic(eb);

LABEL_x3E0:
      runtime_gcWriteBarrier1();
      *v1 = str;
    }
  }

  v5 = v.typ_->Kind_ & 0x1F;
  if ( v5 > 18 )
  {
    switch ( v5 )
    {
      case 21u:
        PtrBytes = v.typ_[1].PtrBytes;
        goto LABEL_x33C;

      case 22u:
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_x33C;

      case 23u:
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_x33C;
    }
  }
  else
  {
    if ( v5 == 17 )
    {
      PtrBytes = v.typ_[1].Size_;
      goto LABEL_x33C;
    }

    if ( v5 == 18 )
    {
      PtrBytes = v.typ_[1].Size_;
      goto LABEL_x33C;
    }
  }

  PtrBytes = 0;

LABEL_x33C:
  if ( (*(_BYTE *)(PtrBytes + 15) & 0x1F) != 5 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "UU1";
    runtime_gopanic(e);
    goto LABEL_x380;
  }

  result.array = *(int32 **)v.ptr;
  result.len = *((_DWORD *)v.ptr + 1);
  result.cap = *((_DWORD *)v.ptr + 2);
  return result;
}
