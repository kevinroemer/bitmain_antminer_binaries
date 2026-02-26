int __fastcall EVP_CipherInit(void *s, _DWORD *a2, int a3, const void *a4, int a5)
{
  if ( a2 )
  {
    memset(s, 0, 140u);
  }

  return EVP_CipherInit_ex((char *)s, a2, nullptr, a3, a4, a5);
}
