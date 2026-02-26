// reflect.Copy
int __gostk reflect_Copy(reflect_Value dst, reflect_Value src)
{
  int v2; // r10
  int v3; // r1
  reflect_flag flag; // r0
  int v5; // r1
  bool v6; // zf
  reflect_flag v7; // r2
  int v8; // r3
  _ptr_internal_abi_Type typ; // r4
  unsigned int v10; // r5
  uintptr PtrBytes; // r5
  int v12; // r5
  unsigned int v13; // r6
  internal_abi_Type *Size; // r6
  bool v15; // zf
  unsigned int v16; // r7
  uintptr v17; // r7
  const internal_abi_ITab *v18; // r9
  const internal_abi_ITab *v19; // r12
  unsafe_Pointer ptr; // r1
  int v21; // r4
  int v22; // r0
  bool v23; // zf
  unsafe_Pointer v24; // r3
  int v25; // r5
  int v26; // r2
  string fa; // [sp+4h] [bp-3Ch]
  reflect_Value fb; // [sp+4h] [bp-3Ch]
  reflect_Value fc; // [sp+4h] [bp-3Ch]
  interface__0 f; // [sp+4h] [bp-3Ch]
  interface__0 fd; // [sp+4h] [bp-3Ch]
  runtime_slice v32; // [sp+8h] [bp-38h]
  runtime_slice t2; // [sp+14h] [bp-2Ch]
  int v34; // [sp+2Ch] [bp-14h]
  unsigned int sk; // [sp+30h] [bp-10h]
  unsigned int dk; // [sp+34h] [bp-Ch]
  internal_abi_Type *de; // [sp+38h] [bp-8h]
  unsafe_Pointer v38; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  flag = dst.flag;
  v5 = dst.flag & 0x1F;
  dk = v5;
  v6 = v5 == 17;
  if ( v5 != 17 )
  {
    if ( v5 != 23 )
    {
      goto LABEL_x5F4;
    }

    v6 = 0;
  }

  if ( v6 && ((dst.flag & 0x60) != 0 || (dst.flag & 0x100) == 0) )
  {
    reflect_flag_mustBeAssignableSlow(dst.flag);
    flag = dst.flag;
    v5 = dst.flag & 0x1F;
  }

  if ( !flag || (flag & 0x60) != 0 )
  {
    reflect_flag_mustBeExportedSlow(flag);
    flag = dst.flag;
    v5 = dst.flag & 0x1F;
  }

  v7 = src.flag;
  v8 = src.flag & 0x1F;
  sk = v8;
  if ( v8 == 17 || v8 == 23 )
  {
    typ = dst.typ_;
    v12 = 0;
    goto LABEL_x334;
  }

  if ( v8 == 24 )
  {
    typ = dst.typ_;
    v10 = dst.typ_->Kind_ & 0x1F;
    if ( v10 > 18 )
    {
      switch ( v10 )
      {
        case 21u:
          PtrBytes = dst.typ_[1].PtrBytes;
          goto LABEL_x300;

        case 22u:
          PtrBytes = dst.typ_[1].Size_;
          goto LABEL_x300;

        case 23u:
          PtrBytes = dst.typ_[1].Size_;
          goto LABEL_x300;
      }
    }
    else
    {
      if ( v10 == 17 )
      {
        PtrBytes = dst.typ_[1].Size_;

LABEL_x300:
        v12 = (*(_BYTE *)(PtrBytes + 15) & 0x1F) == 8;
        goto LABEL_x320;
      }

      if ( v10 == 18 )
      {
        PtrBytes = dst.typ_[1].Size_;
        goto LABEL_x300;
      }
    }

    PtrBytes = 0;
    goto LABEL_x300;
  }

  typ = dst.typ_;
  v12 = 0;

LABEL_x320:
  if ( !v12 )
  {
    f.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)f.data + 1) = 12;
    *(_DWORD *)f.data = "reflect.Copy";
    *((_DWORD *)f.data + 2) = sk;
    f._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(f);

LABEL_x5F4:
    fd.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)fd.data + 1) = 12;
    *(_DWORD *)fd.data = "reflect.Copy";
    *((_DWORD *)fd.data + 2) = dk;
    fd._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(fd);
  }

