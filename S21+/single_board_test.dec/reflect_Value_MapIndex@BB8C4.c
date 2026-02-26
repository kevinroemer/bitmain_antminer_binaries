// reflect.Value.MapIndex
reflect_Value __gostk reflect_Value_MapIndex(reflect_Value v, reflect_Value key)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r1
  internal_abi_Type *dst; // r2
  runtime_hmap *ptr; // r2
  void *v8; // r0
  void *p_ptr; // r1
  runtime_hmap *v10; // r3
  int v11; // r1
  reflect_ValueError *p_reflect_ValueError; // r0
  interface__0 v13; // [sp+4h] [bp-34h]
  interface__0 v14; // [sp+4h] [bp-34h]
  string v15; // [sp+4h] [bp-34h]
  interface__0 v16; // [sp+4h] [bp-34h]
  string v17; // [sp+10h] [bp-28h]
  reflect_Value v18; // [sp+20h] [bp-18h]
  reflect_Kind v19; // [sp+30h] [bp-8h]
  uint8 *str; // [sp+34h] [bp-4h]
  reflect_Value result; // [sp+54h] [bp+1Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = v.flag & 0x1F;
  if ( v5 != 21 )
  {
LABEL_xAD8:
    v19 = v5;
    v15 = reflect_valueMethodName();
    str = v15.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = v15.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_xB38;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v19;
      v16._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      v16.data = p_reflect_ValueError;
      runtime_gopanic(v16);

LABEL_xB38:
      runtime_gcWriteBarrier1();
      *v2 = str;
    }
  }

  dst = (internal_abi_Type *)v.typ_[1].Size_;
  if ( (reflect_stringType == dst || (key.flag & 0x1F) == 24)
    && key.typ_ == dst
    && *(_DWORD *)v.typ_[1].PtrBytes <= 128u )
  {
    if ( v.typ_->Size_ == 4 && v.typ_->PtrBytes )
    {
      if ( (v.flag & 0x80) != 0 )
      {
        ptr = *(runtime_hmap **)v.ptr;
      }
      else
      {
        ptr = (runtime_hmap *)v.ptr;
      }

      v8 = reflect_mapaccess_faststr((internal_abi_MapType *)v.typ_, ptr, *(string *)key.ptr);
      goto LABEL_xA2C;
    }

    goto LABEL_xAC4;
  }

  v17.str = (uint8 *)"reflect.Value.MapIndex";
  v17.len = 22;
  v18 = reflect_Value_assignTo(key, v17, dst, nullptr);
  p_ptr = v18.ptr;
  key.ptr = v18.ptr;
  key.flag = v18.flag;
  if ( (v18.flag & 0x80) == 0 )
  {
    p_ptr = &key.ptr;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
    v13._type = (internal_abi_Type *)&RTYPE_string;
    v13.data = &sCanTCallPointe;
    runtime_gopanic(v13);

LABEL_xAC4:
    v14._type = (internal_abi_Type *)&RTYPE_string;
    v14.data = &sCanTCallPointe;
    runtime_gopanic(v14);
    goto LABEL_xAD8;
  }

  if ( (v.flag & 0x80) != 0 )
  {
    v10 = *(runtime_hmap **)v.ptr;
  }
  else
  {
    v10 = (runtime_hmap *)v.ptr;
  }

  v8 = reflect_mapaccess((internal_abi_MapType *)v.typ_, v10, p_ptr);

LABEL_xA2C:
  if ( v8 )
  {
    if ( ((key.flag | v.flag) & 0x60) != 0 )
    {
      v11 = 32;
    }
    else
    {
      v11 = 0;
    }

    return reflect_copyVal(
             (internal_abi_Type *)v.typ_[1].PtrBytes,
             *(_BYTE *)(v.typ_[1].PtrBytes + 15) & 0x1F | (unsigned int)v11,
             v8);
  }
  else
  {
    memset(&result, 0, sizeof(result));
  }

  return result;
}
