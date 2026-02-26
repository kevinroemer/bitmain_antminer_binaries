int __fastcall EVP_CIPHER_iv_length(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
