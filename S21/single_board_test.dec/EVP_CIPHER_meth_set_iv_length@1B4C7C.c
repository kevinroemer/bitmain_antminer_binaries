int __fastcall EVP_CIPHER_meth_set_iv_length(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  return 1;
}
