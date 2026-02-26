// crypto/tls.(*certificateRequestMsgTLS13).marshal
retval_2365B0 __gostk crypto_tls__ptr_certificateRequestMsgTLS13_marshal(crypto_tls_certificateRequestMsgTLS13 *m)
{
  int v1; // r10
  int v2; // r1
  signed __int32 cap; // r0
  signed __int32 len; // r1
  signed __int32 v5; // r2
  uint8 *array; // r3
  internal_abi_ITab *tab; // r0
  void *data; // r1
  signed __int32 v9; // r3
  signed __int32 v10; // r5
  uint8 *v11; // r2
  interface__0 typ; // [sp+4h] [bp-5Ch]
  _DWORD *newLen; // [sp+8h] [bp-58h]
  runtime_slice v14; // [sp+18h] [bp-48h]
  signed __int32 v15; // [sp+28h] [bp-38h]
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 b; // [sp+2Ch] [bp-34h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+58h] [bp-8h] BYREF
  retval_2365B0 result; // [sp+68h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_cryptobyte_Builder_1 *))loc_8ECA4)(0, &b);
  if ( b.child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);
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
    v5 = b.result.len + 1;
    array = b.result.array;
    if ( b.result.cap < (unsigned int)(b.result.len + 1) )
    {
      v15 = b.result.len;
      v14 = runtime_growslice(b.result.array, b.result.len + 1, b.result.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v14.array;
      v5 = v14.len;
      cap = v14.cap;
      len = v15;
    }

    array[len] = 13;
    b.result.len = v5;
    b.result.cap = cap;
    b.result.array = array;
  }

  f[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1;
  f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&b, 3, 0, f);
  tab = b.err.tab;
  if ( b.err.tab )
  {
    data = b.err.data;
    v9 = 0;
    v10 = 0;
    v11 = nullptr;
  }
  else
  {
    if ( b.result.len < (unsigned int)b.offset )
    {
      runtime_panicSliceB();
    }

    v9 = b.result.cap - b.offset;
    v10 = b.result.len - b.offset;
    v11 = &b.result.array[b.offset & ((b.offset - b.result.cap) >> 31)];
    tab = nullptr;
    data = nullptr;
  }

  result._r0.array = v11;
  result._r0.len = v10;
  result._r0.cap = v9;
  result._r1.tab = tab;
  result._r1.data = data;
  return result;
}
