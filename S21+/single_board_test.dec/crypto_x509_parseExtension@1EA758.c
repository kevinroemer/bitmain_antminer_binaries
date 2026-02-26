// crypto/x509.parseExtension
retval_1EA758 __gostk crypto_x509_parseExtension(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  encoding_asn1_ObjectIdentifier *out; // [sp+8h] [bp-38h]
  encoding_asn1_ObjectIdentifier *outa; // [sp+8h] [bp-38h]
  encoding_asn1_ObjectIdentifier *outb; // [sp+8h] [bp-38h]
  vendor_golang_org_x_crypto_cryptobyte_String val; // [sp+14h] [bp-2Ch] BYREF
  crypto_x509_pkix_Extension ext; // [sp+20h] [bp-20h] BYREF
  encoding_asn1_ObjectIdentifier *v9; // [sp+3Ch] [bp-4h]
  retval_1EA758 result; // [sp+50h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_1EA758 *))loc_8ECB4)(0, &result);
  ((void (__fastcall *)(int, crypto_x509_pkix_Extension *))loc_8ECB4)(v3, &ext);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&der, &ext.Id) )
  {
    if ( der.len
      && *der.array == 1
      && !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Boolean(&der, &ext.Critical) )
    {
      outa = (encoding_asn1_ObjectIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v9 = outa;
      outa->len = 40;
      outa->array = (signed __int32 *)"x509: malformed extension critical field";
      ((void (*)(void))loc_8F09C)();
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = v9;
    }
    else
    {
      memset(&val, 0, sizeof(val));
      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &val, 4u) )
      {
        ext.Value = (_slice_uint8)val;
        ((void (*)(void))loc_8F09C)();
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        out = (encoding_asn1_ObjectIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v9 = out;
        out->len = 37;
        out->array = (signed __int32 *)"x509: malformed extension value field";
        ((void (*)(void))loc_8F09C)();
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = v9;
      }
    }
  }
  else
  {
    outb = (encoding_asn1_ObjectIdentifier *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v9 = outb;
    outb->len = 35;
    outb->array = (signed __int32 *)"x509: malformed extension OID field";
    ((void (*)(void))loc_8F09C)();
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v9;
  }

  return result;
}
