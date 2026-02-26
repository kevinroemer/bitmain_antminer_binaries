// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1Integer
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        interface__0 out)
{
  int v2; // r10
  int v3; // r1
  uint32 Hash; // r1
  int v5; // r4
  int v6; // r0
  uintptr v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r4
  unsigned int v10; // r5
  int v11; // r6
  unsigned int v12; // r7
  unsigned int v13; // r0
  int v14; // r8
  int v15; // r9
  int v16; // r4
  unsigned int v17; // r6
  int v18; // r4
  int v19; // r0
  int v20; // r5
  int v21; // r4
  int v22; // r2
  int v23; // r4
  uintptr v24; // r0
  unsigned int v25; // r3
  unsigned int v26; // r4
  int v27; // r5
  unsigned int v28; // r6
  int v29; // r7
  unsigned int v30; // r0
  unsigned int v31; // r8
  unsigned int v32; // r4
  unsigned int v33; // r5
  unsigned int v34; // r7
  unsigned int v35; // r6
  int v36; // r0
  unsigned int v37; // r4
  int v38; // r2
  reflect_Value v; // [sp+4h] [bp-4Ch]
  reflect_Value va; // [sp+4h] [bp-4Ch]
  reflect_Value vc; // [sp+4h] [bp-4Ch]
  reflect_Value vd; // [sp+4h] [bp-4Ch]
  interface__0 vf; // [sp+4h] [bp-4Ch]
  interface__0 vg; // [sp+4h] [bp-4Ch]
  interface__0 vh; // [sp+4h] [bp-4Ch]
  reflect_Value x; // [sp+10h] [bp-40h]
  reflect_Value xa; // [sp+10h] [bp-40h]
  uint64 v48; // [sp+1Ch] [bp-34h] BYREF
  int64 v49; // [sp+24h] [bp-2Ch] BYREF
  int v50; // [sp+2Ch] [bp-24h]
  interface__0 v51; // [sp+30h] [bp-20h]
  interface__0 v52; // [sp+38h] [bp-18h]
  interface__0 v53; // [sp+40h] [bp-10h]
  interface__0 v54; // [sp+48h] [bp-8h]
  reflect_Value vb; // 0:^4.12
  reflect_Value ve; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( !out._type )
  {
    goto LABEL_x7274;
  }

  Hash = out._type->Hash;
  if ( Hash > 1658730557 )
  {
    if ( Hash > 3126353255 )
    {
      if ( Hash == -1021112821 )
      {
        if ( out._type != &RTYPE__ptr_int16 )
        {
          goto LABEL_x7274;
        }

        goto LABEL_x6DFC;
      }

      if ( Hash == -698148228 )
      {
        if ( out._type != &RTYPE__ptr_int8 )
        {
          goto LABEL_x7274;
        }

        goto LABEL_x6DFC;
      }

      if ( Hash != -206238240 || out._type != &RTYPE__ptr_uint8 )
      {
        goto LABEL_x7274;
      }
    }

    else if ( Hash == 1853417763 )
    {
      if ( out._type != &RTYPE__ptr_uint )
      {
        goto LABEL_x7274;
      }
    }
    else
    {
      if ( Hash != -2002982920 )
      {
        if ( Hash != -1168614041 || out._type != &RTYPE__ptr_int )
        {
          goto LABEL_x7274;
        }

        goto LABEL_x6DFC;
      }

      if ( out._type != &RTYPE__ptr_uint16 )
      {
        goto LABEL_x7274;
      }
    }

LABEL_x702C:
    v48 = 0;
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Uint64(s, &v48) )
    {
      return 0;
    }

    v52 = out;
    v23 = out._type->Kind_ & 0x1F;
    if ( (out._type->Kind_ & 0x20) == 0 )
    {
      v23 |= 128u;
    }

    vc.typ_ = out._type;
    *(_QWORD *)&vc.ptr = __PAIR64__(v23, (unsigned int)v52.data);
    xa = reflect_Value_Elem(vc);
    if ( (xa.flag & 0x1F) - 7 <= 5 )
    {
      v24 = 8 * xa.typ_->Size_;
      v25 = 64 - v24;
      v26 = (_DWORD)v48 << (64 - v24);
      v27 = HIDWORD(v48) << (64 - v24);
      v28 = 32 - v24;
      v29 = (_DWORD)v48 << (32 - v24);
      v30 = v24 - 32;
      v31 = (unsigned int)v48 >> v30;
      if ( v25 >= 256 )
      {
        v27 = 0;
        v26 = 0;
      }

      v32 = v26 >> v25;
      if ( v25 >= 256 )
      {
        v32 = 0;
      }

      if ( v28 >= 256 )
      {
        v29 = 0;
      }

      if ( v30 >= 256 )
      {
        v31 = 0;
      }

      v33 = v29 | v31 | v27;
      v34 = v33 >> v28;
      if ( v28 >= 256 )
      {
        v34 = 0;
      }

      v35 = v33 << v30;
      if ( v30 >= 256 )
      {
        v35 = 0;
      }

      v36 = v34 | v32 | v35;
      v37 = v33 >> v25;
      if ( v25 >= 256 )
      {
        v37 = 0;
      }

      if ( v37 == HIDWORD(v48) && (_DWORD)v48 == v36 )
      {
        v51 = out;
        v38 = out._type->Kind_ & 0x1F;
        if ( (out._type->Kind_ & 0x20) == 0 )
        {
          v38 |= 128u;
        }

        vd.typ_ = out._type;
        *(_QWORD *)&vd.ptr = __PAIR64__(v38, (unsigned int)v51.data);
        ve = reflect_Value_Elem(vd);
        reflect_Value_SetUint(ve, v48);
        return 1;
      }

      return 0;
    }

    v50 = xa.flag & 0x1F;
    vf.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)vf.data + 1) = 26;
    *(_DWORD *)vf.data = "reflect.Value.OverflowUint";
    *((_DWORD *)vf.data + 2) = v50;
    vf._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(vf);

