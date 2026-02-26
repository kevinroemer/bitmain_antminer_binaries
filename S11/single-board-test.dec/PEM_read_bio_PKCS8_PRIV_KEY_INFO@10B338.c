int __fastcall PEM_read_bio_PKCS8_PRIV_KEY_INFO(_DWORD *a1, int a2, int (__fastcall *a3)(char *, int), char *a4)
{
  return PEM_ASN1_read_bio(
           (int (__fastcall *)(int, void **, size_t))d2i_PKCS8_PRIV_KEY_INFO,
           (int)"PRIVATE KEY",
           a1,
           a2,
           a3,
           a4);
}
