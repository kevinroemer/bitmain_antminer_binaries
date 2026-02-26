int __fastcall i2d_PKCS8PrivateKeyInfo_bio(int a1, int a2)
{
  int result; // r0
  void *v4; // r4
  int v5; // r5

  result = EVP_PKEY2PKCS8(a2);
  v4 = (void *)result;
  if ( result )
  {
    v5 = ASN1_i2d_bio(i2d_PKCS8_PRIV_KEY_INFO, a1, result);
    PKCS8_PRIV_KEY_INFO_free(v4);
    return v5;
  }

  return result;
}
