// crypto/x509.(*Certificate).checkNameConstraints
error_0 __gostk crypto_x509__ptr_Certificate_checkNameConstraints(
        crypto_x509_Certificate_0 *c,
        int *count,
        int maxConstraintComparisons,
        string nameType,
        string name,
        interface__0 parsedName,
        funcinterface__comma_interface__bool_comma_error match,
        interface__0 permitted,
        interface__0 excluded)
{
  int v9; // r10
  int v10; // r1
  internal_abi_Type *type; // r2
  int v12; // r4
  _DWORD *data; // r3
  int v14; // r5
  int v15; // r6
  int *v16; // r7
  int v17; // r6
  int v18; // r8
  bool v19; // zf
  int v20; // r0
  int v21; // r6
  internal_abi_Type *v22; // r2
  int v23; // r4
  _DWORD *v24; // r3
  int v25; // r5
  int v26; // r6
  int v27; // r6
  bool v28; // zf
  int v29; // r0
  int v30; // r1
  int v31; // r6
  int typ_low; // r2
  reflect_Value v; // [sp+4h] [bp-94h]
  reflect_Value va; // [sp+4h] [bp-94h]
  reflect_Value vb; // [sp+4h] [bp-94h]
  string vc; // [sp+4h] [bp-94h]
  reflect_Value vd; // [sp+4h] [bp-94h]
  reflect_Value ve; // [sp+4h] [bp-94h]
  reflect_Value vf; // [sp+4h] [bp-94h]
  string vg; // [sp+4h] [bp-94h]
  reflect_Value v_4; // [sp+8h] [bp-90h]
  void *v_8; // [sp+Ch] [bp-8Ch]
  void *v_8a; // [sp+Ch] [bp-8Ch]
  reflect_Value v_8b; // [sp+Ch] [bp-8Ch]
  void *v_8c; // [sp+Ch] [bp-8Ch]
  void *v_8d; // [sp+Ch] [bp-8Ch]
  reflect_Value v_8e; // [sp+Ch] [bp-8Ch]
  reflect_Value v48; // [sp+14h] [bp-84h]
  string v49; // [sp+18h] [bp-80h]
  string v50; // [sp+18h] [bp-80h]
  bool ok; // [sp+23h] [bp-75h]
  int v52; // [sp+24h] [bp-74h]
  int v53; // [sp+28h] [bp-70h]
  int v54; // [sp+30h] [bp-68h]
  int i; // [sp+34h] [bp-64h]
  int v56; // [sp+38h] [bp-60h]
  int v57; // [sp+38h] [bp-60h]
  internal_abi_Type *v58; // [sp+3Ch] [bp-5Ch]
  _DWORD *v59; // [sp+40h] [bp-58h]
  internal_abi_Type *v60; // [sp+44h] [bp-54h]
  _DWORD *v61; // [sp+48h] [bp-50h]
  _DWORD v62[4]; // [sp+60h] [bp-38h] BYREF
  _DWORD v63[6]; // [sp+70h] [bp-28h] BYREF
  crypto_x509_CertificateInvalidError v64; // [sp+88h] [bp-10h] BYREF
  error_0 result; // [sp+D4h] [bp+3Ch]

  v10 = *(_DWORD *)(v9 + 8);
  type = excluded._type;
  if ( excluded._type )
  {
    v12 = excluded._type->Kind_ & 0x1F;
    if ( (excluded._type->Kind_ & 0x20) == 0 )
    {
      v12 |= 128u;
    }

    data = excluded.data;
  }
  else
  {
    v12 = 0;
    data = nullptr;
    type = nullptr;
  }

  v59 = data;
  v58 = type;
  v53 = v12;
  v14 = v12 & 0x1F;
  v56 = v14;
  if ( v14 == 23 )
  {
    v15 = data[1];
  }
  else
  {
    v.typ_ = type;
    *(_QWORD *)&v.ptr = __PAIR64__(v12, (unsigned int)data);
    v15 = reflect_Value_lenNonSlice(v);
    type = v58;
    data = v59;
    v14 = v12 & 0x1F;
  }

  v16 = count;
  v17 = v15 + *count;
  *count = v17;
  v18 = maxConstraintComparisons;
  if ( maxConstraintComparisons < v17 )
  {
    goto LABEL_x2D68;
  }

  v19 = v14 == 23;
  v20 = 0;
  while ( 1 )
  {
    i = v20;
    if ( v19 )
    {
      v21 = data[1];
    }
    else
    {
      va.typ_ = type;
      *(_QWORD *)&va.ptr = __PAIR64__(v12, (unsigned int)data);
      v21 = reflect_Value_lenNonSlice(va);
      v20 = i;
      type = v58;
      data = v59;
      v12 = v53;
      v16 = count;
      v18 = maxConstraintComparisons;
    }

    if ( v20 >= v21 )
    {
      break;
    }

    vb.typ_ = type;
    *(_QWORD *)&vb.ptr = __PAIR64__(v12, (unsigned int)data);
    v48 = reflect_Value_Index(vb, v20);
    *(interface__0 *)&v48.typ_ = reflect_valueInterface(v48, 1);
    *(_QWORD *)&v_4.ptr = *(_QWORD *)&v48.typ_;
    ((void (__gostk *)(internal_abi_Type *))*match)(parsedName._type);
    if ( v48.ptr )
    {
LABEL_x2F74:
      v_4.typ_ = (_ptr_internal_abi_Type)(*((int (__gostk **)(reflect_flag))v48.ptr + 3))(v48.flag);
      v64.Cert = (_ptr_crypto_x509_Certificate)c;
      v64.Reason = 2;
      v64.Detail = *(string *)&v_4.typ_;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v64);
      return result;
    }

    if ( LOBYTE(v48.typ_) )
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v63);
      v_8 = runtime_convTstring(nameType);
      v63[0] = &RTYPE_string;
      v63[1] = v_8;
      v_8a = runtime_convTstring(name);
      v63[2] = &RTYPE_string;
      v63[3] = v_8a;
      v63[4] = v48.typ_;
      v63[5] = 0;
      vc.str = (uint8 *)"%s %q is excluded by constraint %q";
      vc.len = 34;
      v_8b.typ_ = (_ptr_internal_abi_Type)v63;
      *(_QWORD *)&v_8b.ptr = 12884901891LL;
      v49 = fmt_Sprintf(vc, (_slice_interface__0)v_8b);
      v64.Cert = (_ptr_crypto_x509_Certificate)c;
      v64.Reason = 2;
      v64.Detail = v49;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v64);
      return result;
    }

    v20 = i + 1;
    v19 = v56 == 23;
    v12 = v53;
    data = v59;
    type = v58;
    v16 = count;
    v18 = maxConstraintComparisons;
  }

  v22 = permitted._type;
  if ( permitted._type )
  {
    v23 = permitted._type->Kind_ & 0x1F;
    if ( (permitted._type->Kind_ & 0x20) == 0 )
    {
      v23 |= 128u;
    }

    v24 = permitted.data;
  }
  else
  {
    v23 = 0;
    v24 = nullptr;
    v22 = nullptr;
  }

  v60 = v22;
  v52 = v23;
  v61 = v24;
  v25 = v23 & 0x1F;
  v57 = v25;
  if ( v25 == 23 )
  {
    v26 = v24[1];
  }
  else
  {
    vd.typ_ = v22;
    *(_QWORD *)&vd.ptr = __PAIR64__(v23, (unsigned int)v24);
    v26 = reflect_Value_lenNonSlice(vd);
    v22 = v60;
    v24 = v61;
    v25 = v23 & 0x1F;
    v16 = count;
    v18 = maxConstraintComparisons;
  }

  v27 = v26 + *v16;
  *v16 = v27;
  if ( v18 < v27 )
  {
LABEL_x2D68:
    v64.Cert = (_ptr_crypto_x509_Certificate)c;
    v64.Reason = 8;
    v64.Detail = 0;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v64);
  }
  else
  {
    v28 = v25 == 23;
    v29 = 0;
    v30 = 1;
    while ( 1 )
    {
      v54 = v29;
      if ( v28 )
      {
        v31 = v24[1];
      }
      else
      {
        ok = v30;
        ve.typ_ = v22;
        *(_QWORD *)&ve.ptr = __PAIR64__(v23, (unsigned int)v24);
        v31 = reflect_Value_lenNonSlice(ve);
        v29 = v54;
        v30 = ok;
        v22 = v60;
        v24 = v61;
        v23 = v52;
      }

      if ( v29 >= v31 )
      {
        break;
      }

      vf.typ_ = v22;
      *(_QWORD *)&vf.ptr = __PAIR64__(v23, (unsigned int)v24);
      v48 = reflect_Value_Index(vf, v29);
      *(interface__0 *)&v48.typ_ = reflect_valueInterface(v48, 1);
      *(_QWORD *)&v_4.ptr = *(_QWORD *)&v48.typ_;
      ((void (__gostk *)(internal_abi_Type *))*match)(parsedName._type);
      if ( v48.ptr )
      {
        goto LABEL_x2F74;
      }

      typ_low = LOBYTE(v48.typ_);
      if ( LOBYTE(v48.typ_) )
      {
        goto LABEL_x322C;
      }

      v29 = v54 + 1;
      v28 = v57 == 23;
      v23 = v52;
      v24 = v61;
      v30 = LOBYTE(v48.typ_);
      v22 = v60;
    }

    typ_low = v30;

LABEL_x322C:
    if ( typ_low )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v62);
      v_8c = runtime_convTstring(nameType);
      v62[0] = &RTYPE_string;
      v62[1] = v_8c;
      v_8d = runtime_convTstring(name);
      v62[2] = &RTYPE_string;
      v62[3] = v_8d;
      vg.str = (uint8 *)"%s %q is not permitted by any constraint";
      vg.len = 40;
      v_8e.typ_ = (_ptr_internal_abi_Type)v62;
      *(_QWORD *)&v_8e.ptr = 8589934594LL;
      v50 = fmt_Sprintf(vg, (_slice_interface__0)v_8e);
      v64.Cert = (_ptr_crypto_x509_Certificate)c;
      v64.Reason = 2;
      v64.Detail = v50;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v64);
    }
  }

  return result;
}
