// crypto/tls.prfForVersion
func_slice_uint8_comma__slice_uint8_comma__slice_uint8_comma__slice_uint8 __gostk crypto_tls_prfForVersion(uint16 version, crypto_tls_cipherSuite_0 *suite)
{
  int v2; // r10
  int v3; // r1
  void (**v4)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8); // r0
  interface__0 typ; // [sp+4h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned __int16)(version - 769) <= 1u )
  {
    return (func_slice_uint8_comma__slice_uint8_comma__slice_uint8_comma__slice_uint8)&off_3233F4;
  }

  if ( version != 771 )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = (void *)&cipherSuite;
    runtime_gopanic(typ);
  }

  if ( (suite->flags & 8) != 0 )
  {
    v4 = (void (**)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))runtime_newobject((internal_abi_Type *)&stru_2D6978);
    *v4 = crypto_tls_prfForVersion_prfAndHashForVersion_prf12_func1;
    v4[1] = (void (*)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))&off_3233B4;
  }
  else
  {
    v4 = (void (**)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))runtime_newobject((internal_abi_Type *)&stru_2D6978);
    *v4 = crypto_tls_prfForVersion_prfAndHashForVersion_prf12_func2;
    v4[1] = (void (*)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))&off_3233B0;
  }

  return v4;
}
