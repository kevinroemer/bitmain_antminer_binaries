int __fastcall EVP_DecryptInit(void *s, _DWORD *a2, int a3, void *src)
{
  if ( a2 )
  {
    memset(s, 0, 140u);
  }

  return EVP_CipherInit_ex((char *)s, a2, nullptr, a3, src, 0);
}
