// internal/reflectlite.Swapper
funcint_comma_int __gostk internal_reflectlite_Swapper(interface__0 slice)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  int v5; // r2
  internal_unsafeheader_Slice *data; // r1
  unsigned int v7; // r2
  struct__F_uintptr_X0__slice_string_ *p_struct__F_uintptr_X0__slice_string_; // r0
  string *v9; // r1
  struct__F_uintptr_X0__slice_unsafe_Pointer_ *p_struct__F_uintptr_X0__slice_unsafe_Pointer_; // r0
  unsafe_Pointer *v11; // r1
  struct__F_uintptr_X0__slice_int16_ *p_struct__F_uintptr_X0__slice_int16_; // r0
  int16 *v13; // r1
  struct__F_uintptr_X0__slice_int8_ *p_struct__F_uintptr_X0__slice_int8_; // r0
  int8 *v15; // r1
  struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_ *p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_; // r0
  internal_unsafeheader_Slice *v17; // r1
  internal_abi_Type *v18; // r2
  void *v19; // r3
  struct__F_uintptr_X0__slice_int64_ *p_struct__F_uintptr_X0__slice_int64_; // r0
  int64 *v21; // r1
  struct__F_uintptr_X0__slice_int32_ *p_struct__F_uintptr_X0__slice_int32_; // r0
  int32 *v23; // r1
  internal_reflectlite_Value v; // [sp+4h] [bp-78h]
  interface__0 va; // [sp+4h] [bp-78h]
  interface__0 vb; // [sp+4h] [bp-78h]
  internal_reflectlite_Type_0 v_4a; // [sp+8h] [bp-74h]
  internal_abi_Type *v_4; // [sp+8h] [bp-74h]
  int v29; // [sp+10h] [bp-6Ch]
  uintptr size; // [sp+14h] [bp-68h]
  int v31; // [sp+18h] [bp-64h]
  signed __int32 v32; // [sp+1Ch] [bp-60h]
  signed __int32 v33; // [sp+20h] [bp-5Ch]
  signed __int32 v34; // [sp+24h] [bp-58h]
  signed __int32 v35; // [sp+28h] [bp-54h]
  signed __int32 v36; // [sp+2Ch] [bp-50h]
  signed __int32 v37; // [sp+30h] [bp-4Ch]
  signed __int32 Len; // [sp+34h] [bp-48h]
  signed __int32 v39; // [sp+38h] [bp-44h]
  signed __int32 v40; // [sp+3Ch] [bp-40h]
  signed __int32 v41; // [sp+40h] [bp-3Ch]
  signed __int32 Cap; // [sp+44h] [bp-38h]
  signed __int32 v43; // [sp+48h] [bp-34h]
  internal_reflectlite_rtype v44; // [sp+4Ch] [bp-30h]
  internal_unsafeheader_Slice *v45; // [sp+50h] [bp-2Ch]
  void *tmp; // [sp+58h] [bp-24h]
  string *v47; // [sp+5Ch] [bp-20h]
  unsafe_Pointer *v48; // [sp+60h] [bp-1Ch]
  int8 *v49; // [sp+64h] [bp-18h]
  int16 *v50; // [sp+68h] [bp-14h]
  int32 *v51; // [sp+6Ch] [bp-10h]
  int64 *v52; // [sp+70h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  type = slice._type;
  if ( slice._type )
  {
    v5 = slice._type->Kind_ & 0x1F;
    if ( (slice._type->Kind_ & 0x20) == 0 )
    {
      v5 |= 128u;
    }

    data = (internal_unsafeheader_Slice *)slice.data;
  }
  else
  {
    v5 = 0;
    data = nullptr;
    type = nullptr;
  }

  v31 = v5;
  if ( (v5 & 0x1F) != 23 )
  {
LABEL_x3138:
    vb.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    *((_DWORD *)vb.data + 1) = 7;
    *(_DWORD *)vb.data = "Swapper";
    *((_BYTE *)vb.data + 8) = v31 & 0x1F;
    vb._type = &RTYPE__ptr_internal_reflectlite_ValueError;
    runtime_gopanic(vb);
  }

  v45 = data;
  v44.Type = type;
  v.typ_ = type;
  *(_QWORD *)&v.ptr = __PAIR64__(v5, (unsigned int)data);
  v29 = internal_reflectlite_Value_Len(v);
  if ( !v29 )
  {
    return (funcint_comma_int)&off_323338;
  }

  if ( v29 == 1 )
  {
    return (funcint_comma_int)&off_32333C;
  }

  if ( !v31 )
  {
    va.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    *((_DWORD *)va.data + 1) = 22;
    *(_DWORD *)va.data = "reflectlite.Value.Type";
    *((_BYTE *)va.data + 8) = 0;
    va._type = &RTYPE__ptr_internal_reflectlite_ValueError;
    runtime_gopanic(va);
    goto LABEL_x3138;
  }

  v_4a = internal_reflectlite_rtype_Elem(v44);
  v_4 = (internal_abi_Type *)((int (__gostk *)(void *))v_4a.tab[3].Inter)(v_4a.data);
  v7 = v_4->Size_;
  size = v_4->Size_;
  if ( !v_4->PtrBytes )
  {
    if ( v7 > 2 )
    {
      if ( v7 == 4 )
      {
        Len = v45->Len;
        Cap = v45->Cap;
        v51 = (int32 *)v45->Data;
        p_struct__F_uintptr_X0__slice_int32_ = (struct__F_uintptr_X0__slice_int32_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_int32_);
        p_struct__F_uintptr_X0__slice_int32_->F = (uintptr)internal_reflectlite_Swapper_func6;
        p_struct__F_uintptr_X0__slice_int32_->X0.len = Len;
        p_struct__F_uintptr_X0__slice_int32_->X0.cap = Cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v23 = v51;
          *v1 = v51;
        }
        else
        {
          v23 = v51;
        }

        p_struct__F_uintptr_X0__slice_int32_->X0.array = v23;
        return (funcint_comma_int)p_struct__F_uintptr_X0__slice_int32_;
      }

      if ( v7 == 8 )
      {
        v39 = v45->Len;
        v43 = v45->Cap;
        v52 = (int64 *)v45->Data;
        p_struct__F_uintptr_X0__slice_int64_ = (struct__F_uintptr_X0__slice_int64_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_int64_);
        p_struct__F_uintptr_X0__slice_int64_->F = (uintptr)internal_reflectlite_Swapper_func5;
        p_struct__F_uintptr_X0__slice_int64_->X0.len = v39;
        p_struct__F_uintptr_X0__slice_int64_->X0.cap = v43;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v21 = v52;
          *v1 = v52;
        }
        else
        {
          v21 = v52;
        }

        p_struct__F_uintptr_X0__slice_int64_->X0.array = v21;
        return (funcint_comma_int)p_struct__F_uintptr_X0__slice_int64_;
      }
    }
    else
    {
      if ( v7 == 1 )
      {
        v36 = v45->Len;
        v40 = v45->Cap;
        v49 = (int8 *)v45->Data;
        p_struct__F_uintptr_X0__slice_int8_ = (struct__F_uintptr_X0__slice_int8_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_int8_);
        p_struct__F_uintptr_X0__slice_int8_->F = (uintptr)internal_reflectlite_Swapper_func8;
        p_struct__F_uintptr_X0__slice_int8_->X0.len = v36;
        p_struct__F_uintptr_X0__slice_int8_->X0.cap = v40;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v15 = v49;
          *v1 = v49;
        }
        else
        {
          v15 = v49;
        }

        p_struct__F_uintptr_X0__slice_int8_->X0.array = v15;
        return (funcint_comma_int)p_struct__F_uintptr_X0__slice_int8_;
      }

      if ( v7 == 2 )
      {
        v37 = v45->Len;
        v41 = v45->Cap;
        v50 = (int16 *)v45->Data;
        p_struct__F_uintptr_X0__slice_int16_ = (struct__F_uintptr_X0__slice_int16_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_int16_);
        p_struct__F_uintptr_X0__slice_int16_->F = (uintptr)internal_reflectlite_Swapper_func7;
        p_struct__F_uintptr_X0__slice_int16_->X0.len = v37;
        p_struct__F_uintptr_X0__slice_int16_->X0.cap = v41;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v13 = v50;
          *v1 = v50;
        }
        else
        {
          v13 = v50;
        }

        p_struct__F_uintptr_X0__slice_int16_->X0.array = v13;
        return (funcint_comma_int)p_struct__F_uintptr_X0__slice_int16_;
      }
    }

