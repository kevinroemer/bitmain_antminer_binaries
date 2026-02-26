int __fastcall EVP_CIPHER_CTX_set_cipher_data(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 96) = a2;
  return result;
}
