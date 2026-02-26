int __fastcall EVP_CIPHER_CTX_set_num(int result, int a2)
{
  *(_DWORD *)(result + 80) = a2;
  return result;
}
