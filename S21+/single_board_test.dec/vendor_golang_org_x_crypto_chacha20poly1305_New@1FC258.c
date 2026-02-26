// vendor/golang.org/x/crypto/chacha20poly1305.New
retval_1FC258 __gostk vendor_golang_org_x_crypto_chacha20poly1305_New(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *v3; // r0
  vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305; // [sp+8h] [bp-Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-Ch]
  retval_1FC258 result; // [sp+24h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( key.len == 32 )
  {
    p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 = (vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305);
    v3 = p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305;
    if ( (vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *)key.array != p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 )
    {
      runtime_memmove();
      v3 = p_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305;
    }

    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305_comma_crypto_cipher_AEAD;
    result._r0.data = v3;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 32;
    p_errors_errorString->s.str = (uint8 *)"chacha20poly1305: bad key length";
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }

  return result;
}
