// reflect.Value.Pointer
uintptr __gostk reflect_Value_Pointer(reflect_Value v)
{
  unsafe_Pointer *v1; // r8
  int v2; // r10
  int v3; // r1
  _DWORD *ptr; // r0
  unsigned int v5; // r2
  _ptr_internal_abi_Type typ; // r2
  interface__0 v7; // [sp+4h] [bp-14h]
  interface__0 v8; // [sp+4h] [bp-14h]
  interface__0 v9; // [sp+4h] [bp-14h]
  interface__0 v10; // [sp+4h] [bp-14h]
  uintptr val; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( reflect_dummy.b )
  {
    reflect_dummy.x._type = (internal_abi_Type *)&RTYPE_unsafe_Pointer;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      ptr = v.ptr;
      *v1 = v.ptr;
      v1[1] = reflect_dummy.x.data;
    }
    else
    {
      ptr = v.ptr;
    }

    reflect_dummy.x.data = ptr;
  }
  else
  {
    ptr = v.ptr;
  }

  v5 = v.flag & 0x1F;
  if ( v5 > 21 )
  {
    if ( v5 <= 23 )
    {
      if ( v5 != 22 )
      {
        return *ptr;
      }

      typ = v.typ_;
      if ( !v.typ_->PtrBytes )
      {
        val = *ptr;
        if ( reflect_verifyNotInHeapPtr(*ptr) )
        {
          return val;
        }

        goto LABEL_x2D8;
      }

      goto LABEL_x254;
    }

    if ( v5 == 24 )
    {
      return *ptr;
    }

    if ( v5 == 26 )
    {
      typ = v.typ_;

LABEL_x254:
      if ( typ->Size_ == 4 && typ->PtrBytes )
      {
        if ( (v.flag & 0x80) != 0 )
        {
          return *ptr;
        }

        return (uintptr)ptr;
      }

      v7._type = (internal_abi_Type *)&RTYPE_string;
      v7.data = &sCanTCallPointe;
      runtime_gopanic(v7);
    }

LABEL_x2A0:
    v8.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)v8.data + 1) = 21;
    *(_DWORD *)v8.data = "reflect.Value.Pointer";
    *((_DWORD *)v8.data + 2) = v.flag & 0x1F;
    v8._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(v8);

LABEL_x2D8:
    v9._type = (internal_abi_Type *)&RTYPE_string;
    v9.data = &sReflectReflect_0;
    runtime_gopanic(v9);
    goto LABEL_x2EC;
  }

  if ( v5 == 18 )
  {
    typ = v.typ_;
    goto LABEL_x254;
  }

  if ( v5 != 19 )
  {
    if ( v5 == 21 )
    {
      typ = v.typ_;
      goto LABEL_x254;
    }

    goto LABEL_x2A0;
  }

  if ( (v.flag & 0x200) != 0 )
  {
    return (uintptr)reflect_methodValueCall;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
LABEL_x2EC:
    v10._type = (internal_abi_Type *)&RTYPE_string;
    v10.data = &sCanTCallPointe;
    runtime_gopanic(v10);
  }

  if ( (v.flag & 0x80) != 0 )
  {
    ptr = (_DWORD *)*ptr;
  }

  if ( ptr )
  {
    return *ptr;
  }

  return (uintptr)ptr;
}
