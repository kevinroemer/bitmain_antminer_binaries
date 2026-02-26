// crypto/tls.rsaKA
crypto_tls_keyAgreement_0 __gostk crypto_tls_rsaKA(uint16 version)
{
  crypto_tls_keyAgreement_0 result; // [sp+8h] [bp+8h]

  result.tab = (internal_abi_ITab *)go_itab_crypto_tls_rsaKeyAgreement_comma_crypto_tls_keyAgreement;
  result.data = &internal_godebug_stderr;
  return result;
}
