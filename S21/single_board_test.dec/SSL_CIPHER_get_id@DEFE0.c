int __fastcall SSL_CIPHER_get_id(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
