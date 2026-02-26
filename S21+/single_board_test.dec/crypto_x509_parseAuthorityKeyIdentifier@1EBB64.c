// crypto/x509.parseAuthorityKeyIdentifier
retval_1EBB64 __gostk crypto_x509_parseAuthorityKeyIdentifier(crypto_x509_pkix_Extension e)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_crypto_cryptobyte_String *out; // [sp+8h] [bp-24h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-24h]
  vendor_golang_org_x_crypto_cryptobyte_String val; // [sp+14h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String akid; // [sp+20h] [bp-Ch] BYREF
  retval_1EBB64 result; // [sp+4Ch] [bp+20h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e.Critical )
  {
    outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    outa->len = 58;
    outa->array = (uint8 *)"x509: authority key identifier incorrectly marked critical";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = outa;
  }
  else
  {
    val = (vendor_golang_org_x_crypto_cryptobyte_String)e.Value;
    memset(&akid, 0, sizeof(akid));
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&val, &akid, 48u) )
    {
      goto LABEL_xCA8;
    }

    if ( !akid.len || *akid.array != 128 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&akid, &akid, 128u) )
    {
      result._r0 = (_slice_uint8)akid;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
LABEL_xCA8:
      out = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      out->len = 38;
      out->array = (uint8 *)"x509: invalid authority key identifier";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = out;
    }
  }

  return result;
}
