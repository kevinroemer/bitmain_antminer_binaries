int __fastcall i2d_PKCS8_fp(int a1, int a2)
{
  return ASN1_i2d_fp(i2d_X509_SIG, a1, a2);
}
