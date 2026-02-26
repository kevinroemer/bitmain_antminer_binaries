int __fastcall PEM_read_bio_PKCS7(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read_bio((int)d2i_PKCS7, (int)"PKCS7", a1, a2, a3, a4);
}
