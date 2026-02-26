// crypto/tls.generateOuterECHExt
retval_215FD4 __gostk crypto_tls_generateOuterECHExt(
        uint8 id,
        uint16 kdfID,
        uint16 aeadID,
        _slice_uint8 encodedKey,
        _slice_uint8 payload)
{
  int v5; // r10
  int v6; // r1
  signed __int32 cap; // r0
  signed __int32 len; // r1
  signed __int32 v9; // r2
  uint8 *array; // r3
  signed __int32 v11; // r0
  signed __int32 v12; // r4
  signed __int32 v13; // r5
  uint8 *v14; // r6
  signed __int32 v15; // r0
  signed __int32 v16; // r4
  signed __int32 v17; // r5
  uint8 *v18; // r6
  signed __int32 v19; // r0
  signed __int32 v20; // r1
  signed __int32 v21; // r2
  uint8 *v22; // r3
  internal_abi_ITab *tab; // r0
  void *data; // r1
  signed __int32 v25; // r5
  signed __int32 v26; // r3
  uint8 *v27; // r2
  interface__0 typ; // [sp+4h] [bp-78h]
  interface__0 typa; // [sp+4h] [bp-78h]
  interface__0 typb; // [sp+4h] [bp-78h]
  interface__0 typc; // [sp+4h] [bp-78h]
  _DWORD *newLen; // [sp+8h] [bp-74h]
  _DWORD *newLena; // [sp+8h] [bp-74h]
  _DWORD *newLenb; // [sp+8h] [bp-74h]
  _DWORD *newLenc; // [sp+8h] [bp-74h]
  _DWORD *newLend; // [sp+8h] [bp-74h]
  _DWORD *newLene; // [sp+8h] [bp-74h]
  _DWORD *newLenf; // [sp+8h] [bp-74h]
  runtime_slice v39; // [sp+18h] [bp-64h]
  runtime_slice v40; // [sp+18h] [bp-64h]
  runtime_slice v41; // [sp+18h] [bp-64h]
  runtime_slice v42; // [sp+18h] [bp-64h]
  signed __int32 v43; // [sp+2Ch] [bp-50h]
  signed __int32 v44; // [sp+2Ch] [bp-50h]
  signed __int32 v45; // [sp+2Ch] [bp-50h]
  signed __int32 v46; // [sp+2Ch] [bp-50h]
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 b; // [sp+30h] [bp-4Ch] BYREF
  void (*v48)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+5Ch] [bp-20h] BYREF
  _slice_uint8 v49; // [sp+60h] [bp-1Ch]
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+6Ch] [bp-10h] BYREF
  _slice_uint8 v51; // [sp+70h] [bp-Ch]
  retval_215FD4 result; // [sp+A0h] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_cryptobyte_Builder_1 *))loc_8ECA4)(0, &b);
  if ( b.child )
  {
LABEL_x6594:
    typc._type = (internal_abi_Type *)&RTYPE_string;
    typc.data = &sCryptobyteAtte;
    runtime_gopanic(typc);
  }

  if ( b.fixedSize && b.result.cap < b.result.len + 1 )
  {
    newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLen[1] = 54;
    *newLen = "cryptobyte: Builder is exceeding its fixed-size buffer";
    b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    b.err.data = newLen;
  }
  else
  {
    cap = b.result.cap;
    len = b.result.len;
    v9 = b.result.len + 1;
    array = b.result.array;
    if ( b.result.cap < (unsigned int)(b.result.len + 1) )
    {
      v43 = b.result.len;
      v39 = runtime_growslice(b.result.array, b.result.len + 1, b.result.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v39.array;
      v9 = v39.len;
      cap = v39.cap;
      len = v43;
    }

    array[len] = 0;
    b.result.len = v9;
    b.result.cap = cap;
    b.result.array = array;
  }

  if ( !b.err.tab )
  {
    if ( b.child )
    {
LABEL_x6580:
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sCryptobyteAtte;
      runtime_gopanic(typb);
      goto LABEL_x6594;
    }

    if ( b.result.len + 2 < 2 )
    {
      newLena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLena[1] = 27;
      *newLena = "cryptobyte: length overflow";
      b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      b.err.data = newLena;
    }

    if ( b.fixedSize && b.result.cap < b.result.len + 2 )
    {
      newLenb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLenb[1] = 54;
      *newLenb = "cryptobyte: Builder is exceeding its fixed-size buffer";
      b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      b.err.data = newLenb;
    }
    else
    {
      v11 = b.result.len;
      v12 = b.result.len + 2;
      v13 = b.result.cap;
      v14 = b.result.array;
      if ( b.result.cap < (unsigned int)(b.result.len + 2) )
      {
        v44 = b.result.len;
        v40 = runtime_growslice(b.result.array, b.result.len + 2, b.result.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v14 = (uint8 *)v40.array;
        v12 = v40.len;
        v13 = v40.cap;
        v11 = v44;
      }

      v14[v11] = HIBYTE(kdfID);
      v14[v11 + 1] = kdfID;
      b.result.len = v12;
      b.result.cap = v13;
      b.result.array = v14;
    }
  }

  if ( !b.err.tab )
  {
    if ( b.child )
    {
LABEL_x656C:
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = &sCryptobyteAtte;
      runtime_gopanic(typa);
      goto LABEL_x6580;
    }

    if ( b.result.len + 2 < 2 )
    {
      newLenc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLenc[1] = 27;
      *newLenc = "cryptobyte: length overflow";
      b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      b.err.data = newLenc;
    }

    if ( b.fixedSize && b.result.cap < b.result.len + 2 )
    {
      newLend = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLend[1] = 54;
      *newLend = "cryptobyte: Builder is exceeding its fixed-size buffer";
      b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      b.err.data = newLend;
    }
    else
    {
      v15 = b.result.len;
      v16 = b.result.len + 2;
      v17 = b.result.cap;
      v18 = b.result.array;
      if ( b.result.cap < (unsigned int)(b.result.len + 2) )
      {
        v45 = b.result.len;
        v41 = runtime_growslice(b.result.array, b.result.len + 2, b.result.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v18 = (uint8 *)v41.array;
        v16 = v41.len;
        v17 = v41.cap;
        v15 = v45;
      }

      v18[v15] = HIBYTE(aeadID);
      v18[v15 + 1] = aeadID;
      b.result.len = v16;
      b.result.cap = v17;
      b.result.array = v18;
    }
  }

  if ( b.err.tab )
  {
    goto LABEL_x6450;
  }

  if ( b.child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
    goto LABEL_x656C;
  }

  if ( b.result.len == -1 || b.result.len + 1 < 0 )
  {
    newLene = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLene[1] = 27;
    *newLene = "cryptobyte: length overflow";
    b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    b.err.data = newLene;
  }

  if ( b.fixedSize && b.result.cap < b.result.len + 1 )
  {
    newLenf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLenf[1] = 54;
    *newLenf = "cryptobyte: Builder is exceeding its fixed-size buffer";
    b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    b.err.data = newLenf;
  }
  else
  {
    v19 = b.result.cap;
    v20 = b.result.len;
    v21 = b.result.len + 1;
    v22 = b.result.array;
    if ( b.result.cap < (unsigned int)(b.result.len + 1) )
    {
      v46 = b.result.len;
      v42 = runtime_growslice(b.result.array, b.result.len + 1, b.result.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v22 = (uint8 *)v42.array;
      v21 = v42.len;
      v19 = v42.cap;
      v20 = v46;
    }

    v22[v20] = id;
    b.result.len = v21;
    b.result.cap = v19;
    b.result.array = v22;
  }

LABEL_x6450:
  f = crypto_tls_generateOuterECHExt_func1;
  v51 = encodedKey;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&b, 2, 0, &f);
  v48 = crypto_tls_generateOuterECHExt_func2;
  v49 = payload;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&b, 2, 0, &v48);
  tab = b.err.tab;
  if ( b.err.tab )
  {
    data = b.err.data;
    v25 = 0;
    v26 = 0;
    v27 = nullptr;
  }
  else
  {
    if ( b.offset > (unsigned __int32)b.result.len )
    {
      runtime_panicSliceB();
    }

    v26 = b.result.cap - b.offset;
    v25 = b.result.len - b.offset;
    v27 = &b.result.array[b.offset & ((b.offset - b.result.cap) >> 31)];
    tab = nullptr;
    data = nullptr;
  }

  result._r0.array = v27;
  result._r0.len = v25;
  result._r0.cap = v26;
  result._r1.tab = tab;
  result._r1.data = data;
  return result;
}
