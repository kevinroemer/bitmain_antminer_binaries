// crypto/tls.rsaKeyAgreement.processServerKeyExchange
__int64 __gostk crypto_tls_rsaKeyAgreement_processServerKeyExchange(
        crypto_tls_Config_0 *config,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_tls_serverHelloMsg *serverHello,
        crypto_x509_Certificate_0 *cert,
        crypto_tls_serverKeyExchangeMsg *skx)
{
  int v5; // r10
  int v6; // r1
  errors_errorString *p_errors_errorString; // r0
  __int64 result; // [sp+28h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = 33;
  p_errors_errorString->s.str = (uint8 *)"tls: unexpected ServerKeyExchange";
  LODWORD(result) = go_itab__ptr_errors_errorString_comma_error;
  HIDWORD(result) = p_errors_errorString;
  return result;
}