LABEL_x334:
  if ( !src.flag || (src.flag & 0x60) != 0 )
  {
    reflect_flag_mustBeExportedSlow(src.flag);
    flag = dst.flag;
    v5 = dst.flag & 0x1F;
    v7 = src.flag;
    v8 = src.flag & 0x1F;
    typ = dst.typ_;
    v12 = (unsigned __int8)v12;
  }

  v13 = typ->Kind_ & 0x1F;
  if ( v13 > 18 )
  {
    switch ( v13 )
    {
      case 21u:
        Size = (internal_abi_Type *)typ[1].PtrBytes;
        goto LABEL_x3D0;

      case 22u:
        Size = (internal_abi_Type *)typ[1].Size_;
        goto LABEL_x3D0;

      case 23u:
        Size = (internal_abi_Type *)typ[1].Size_;
        goto LABEL_x3D0;
    }
  }
  else
  {
    if ( v13 == 17 )
    {
      Size = (internal_abi_Type *)typ[1].Size_;
      goto LABEL_x3D0;
    }

    if ( v13 == 18 )
    {
      Size = (internal_abi_Type *)typ[1].Size_;
      goto LABEL_x3D0;
    }
  }

  Size = nullptr;

LABEL_x3D0:
  de = Size;
  if ( v12 )
  {
    v15 = v5 == 17;
    goto LABEL_x4C4;
  }

  v16 = src.typ_->Kind_ & 0x1F;
  if ( v16 > 18 )
  {
    switch ( v16 )
    {
      case 21u:
        v17 = src.typ_[1].PtrBytes;
        goto LABEL_x44C;

      case 22u:
        v17 = src.typ_[1].Size_;
        goto LABEL_x44C;

      case 23u:
        v17 = src.typ_[1].Size_;
        goto LABEL_x44C;
    }

    goto LABEL_x448;
  }

  if ( v16 != 17 )
  {
    if ( v16 == 18 )
    {
      v17 = src.typ_[1].Size_;
      goto LABEL_x44C;
    }

LABEL_x448:
    v17 = 0;
    goto LABEL_x44C;
  }

  v17 = src.typ_[1].Size_;

LABEL_x44C:
  if ( Size )
  {
    v18 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v18 = nullptr;
    Size = nullptr;
  }

  if ( v17 )
  {
    v19 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v19 = nullptr;
    v17 = 0;
  }

  fa.str = (uint8 *)"reflect.Copy";
  fa.len = 12;
  reflect_typesMustMatch(
    fa,
    (reflect_Type_0)__PAIR64__((unsigned int)Size, (unsigned int)v18),
    (reflect_Type_0)__PAIR64__(v17, (unsigned int)v19));
  v15 = dk == 17;
  flag = dst.flag;
  v7 = src.flag;
  v8 = src.flag & 0x1F;
  typ = dst.typ_;
  Size = de;

LABEL_x4C4:
  if ( v15 )
  {
    fb.typ_ = typ;
    *(_QWORD *)&fb.ptr = __PAIR64__(flag, (unsigned int)dst.ptr);
    v21 = reflect_Value_lenNonSlice(fb);
    v23 = sk == 17;
    v7 = src.flag;
    v8 = src.flag & 0x1F;
    Size = de;
    v22 = v21;
    ptr = dst.ptr;
  }
  else
  {
    ptr = *(unsafe_Pointer *)dst.ptr;
    v21 = *((_DWORD *)dst.ptr + 1);
    v22 = *((_DWORD *)dst.ptr + 2);
    v23 = v8 == 17;
  }

  if ( v23 )
  {
    v34 = v22;
    v38 = ptr;
    fc.typ_ = src.typ_;
    *(_QWORD *)&fc.ptr = __PAIR64__(v7, (unsigned int)src.ptr);
    v25 = reflect_Value_lenNonSlice(fc);
    v22 = v34;
    ptr = v38;
    Size = de;
    v26 = v25;
    v24 = src.ptr;
  }

  else if ( v8 == 23 )
  {
    v24 = *(unsafe_Pointer *)src.ptr;
    v25 = *((_DWORD *)src.ptr + 1);
    v26 = *((_DWORD *)src.ptr + 2);
  }
  else
  {
    v25 = *((_DWORD *)src.ptr + 1);
    v24 = *(unsafe_Pointer *)src.ptr;
    v26 = v25;
  }

  v32.array = ptr;
  *(_QWORD *)&v32.len = __PAIR64__(v22, v21);
  t2.array = v24;
  *(_QWORD *)&t2.len = __PAIR64__(v26, v25);
  return reflect_typedslicecopy(Size, v32, t2);
}
