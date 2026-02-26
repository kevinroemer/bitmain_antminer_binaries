int __fastcall EVP_EncryptInit(int *a1, _DWORD *a2, int a3, void *a4)
{
  return EVP_CipherInit(a1, a2, a3, a4, 1);
}
