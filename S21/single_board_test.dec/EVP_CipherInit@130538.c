int __fastcall EVP_CipherInit(int *a1, _DWORD *a2, int a3, void *src, int a5)
{
  if ( a2 )
  {
    EVP_CIPHER_CTX_reset(a1);
  }

  return EVP_CipherInit_ex(a1, a2, nullptr, a3, src, a5);
}
