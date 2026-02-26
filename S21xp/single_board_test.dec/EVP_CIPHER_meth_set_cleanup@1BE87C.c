int __fastcall EVP_CIPHER_meth_set_cleanup(int a1, int a2)
{
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
