// crypto/x509.parseAI
retval_1EA2EC __gostk crypto_x509_parseAI(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  encoding_asn1_ObjectIdentifier *out; // [sp+8h] [bp-54h]
  encoding_asn1_ObjectIdentifier *outa; // [sp+8h] [bp-54h]
  unsigned __int8 outTag; // [sp+1Bh] [bp-41h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String params; // [sp+1Ch] [bp-40h] BYREF
  crypto_x509_pkix_AlgorithmIdentifier ai; // [sp+28h] [bp-34h] BYREF
  encoding_asn1_ObjectIdentifier *v9; // [sp+58h] [bp-4h]
  retval_1EA2EC result; // [sp+6Ch] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_1EA2EC *))loc_8ECA0)(0, &result);
  ((void (__fastcall *)(int, crypto_x509_pkix_AlgorithmIdentifier *))loc_8ECA0)(v3, &ai);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&der, &ai.Algorithm) )
  {
    if ( der.len )
    {
      memset(&params, 0, sizeof(params));
      outTag = 0;
      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(&der, &params, &outTag, 0) )
      {
        ai.Parameters.Tag = outTag;
        ai.Parameters.FullBytes = (_slice_uint8)params;
        ((void (*)(void))loc_8F074)();
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        out = (encoding_asn1_ObjectIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v9 = out;
        out->len = 26;
        out->array = (signed __int32 *)"x509: malformed parameters";
        ((void (*)(void))loc_8F074)();
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = v9;
      }
    }
    else
    {
      ((void (*)(void))loc_8F074)();
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    outa = (encoding_asn1_ObjectIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v9 = outa;
    outa->len = 19;
    outa->array = (signed __int32 *)"x509: malformed OID";
    ((void (*)(void))loc_8F074)();
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v9;
  }

  return result;
}
