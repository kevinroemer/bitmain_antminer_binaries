int ERR_load_crypto_strings()
{
  int ERR_strings; // r0
  int BN_strings; // r0
  int RSA_strings; // r0
  int DH_strings; // r0
  int EVP_strings; // r0
  int BUF_strings; // r0
  int OBJ_strings; // r0
  int PEM_strings; // r0
  int DSA_strings; // r0
  int X509_strings; // r0
  int ASN1_strings; // r0
  int CONF_strings; // r0
  int CRYPTO_strings; // r0
  int COMP_strings; // r0
  int EC_strings; // r0
  int ECDSA_strings; // r0
  int ECDH_strings; // r0
  int BIO_strings; // r0
  int PKCS7_strings; // r0
  int X509V3_strings; // r0
  int PKCS12_strings; // r0
  int RAND_strings; // r0
  int DSO_strings; // r0
  int TS_strings; // r0
  int ENGINE_strings; // r0
  int OCSP_strings; // r0
  int UI_strings; // r0

  ERR_strings = ERR_load_ERR_strings();
  BN_strings = ERR_load_BN_strings(ERR_strings);
  RSA_strings = ERR_load_RSA_strings(BN_strings);
  DH_strings = ERR_load_DH_strings(RSA_strings);
  EVP_strings = ERR_load_EVP_strings(DH_strings);
  BUF_strings = ERR_load_BUF_strings(EVP_strings);
  OBJ_strings = ERR_load_OBJ_strings(BUF_strings);
  PEM_strings = ERR_load_PEM_strings(OBJ_strings);
  DSA_strings = ERR_load_DSA_strings(PEM_strings);
  X509_strings = ERR_load_X509_strings(DSA_strings);
  ASN1_strings = ERR_load_ASN1_strings(X509_strings);
  CONF_strings = ERR_load_CONF_strings(ASN1_strings);
  CRYPTO_strings = ERR_load_CRYPTO_strings(CONF_strings);
  COMP_strings = ERR_load_COMP_strings(CRYPTO_strings);
  EC_strings = ERR_load_EC_strings(COMP_strings);
  ECDSA_strings = ERR_load_ECDSA_strings(EC_strings);
  ECDH_strings = ERR_load_ECDH_strings(ECDSA_strings);
  BIO_strings = ERR_load_BIO_strings(ECDH_strings);
  PKCS7_strings = ERR_load_PKCS7_strings(BIO_strings);
  X509V3_strings = ERR_load_X509V3_strings(PKCS7_strings);
  PKCS12_strings = ERR_load_PKCS12_strings(X509V3_strings);
  RAND_strings = ERR_load_RAND_strings(PKCS12_strings);
  DSO_strings = ERR_load_DSO_strings(RAND_strings);
  TS_strings = ERR_load_TS_strings(DSO_strings);
  ENGINE_strings = ERR_load_ENGINE_strings(TS_strings);
  OCSP_strings = ERR_load_OCSP_strings(ENGINE_strings);
  UI_strings = ERR_load_UI_strings(OCSP_strings);
  return ERR_load_CMS_strings(UI_strings);
}
