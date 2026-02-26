int __fastcall PEM_read_PKCS8_PRIV_KEY_INFO(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read((int)d2i_PKCS8_PRIV_KEY_INFO, (int)"PRIVATE KEY", a1, a2, a3, a4);
}
