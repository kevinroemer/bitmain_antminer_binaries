// crypto/tls.(*cipherSuiteTLS13).expandLabel
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 secret,
        string label,
        _slice_uint8 context,
        int length)
{
  int v5; // r10
  int v6; // r1
  unsigned int v7; // r0
  int len; // r1
  int cap; // r3
  char *array; // r4
  signed __int32 v11; // r0
  signed __int32 v12; // r1
  unsigned int v13; // r3
  unsigned int v14; // r5
  uint8 *v15; // r2
  void *tab; // r0
  interface__0 typ; // [sp+4h] [bp-94h]
  string typa; // [sp+4h] [bp-94h]
  interface__0 typb; // [sp+4h] [bp-94h]
  _DWORD *newLen; // [sp+8h] [bp-90h]
  _DWORD *newLena; // [sp+8h] [bp-90h]
  _slice_interface__0 oldCap; // [sp+Ch] [bp-8Ch]
  _slice_uint8 eta; // [sp+14h] [bp-84h]
  internal_abi_Type *et; // [sp+14h] [bp-84h]
  runtime_slice ea; // [sp+18h] [bp-80h]
  int eb; // [sp+18h] [bp-80h]
  error_0 e; // [sp+18h] [bp-80h]
  io_Reader_0 v28; // [sp+20h] [bp-78h]
  unsigned __int64 v29; // [sp+2Ch] [bp-6Ch]
  unsigned int v30; // [sp+34h] [bp-64h]
  hash_Hash_0 (*hash)(); // [sp+38h] [bp-60h] BYREF
  unsigned int v32; // [sp+3Ch] [bp-5Ch]
  _slice_uint8 info; // [sp+40h] [bp-58h] BYREF
  char *v34; // [sp+4Ch] [bp-4Ch]
  unsigned int v35; // [sp+50h] [bp-48h]
  unsigned int v36; // [sp+54h] [bp-44h]
  char v37; // [sp+58h] [bp-40h]
  int v38; // [sp+5Ch] [bp-3Ch]
  unsigned int v39; // [sp+60h] [bp-38h]
  uint8 *v40; // [sp+70h] [bp-28h]
  void (*v41)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+74h] [bp-24h] BYREF
  _slice_uint8 v42; // [sp+78h] [bp-20h]
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+84h] [bp-14h] BYREF
  string v44; // [sp+88h] [bp-10h]
  int v45; // [sp+90h] [bp-8h] BYREF
  signed __int32 v46; // [sp+94h] [bp-4h]
  _slice_uint8 result; // [sp+C4h] [bp+2Ch]

  v6 = *(_DWORD *)(v5 + 8);
  ((void (__fastcall *)(_DWORD, signed __int32 *))loc_8ECA4)(0, &info.len);
  if ( !info.len )
  {
    if ( v38 )
    {
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sCryptobyteAtte;
      runtime_gopanic(typb);
    }

    if ( (int)(v35 + 2) < 2 )
    {
      newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLen[1] = 27;
      *newLen = "cryptobyte: length overflow";
      info.len = (signed __int32)go_itab__ptr_errors_errorString_comma_error;
      info.cap = (signed __int32)newLen;
    }

    if ( v37 && (int)v36 < (int)(v35 + 2) )
    {
      newLena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLena[1] = 54;
      *newLena = "cryptobyte: Builder is exceeding its fixed-size buffer";
      info.len = (signed __int32)go_itab__ptr_errors_errorString_comma_error;
      info.cap = (signed __int32)newLena;
    }
    else
    {
      v7 = v35;
      len = v35 + 2;
      cap = v36;
      array = v34;
      if ( v36 < v35 + 2 )
      {
        v30 = v35;
        ea = runtime_growslice(v34, v35 + 2, v36, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = (char *)ea.array;
        len = ea.len;
        cap = ea.cap;
        v7 = v30;
      }

      array[v7] = BYTE1(length);
      array[v7 + 1] = length;
      v35 = len;
      v36 = cap;
      v34 = array;
    }
  }

  f = crypto_tls__ptr_cipherSuiteTLS13_expandLabel_func1;
  v44 = label;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(
    (vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)&info.len,
    1,
    0,
    &f);
  v41 = crypto_tls__ptr_cipherSuiteTLS13_expandLabel_func2;
  v42 = context;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(
    (vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)&info.len,
    1,
    0,
    &v41);
  v11 = info.len;
  if ( info.len )
  {
    v12 = info.cap;
    v13 = 0;
    v14 = 0;
    v15 = nullptr;
  }
  else
  {
    if ( v35 < v39 )
    {
      goto LABEL_xDB68;
    }

    v13 = v36 - v39;
    v14 = v35 - v39;
    v15 = (uint8 *)&v34[v39 & ((int)(v39 - v36) >> 31)];
    v11 = 0;
    v12 = 0;
  }

  if ( v11 )
  {
    v45 = 0;
    v46 = 0;

LABEL_xDB14:
    v45 = *(_DWORD *)(v11 + 4);
    v46 = v12;
    typa.str = (uint8 *)"failed to construct HKDF label: %s";
    typa.len = 34;
    oldCap.array = (interface__0 *)&v45;
    *(_QWORD *)&oldCap.len = 4294967297LL;
    e = fmt_Errorf(typa, oldCap);
    tab = e.tab;
    if ( e.tab )
    {
      tab = e.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)e.data, (unsigned int)tab));

LABEL_xDB68:
    runtime_panicSliceB();
  }

  v29 = __PAIR64__(v13, v14);
  info.array = v15;
  v40 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, length, length);
  v32 = 0;
  hash = crypto_Hash_New_fm;
  v32 = c->hash;
  eta.array = info.array;
  *(_QWORD *)&eta.len = v29;
  v28 = vendor_golang_org_x_crypto_hkdf_Expand(&hash, secret, eta);
  et = (internal_abi_Type *)((int (__gostk *)(void *, uint8 *, int, int))v28.tab->Fun[0])(v28.data, v40, length, length);
  if ( eb || (internal_abi_Type *)length != et )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sTlsHkdfExpandL;
    runtime_gopanic(typ);
    goto LABEL_xDB14;
  }

  result.array = v40;
  result.len = length;
  result.cap = length;
  return result;
}
