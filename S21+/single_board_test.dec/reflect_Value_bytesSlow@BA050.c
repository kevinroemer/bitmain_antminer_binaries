// reflect.Value.bytesSlow
_slice_uint8 __gostk reflect_Value_bytesSlow(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  unsigned int v4; // r1
  uintptr PtrBytes; // r0
  unsigned int v6; // r2
  uintptr Size; // r2
  signed __int32 b; // r0
  unsafe_Pointer ptr; // r1
  interface__0 a; // [sp+4h] [bp-18h]
  interface__0 aa; // [sp+4h] [bp-18h]
  interface__0 ab; // [sp+4h] [bp-18h]
  interface__0 ac; // [sp+4h] [bp-18h]
  retval_12650 v14; // [sp+Ch] [bp-10h]
  int v15; // [sp+14h] [bp-8h]
  uint32 n; // [sp+18h] [bp-4h]
  _slice_uint8 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v.flag & 0x1F;
  if ( v3 != 17 )
  {
    if ( v3 != 23 )
    {
      goto LABEL_x244;
    }

    v4 = v.typ_->Kind_ & 0x1F;
    if ( v4 > 18 )
    {
      switch ( v4 )
      {
        case 21u:
          PtrBytes = v.typ_[1].PtrBytes;
          goto LABEL_xE4;

        case 22u:
          PtrBytes = v.typ_[1].Size_;
          goto LABEL_xE4;

        case 23u:
          PtrBytes = v.typ_[1].Size_;
          goto LABEL_xE4;
      }
    }
    else
    {
      if ( v4 == 17 )
      {
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xE4;
      }

      if ( v4 == 18 )
      {
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xE4;
      }
    }

    PtrBytes = 0;

LABEL_xE4:
    if ( (*(_BYTE *)(PtrBytes + 15) & 0x1F) == 8 )
    {
      result.array = *(uint8 **)v.ptr;
      result.len = *((_DWORD *)v.ptr + 1);
      result.cap = *((_DWORD *)v.ptr + 2);
      return result;
    }

    goto LABEL_x230;
  }

  v6 = v.typ_->Kind_ & 0x1F;
  if ( v6 > 18 )
  {
    switch ( v6 )
    {
      case 21u:
        Size = v.typ_[1].PtrBytes;
        goto LABEL_x17C;

      case 22u:
        Size = v.typ_[1].Size_;
        goto LABEL_x17C;

      case 23u:
        Size = v.typ_[1].Size_;
        goto LABEL_x17C;
    }
  }
  else
  {
    if ( v6 == 17 )
    {
      Size = v.typ_[1].Size_;
      goto LABEL_x17C;
    }

    if ( v6 == 18 )
    {
      Size = v.typ_[1].Size_;
      goto LABEL_x17C;
    }
  }

  Size = 0;

LABEL_x17C:
  if ( (*(_BYTE *)(Size + 15) & 0x1F) != 8 )
  {
LABEL_x21C:
    aa._type = (internal_abi_Type *)&RTYPE_string;
    aa.data = "0U1";
    runtime_gopanic(aa);

LABEL_x230:
    ab._type = (internal_abi_Type *)&RTYPE_string;
    ab.data = "\vU1";
    runtime_gopanic(ab);

LABEL_x244:
    v15 = v3;
    ac.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)ac.data + 1) = 19;
    *(_DWORD *)ac.data = "reflect.Value.Bytes";
    *((_DWORD *)ac.data + 2) = v15;
    ac._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(ac);
  }

  if ( (v.flag & 0x100) == 0 )
  {
    a._type = (internal_abi_Type *)&RTYPE_string;
    a.data = &sReflectValueBy_5;
    runtime_gopanic(a);
    goto LABEL_x21C;
  }

  b = v.typ_[1].Hash;
  if ( b < 0 )
  {
    runtime_panicunsafeslicelen();
  }

  n = v.typ_[1].Hash;
  v14 = runtime_internal_math_MulUintptr(1u, b);
  if ( v14._r1 )
  {
    ptr = v.ptr;

LABEL_x1EC:
    if ( ptr )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  ptr = v.ptr;
  if ( v14._r0 > -(int)v.ptr )
  {
    goto LABEL_x1EC;
  }

  result.array = (uint8 *)v.ptr;
  result.len = n;
  result.cap = n;
  return result;
}
