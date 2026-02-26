// reflect.Value.UnsafePointer
void *__gostk reflect_Value_UnsafePointer(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r1
  _ptr_internal_abi_Type typ; // r1
  void **ptr; // r0
  interface__0 v7; // [sp+4h] [bp-10h]
  interface__0 v8; // [sp+4h] [bp-10h]
  interface__0 v9; // [sp+4h] [bp-10h]
  interface__0 v10; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v.flag & 0x1F;
  if ( v3 > 21 )
  {
    if ( v3 <= 23 )
    {
      if ( v3 != 22 )
      {
        return *(void **)v.ptr;
      }

      typ = v.typ_;
      if ( !v.typ_->PtrBytes )
      {
        if ( reflect_verifyNotInHeapPtr(*(_DWORD *)v.ptr) )
        {
          return *(void **)v.ptr;
        }

        goto LABEL_xD070;
      }

      goto LABEL_xCFDC;
    }

    if ( v3 == 24 )
    {
      return *(void **)v.ptr;
    }

    if ( v3 == 26 )
    {
      typ = v.typ_;

LABEL_xCFDC:
      if ( typ->Size_ == 4 && typ->PtrBytes )
      {
        if ( (v.flag & 0x80) != 0 )
        {
          return *(void **)v.ptr;
        }
        else
        {
          return v.ptr;
        }
      }

      v7._type = (internal_abi_Type *)&RTYPE_string;
      v7.data = &sCanTCallPointe;
      runtime_gopanic(v7);
    }

LABEL_xD038:
    v8.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)v8.data + 1) = 27;
    *(_DWORD *)v8.data = "reflect.Value.UnsafePointer";
    *((_DWORD *)v8.data + 2) = v.flag & 0x1F;
    v8._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(v8);

LABEL_xD070:
    v9._type = (internal_abi_Type *)&RTYPE_string;
    v9.data = &sReflectReflect_1;
    runtime_gopanic(v9);
    goto LABEL_xD084;
  }

  if ( v3 == 18 )
  {
    typ = v.typ_;
    goto LABEL_xCFDC;
  }

  if ( v3 != 19 )
  {
    if ( v3 == 21 )
    {
      typ = v.typ_;
      goto LABEL_xCFDC;
    }

    goto LABEL_xD038;
  }

  if ( (v.flag & 0x200) != 0 )
  {
    return reflect_methodValueCall;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
LABEL_xD084:
    v10._type = (internal_abi_Type *)&RTYPE_string;
    v10.data = &sCanTCallPointe;
    runtime_gopanic(v10);
  }

  if ( (v.flag & 0x80) != 0 )
  {
    ptr = *(void ***)v.ptr;
  }
  else
  {
    ptr = (void **)v.ptr;
  }

  if ( ptr )
  {
    return *ptr;
  }

  return ptr;
}
