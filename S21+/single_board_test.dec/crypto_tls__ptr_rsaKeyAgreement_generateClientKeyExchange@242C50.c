// crypto/tls.(*rsaKeyAgreement).generateClientKeyExchange
retval_242C50 __gostk crypto_tls__ptr_rsaKeyAgreement_generateClientKeyExchange(
        crypto_tls_rsaKeyAgreement *ka,
        crypto_tls_Config_0 *config,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_x509_Certificate_0 *cert)
{
  int v4; // r10
  int v5; // r1
  crypto_tls_rsaKeyAgreement ***v6; // r1
  int v7; // [sp+4h] [bp-24h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(crypto_tls_rsaKeyAgreement ****)(v4 + 16);
  if ( v6 )
  {
    if ( &ka == *v6 )
    {
      *v6 = (crypto_tls_rsaKeyAgreement **)&v7;
    }
  }

  if ( !ka )
  {
    runtime_panicwrap();
  }

  return (retval_242C50)crypto_tls_rsaKeyAgreement_generateClientKeyExchange(&config->Rand.tab, clientHello, cert);
}