LABEL_x2F7C:
    tmp = internal_reflectlite_unsafe_New(v_4);
    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_ = (struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_);
    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_->F = (uintptr)internal_reflectlite_Swapper_func9;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v17 = v45;
      *v1 = v45;
      v18 = v_4;
      v1[1] = v_4;
      v19 = tmp;
      v1[2] = tmp;
    }
    else
    {
      v17 = v45;
      v18 = v_4;
      v19 = tmp;
    }

    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_->X0 = v17;
    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_->X1 = size;
    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_->X2 = v18;
    p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_->X3 = v19;
    return (funcint_comma_int)p_struct__F_uintptr_X0__ptr_unsafeheader_Slice_X1_uintptr_X2__ptr_abi_Type_X3_unsafe_Pointer_;
  }

  if ( v7 != 4 )
  {
    if ( (v_4->Kind_ & 0x1F) == 24 )
    {
      v32 = v45->Len;
      v33 = v45->Cap;
      v47 = (string *)v45->Data;
      p_struct__F_uintptr_X0__slice_string_ = (struct__F_uintptr_X0__slice_string_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_string_);
      p_struct__F_uintptr_X0__slice_string_->F = (uintptr)internal_reflectlite_Swapper_func4;
      p_struct__F_uintptr_X0__slice_string_->X0.len = v32;
      p_struct__F_uintptr_X0__slice_string_->X0.cap = v33;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v9 = v47;
        *v1 = v47;
      }
      else
      {
        v9 = v47;
      }

      p_struct__F_uintptr_X0__slice_string_->X0.array = v9;
      return (funcint_comma_int)p_struct__F_uintptr_X0__slice_string_;
    }

    goto LABEL_x2F7C;
  }

  v34 = v45->Len;
  v35 = v45->Cap;
  v48 = (unsafe_Pointer *)v45->Data;
  p_struct__F_uintptr_X0__slice_unsafe_Pointer_ = (struct__F_uintptr_X0__slice_unsafe_Pointer_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_unsafe_Pointer_);
  p_struct__F_uintptr_X0__slice_unsafe_Pointer_->F = (uintptr)internal_reflectlite_Swapper_func3;
  p_struct__F_uintptr_X0__slice_unsafe_Pointer_->X0.len = v34;
  p_struct__F_uintptr_X0__slice_unsafe_Pointer_->X0.cap = v35;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v11 = v48;
    *v1 = v48;
  }
  else
  {
    v11 = v48;
  }

  p_struct__F_uintptr_X0__slice_unsafe_Pointer_->X0.array = v11;
  return (funcint_comma_int)p_struct__F_uintptr_X0__slice_unsafe_Pointer_;
}
