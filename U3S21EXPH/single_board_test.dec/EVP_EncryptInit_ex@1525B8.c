int __fastcall EVP_EncryptInit_ex(char *a1, _DWORD *a2, _DWORD *a3, int a4, const void *a5)
{
  return EVP_CipherInit_ex(a1, a2, a3, a4, a5, 1);
}
