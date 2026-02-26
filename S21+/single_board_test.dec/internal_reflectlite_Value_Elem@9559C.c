// internal/reflectlite.Value.Elem
internal_reflectlite_Value __gostk internal_reflectlite_Value_Elem(internal_reflectlite_Value v)
{
  int v1; // r10
  int v2; // r1
  void *ptr; // r1
  internal_abi_Type *v4; // r1
  void *v5; // r0
  internal_abi_Type *v6; // r0
  internal_abi_Kind Kind; // r1
  unsigned int v8; // r2
  void *v9; // r1
  int v10; // r3
  interface__0 e; // [sp+4h] [bp-14h]
  void *v12; // [sp+14h] [bp-4h]
  internal_reflectlite_Value result; // [sp+28h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x1F) == 20 )
  {
    if ( internal_abi__ptr_Type_NumMethod(v.typ_) )
    {
      v4 = *(internal_abi_Type **)v.ptr;
      if ( *(_DWORD *)v.ptr )
      {
        v4 = (internal_abi_Type *)v4->PtrBytes;
      }

      v5 = *((void **)v.ptr + 1);
    }
    else
    {
      v4 = *(internal_abi_Type **)v.ptr;
      v5 = *((void **)v.ptr + 1);
    }

    v12 = v5;
    v6 = v4;
    if ( v4 )
    {
      Kind = v4->Kind_;
      v8 = Kind & 0x1F;
      if ( (Kind & 0x20) == 0 )
      {
        v8 |= 128u;
      }

      v9 = v12;
    }
    else
    {
      v8 = 0;
      v6 = nullptr;
      v9 = nullptr;
    }

    if ( v8 )
    {
      if ( (v.flag & 0x60) != 0 )
      {
        v10 = 32;
      }
      else
      {
        v10 = 0;
      }

      v8 |= v10;
    }

    result.typ_ = v6;
    result.ptr = v9;
    result.flag = v8;
  }
  else
  {
    if ( (v.flag & 0x1F) != 22 )
    {
      e.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
      *((_DWORD *)e.data + 1) = 22;
      *(_DWORD *)e.data = "reflectlite.Value.Elem";
      *((_BYTE *)e.data + 8) = v.flag & 0x1F;
      e._type = &RTYPE__ptr_internal_reflectlite_ValueError;
      runtime_gopanic(e);
    }

    if ( (v.flag & 0x80) != 0 )
    {
      ptr = *(void **)v.ptr;
    }
    else
    {
      ptr = v.ptr;
    }

    if ( ptr )
    {
      result.typ_ = (internal_abi_Type *)v.typ_[1].Size_;
      result.ptr = ptr;
      result.flag = v.flag & 0x60 | result.typ_->Kind_ & 0x1F | 0x180;
    }
    else
    {
      result.typ_ = nullptr;
      result.ptr = nullptr;
      result.flag = 0;
    }
  }

  return result;
}
