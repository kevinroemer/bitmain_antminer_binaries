int __fastcall i2d_PKCS8_PRIV_KEY_INFO_fp(int a1, int a2)
{
  return ASN1_i2d_fp(i2d_PKCS8_PRIV_KEY_INFO, a1, a2);
}
