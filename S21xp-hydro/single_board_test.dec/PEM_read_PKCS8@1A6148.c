int __fastcall PEM_read_PKCS8(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read((int)d2i_X509_SIG, (int)"ENCRYPTED PRIVATE KEY", a1, a2, a3, a4);
}
