int __fastcall EVP_CIPHER_meth_set_flags(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 1;
}
