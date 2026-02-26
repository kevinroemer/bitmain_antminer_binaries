int __fastcall SSL_CIPHER_is_aead(int a1)
{
  return (*(_DWORD *)(a1 + 28) >> 6) & 1;
}
