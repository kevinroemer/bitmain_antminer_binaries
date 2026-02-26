int __fastcall PKCS5_PBKDF2_HMAC_SHA1(const char *a1, size_t a2, int a3, int a4, int a5, signed int a6, char *a7)
{
  void *v11; // r0

  v11 = EVP_sha1();
  return PKCS5_PBKDF2_HMAC(a1, a2, a3, a4, a5, (int)v11, a6, a7);
}
