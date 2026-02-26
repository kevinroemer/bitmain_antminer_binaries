int __fastcall EVP_CIPHER_meth_set_init(int a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  return 1;
}
