int __fastcall EVP_EncryptInit(void *s, _DWORD *a2, int a3, const void *a4)
{
  if ( a2 )
  {
    memset(s, 0, 140u);
  }

  return EVP_CipherInit_ex((char *)s, a2, nullptr, a3, a4, 1);
}
