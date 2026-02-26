// crypto/x509.parseBasicConstraintsExtension
retval_1EB828 __gostk crypto_x509_parseBasicConstraintsExtension(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  int v1; // r10
  int v2; // r1
  interface__0 out; // [sp+8h] [bp-14h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-14h]
  vendor_golang_org_x_crypto_cryptobyte_String *outb; // [sp+8h] [bp-14h]
  bool v6; // [sp+17h] [bp-5h] BYREF
  int v7; // [sp+18h] [bp-4h] BYREF
  retval_1EB828 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = 0;
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &der, 48u) )
  {
    if ( der.len && *der.array == 1 && !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Boolean(&der, &v6)
      || (v7 = -1, der.len)
      && *der.array == 2
      && (out._type = &RTYPE__ptr_int,
          out.data = &v7,
          !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&der, out)) )
    {
      outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      outa->len = 31;
      outa->array = (uint8 *)"x509: invalid basic constraints";
      result._r0 = 0;
      result._r1 = 0;
      result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r2.data = outa;
    }
    else
    {
      result._r0 = v6;
      result._r1 = v7;
      result._r2.tab = nullptr;
      result._r2.data = nullptr;
    }
  }
  else
  {
    outb = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    outb->len = 31;
    outb->array = (uint8 *)"x509: invalid basic constraints";
    result._r0 = 0;
    result._r1 = 0;
    result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r2.data = outb;
  }

  return result;
}
