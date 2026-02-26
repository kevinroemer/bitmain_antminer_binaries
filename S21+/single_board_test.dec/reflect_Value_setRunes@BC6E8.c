// reflect.Value.setRunes
void __gostk reflect_Value_setRunes(reflect_Value v, _slice_int32 x)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  char flag; // r0
  int v6; // r0
  unsigned int v7; // r1
  uintptr PtrBytes; // r0
  _DWORD *ptr; // r1
  int32 *array; // r0
  reflect_ValueError *p_reflect_ValueError; // r0
  interface__0 f; // [sp+4h] [bp-18h]
  string fa; // [sp+4h] [bp-18h]
  interface__0 fb; // [sp+4h] [bp-18h]
  reflect_Kind v15; // [sp+14h] [bp-8h]
  uint8 *str; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( (v.flag & 0x60) != 0 || (v.flag & 0x100) == 0 )
  {
    reflect_flag_mustBeAssignableSlow(v.flag);
    flag = v.flag;
  }

  v6 = flag & 0x1F;
  if ( v6 != 23 )
  {
LABEL_xC800:
    v15 = v6;
    fa = reflect_valueMethodName();
    str = fa.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = fa.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_xC860;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v15;
      fb._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      fb.data = p_reflect_ValueError;
      runtime_gopanic(fb);

LABEL_xC860:
      runtime_gcWriteBarrier1();
      *v2 = str;
    }
  }

  v7 = v.typ_->Kind_ & 0x1F;
  if ( v7 > 18 )
  {
    switch ( v7 )
    {
      case 21u:
        PtrBytes = v.typ_[1].PtrBytes;
        goto LABEL_xC794;

      case 22u:
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xC794;

      case 23u:
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xC794;
    }
  }
  else
  {
    if ( v7 == 17 )
    {
      PtrBytes = v.typ_[1].Size_;
      goto LABEL_xC794;
    }

    if ( v7 == 18 )
    {
      PtrBytes = v.typ_[1].Size_;
      goto LABEL_xC794;
    }
  }

  PtrBytes = 0;

LABEL_xC794:
  if ( (*(_BYTE *)(PtrBytes + 15) & 0x1F) != 5 )
  {
    f._type = (internal_abi_Type *)&RTYPE_string;
    f.data = &sReflectValueSe_9;
    runtime_gopanic(f);
    goto LABEL_xC800;
  }

  ptr = v.ptr;
  *((_DWORD *)v.ptr + 1) = x.len;
  *((_DWORD *)v.ptr + 2) = x.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = x.array;
    *v2 = x.array;
    v2[1] = *ptr;
  }
  else
  {
    array = x.array;
  }

  *ptr = array;
}
