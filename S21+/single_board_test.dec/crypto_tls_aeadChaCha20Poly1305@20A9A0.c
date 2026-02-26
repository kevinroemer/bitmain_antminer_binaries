// crypto/tls.aeadChaCha20Poly1305
crypto_tls_aead_0 __gostk crypto_tls_aeadChaCha20Poly1305(_slice_uint8 key, _slice_uint8 nonceMask)
{
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_Type **v5; // r1
  RTYPE **v6; // r2
  errors_errorString *v7; // r3
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *v8; // r0
  crypto_tls_xorNonceAEAD *p_crypto_tls_xorNonceAEAD; // r0
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *v10; // r1
  interface__0 typ; // [sp+4h] [bp-1Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-18h]
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305; // [sp+8h] [bp-18h]
  RTYPE **v14; // [sp+10h] [bp-10h]
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *v15; // [sp+14h] [bp-Ch]
  crypto_tls_xorNonceAEAD *ret; // [sp+1Ch] [bp-4h]
  crypto_tls_aead_0 result; // [sp+3Ch] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( nonceMask.len != 12 )
  {
LABEL_xAE0:
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &msg.nonce;
    runtime_gopanic(typ);
  }

  if ( key.len == 32 )
  {
    p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 = (vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305);
    v8 = p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305;
    if ( (vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *)key.array != p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 )
    {
      runtime_memmove();
      v8 = p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305;
    }

    v5 = nullptr;
    v6 = go_itab__ptr_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305_comma_crypto_cipher_AEAD;
    v7 = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 32;
    p_errors_errorString->s.str = (uint8 *)"chacha20poly1305: bad key length";
    v5 = go_itab__ptr_errors_errorString_comma_error;
    v6 = nullptr;
    v7 = p_errors_errorString;
    v8 = nullptr;
  }

  if ( v5 )
  {
    runtime_gopanic((interface__0)__PAIR64__((unsigned int)v7, v5[1]));
    goto LABEL_xAE0;
  }

  v15 = v8;
  v14 = v6;
  p_crypto_tls_xorNonceAEAD = (crypto_tls_xorNonceAEAD *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_xorNonceAEAD);
  p_crypto_tls_xorNonceAEAD->aead.tab = v14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v10 = v15;
    *v2 = v15;
  }
  else
  {
    v10 = v15;
  }

  p_crypto_tls_xorNonceAEAD->aead.data = v10;
  if ( (crypto_tls_xorNonceAEAD *)nonceMask.array != p_crypto_tls_xorNonceAEAD )
  {
    ret = p_crypto_tls_xorNonceAEAD;
    runtime_memmove();
    p_crypto_tls_xorNonceAEAD = ret;
  }

  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_xorNonceAEAD_comma_crypto_tls_aead;
  result.data = p_crypto_tls_xorNonceAEAD;
  return result;
}
