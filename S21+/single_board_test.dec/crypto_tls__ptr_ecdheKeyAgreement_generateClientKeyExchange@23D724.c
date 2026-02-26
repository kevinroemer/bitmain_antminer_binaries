// crypto/tls.(*ecdheKeyAgreement).generateClientKeyExchange
retval_23D724 __gostk crypto_tls__ptr_ecdheKeyAgreement_generateClientKeyExchange(
        crypto_tls_ecdheKeyAgreement_0 *ka,
        crypto_tls_Config_0 *config,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_x509_Certificate_0 *cert)
{
  int v4; // r10
  int v5; // r1
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  retval_23D724 result; // [sp+24h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( ka->ckx )
  {
    result._r0 = ka->preMasterSecret;
    result._r1 = ka->ckx;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 38;
    p_errors_errorString->s.str = (uint8 *)"tls: missing ServerKeyExchange message";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = nullptr;
    result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r2.data = p_errors_errorString;
  }

  return result;
}
