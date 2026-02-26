// crypto/tls.ecdheRSAKA
crypto_tls_keyAgreement_0 __gostk crypto_tls_ecdheRSAKA(uint16 version)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_ecdheKeyAgreement *p_crypto_tls_ecdheKeyAgreement; // [sp+8h] [bp-8h]
  crypto_tls_keyAgreement_0 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_tls_ecdheKeyAgreement = (crypto_tls_ecdheKeyAgreement *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ecdheKeyAgreement);
  p_crypto_tls_ecdheKeyAgreement->isRSA = 1;
  p_crypto_tls_ecdheKeyAgreement->version = version;
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_ecdheKeyAgreement_comma_crypto_tls_keyAgreement;
  result.data = p_crypto_tls_ecdheKeyAgreement;
  return result;
}