LABEL_x7274:
    vg._type = (internal_abi_Type *)&RTYPE_string;
    vg.data = &sOutDoesNotPoin;
    runtime_gopanic(vg);
    goto LABEL_x7288;
  }

  if ( Hash > 1137687327 )
  {
    if ( Hash == 1226191480 )
    {
      if ( out._type != &RTYPE__ptr_uint64 )
      {
        goto LABEL_x7274;
      }

      goto LABEL_x702C;
    }

    if ( Hash == 1347547582 )
    {
      if ( out._type == &RTYPE__ptr_math_big_Int )
      {
        return vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1BigInt(s, (math_big_Int *)out.data);
      }

      goto LABEL_x7274;
    }

    if ( Hash != 1658730557 || out._type != &RTYPE__ptr_int32 )
    {
      goto LABEL_x7274;
    }

LABEL_x6DFC:
    v49 = 0;
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Int64(s, &v49) )
    {
      return 0;
    }

    v54 = out;
    v5 = out._type->Kind_ & 0x1F;
    if ( (out._type->Kind_ & 0x20) == 0 )
    {
      v5 |= 128u;
    }

    v.typ_ = out._type;
    *(_QWORD *)&v.ptr = __PAIR64__(v5, (unsigned int)v54.data);
    x = reflect_Value_Elem(v);
    v6 = x.flag & 0x1F;
    if ( (unsigned int)(v6 - 2) > 4 )
    {
LABEL_x7288:
      v50 = v6;
      vh.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vh.data + 1) = 25;
      *(_DWORD *)vh.data = "reflect.Value.OverflowInt";
      *((_DWORD *)vh.data + 2) = v50;
      vh._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vh);
    }

    v7 = 8 * x.typ_->Size_;
    v8 = v7 - 32;
    v9 = (unsigned int)v49 >> (v7 - 32);
    v10 = 64 - v7;
    v11 = HIDWORD(v49) << (64 - v7);
    v12 = (_DWORD)v49 << (64 - v7);
    v13 = 32 - v7;
    v14 = (_DWORD)v49 << v13;
    v15 = (v10 >> 6) - (v10 >> 5);
    if ( v8 >= 256 )
    {
      v9 = 0;
    }

    if ( v10 >= 256 )
    {
      v11 = 0;
      v12 = 0;
    }

    v16 = v9 | v11;
    v17 = v12 >> v10;
    if ( v10 >= 256 )
    {
      v17 = 0;
    }

    if ( v13 >= 256 )
    {
      v14 = 0;
    }

    v18 = v14 | v16;
    v19 = v13 < 256 ? v18 >> v13 : v18 >> 31;
    v20 = v10 < 256 ? v18 >> v10 : v18 >> 31;
    v21 = v18 << v8;
    if ( v8 >= 256 )
    {
      v21 = 0;
    }

    if ( (_DWORD)v49 != (v19 & (v15 >> 31) | v17 | v21) || v20 != HIDWORD(v49) )
    {
      return 0;
    }

    v53 = out;
    v22 = out._type->Kind_ & 0x1F;
    if ( (out._type->Kind_ & 0x20) == 0 )
    {
      v22 |= 128u;
    }

    va.typ_ = out._type;
    *(_QWORD *)&va.ptr = __PAIR64__(v22, (unsigned int)v53.data);
    vb = reflect_Value_Elem(va);
    reflect_Value_SetInt(vb, v49);
    return 1;
  }

  if ( Hash == 779408427 )
  {
    if ( out._type != &RTYPE__ptr_int64 )
    {
      goto LABEL_x7274;
    }

    goto LABEL_x6DFC;
  }

  if ( Hash == 864714432 )
  {
    if ( out._type != &RTYPE__ptr_uint32 )
    {
      goto LABEL_x7274;
    }

    goto LABEL_x702C;
  }

  if ( Hash != 1137687327 || out._type != &RTYPE__ptr__slice_uint8 )
  {
    goto LABEL_x7274;
  }

  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Bytes(s, (_slice_uint8 *)out.data);
}
