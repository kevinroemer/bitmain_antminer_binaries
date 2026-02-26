int __fastcall EVP_CIPHER_CTX_set_flags(int result, int a2)
{
  *(_DWORD *)(result + 92) |= a2;
  return result;
}
