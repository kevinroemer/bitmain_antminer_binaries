// crypto/tls.(*rsaKeyAgreement).processServerKeyExchange
error_0 __gostk crypto_tls__ptr_rsaKeyAgreement_processServerKeyExchange(
        crypto_tls_rsaKeyAgreement *ka,
        crypto_tls_Config_0 *config,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_tls_serverHelloMsg *serverHello,
        crypto_x509_Certificate_0 *cert,
        crypto_tls_serverKeyExchangeMsg *skx)
{
  int v6; // r10
  int v7; // r1
  internal_abi_Type ***v8; // r1
  errors_errorString *v9; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-Ch] BYREF
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  error_0 result; // [sp+2Ch] [bp+1Ch]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = *(internal_abi_Type ****)(v6 + 16);
  if ( v8 )
  {
    if ( &ka == (crypto_tls_rsaKeyAgreement **)*v8 )
    {
      *v8 = &typ;
    }
  }

  if ( !ka )
  {
    runtime_panicwrap();
  }

  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  v9 = p_errors_errorString;
  p_errors_errorString->s.len = 33;
  v9->s.str = (uint8 *)"tls: unexpected ServerKeyExchange";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = v9;
  return result;
}
