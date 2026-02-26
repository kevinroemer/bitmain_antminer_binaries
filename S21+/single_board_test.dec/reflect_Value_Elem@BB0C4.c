// reflect.Value.Elem
reflect_Value __gostk reflect_Value_Elem(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  char flag; // r0
  int v4; // r1
  _ptr_internal_abi_Type typ; // r1
  unsafe_Pointer ptr; // r2
  internal_abi_Type *v7; // r1
  void *v8; // r0
  internal_abi_Type *v9; // r0
  internal_abi_Kind Kind; // r1
  reflect_flag v11; // r2
  void *v12; // r1
  int v13; // r3
  interface__0 p; // [sp+4h] [bp-18h]
  interface__0 pa; // [sp+4h] [bp-18h]
  unsigned int k; // [sp+10h] [bp-Ch]
  void *v17; // [sp+18h] [bp-4h]
  reflect_Value result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  flag = v.flag;
  v4 = v.flag & 0x1F;
  if ( v4 != 20 )
  {
    if ( v4 == 22 )
    {
      if ( (v.flag & 0x80) == 0 )
      {
        typ = v.typ_;
        ptr = v.ptr;

LABEL_x140:
        if ( ptr )
        {
          result.typ_ = (_ptr_internal_abi_Type)typ[1].Size_;
          result.ptr = ptr;
          result.flag = flag & 0x60 | result.typ_->Kind_ & 0x1F | 0x180;
        }
        else
        {
          result.typ_ = nullptr;
          result.ptr = nullptr;
          result.flag = 0;
        }

        return result;
      }

      typ = v.typ_;
      if ( (v.typ_->Kind_ & 0x20) != 0 )
      {
LABEL_x12C:
        ptr = *(unsafe_Pointer *)v.ptr;
        goto LABEL_x140;
      }

      if ( reflect_verifyNotInHeapPtr(*(_DWORD *)v.ptr) )
      {
        flag = v.flag;
        typ = v.typ_;
        goto LABEL_x12C;
      }

      p._type = (internal_abi_Type *)&RTYPE_string;
      p.data = &sReflectReflect;
      runtime_gopanic(p);
    }

    k = v4;
    pa.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)pa.data + 1) = 18;
    *(_DWORD *)pa.data = "reflect.Value.Elem";
    *((_DWORD *)pa.data + 2) = k;
    pa._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(pa);
  }

  if ( internal_abi__ptr_Type_NumMethod(v.typ_) )
  {
    v7 = *(internal_abi_Type **)v.ptr;
    if ( *(_DWORD *)v.ptr )
    {
      v7 = (internal_abi_Type *)v7->PtrBytes;
    }

    v8 = *((void **)v.ptr + 1);
  }
  else
  {
    v7 = *(internal_abi_Type **)v.ptr;
    v8 = *((void **)v.ptr + 1);
  }

  v17 = v8;
  v9 = v7;
  if ( v7 )
  {
    Kind = v7->Kind_;
    v11 = Kind & 0x1F;
    if ( (Kind & 0x20) == 0 )
    {
      v11 |= 128u;
    }

    v12 = v17;
  }
  else
  {
    v11 = 0;
    v9 = nullptr;
    v12 = nullptr;
  }

  if ( v11 )
  {
    if ( (v.flag & 0x60) != 0 )
    {
      v13 = 32;
    }
    else
    {
      v13 = 0;
    }

    v11 |= v13;
  }

  result.typ_ = v9;
  result.ptr = v12;
  result.flag = v11;
  return result;
}
