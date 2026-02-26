bool __fastcall PKCS5_PBKDF2_HMAC_SHA1(const char *a1, size_t a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  _DWORD *v11; // r0

  v11 = EVP_sha1();
  return PKCS5_PBKDF2_HMAC(a1, a2, a3, a4, a5, v11, a6, a7);
}
