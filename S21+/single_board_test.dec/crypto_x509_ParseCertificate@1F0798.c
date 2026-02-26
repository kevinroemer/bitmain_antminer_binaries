// crypto/x509.ParseCertificate
retval_1F0798 __gostk crypto_x509_ParseCertificate(_slice_uint8 der)
{
  int v1; // r10
  int v2; // r1
  _DWORD *der_4; // [sp+8h] [bp-14h]
  retval_1EF3D4 v4; // [sp+10h] [bp-Ch]
  retval_1F0798 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = crypto_x509_parseCertificate(der);
  if ( v4._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v4._r1;
  }

  else if ( der.len == v4._r0->Raw.len )
  {
    result._r0 = v4._r0;
    result._r1.tab = nullptr;
    result._r1.data = v4._r1.data;
  }
  else
  {
    der_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    der_4[1] = 19;
    *der_4 = "x509: trailing data";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = der_4;
  }

  return result;
}
