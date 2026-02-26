// crypto/x509.forEachSAN
error_0 __gostk crypto_x509_forEachSAN(
        vendor_golang_org_x_crypto_cryptobyte_String der,
        funcint_comma__slice_uint8_error callback)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_cryptobyte_String *out; // [sp+8h] [bp-24h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-24h]
  unsigned __int8 outTag; // [sp+1Fh] [bp-Dh] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String san; // [sp+20h] [bp-Ch] BYREF
  error_0 result; // [sp+40h] [bp+14h]
  error_0 v10; // 0:^14.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &der, 48u) )
  {
    while ( der.len )
    {
      memset(&san, 0, sizeof(san));
      outTag = 0;
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(&der, &san, &outTag, 1) )
      {
        outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        outa->len = 38;
        outa->array = (uint8 *)"x509: invalid subject alternative name";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = outa;
        return result;
      }

      v10.tab = (internal_abi_ITab *)((int (__gostk *)(int, uint8 *, int, int))*callback)(
                                       outTag ^ 0x80,
                                       san.array,
                                       san.len,
                                       san.cap);
      if ( v10.tab )
      {
        return v10;
      }
    }

    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    out = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out->len = 39;
    out->array = (uint8 *)"x509: invalid subject alternative names";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = out;
  }

  return result;
}
