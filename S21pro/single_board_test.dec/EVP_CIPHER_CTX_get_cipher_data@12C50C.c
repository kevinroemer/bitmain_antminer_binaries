int __fastcall EVP_CIPHER_CTX_get_cipher_data(int a1)
{
  return *(_DWORD *)(a1 + 96);
}
