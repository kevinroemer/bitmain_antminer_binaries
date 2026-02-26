int __fastcall i2d_PKCS8_bio(int a1, int a2)
{
  return ASN1_i2d_bio(i2d_X509_SIG, a1, a2);
}
