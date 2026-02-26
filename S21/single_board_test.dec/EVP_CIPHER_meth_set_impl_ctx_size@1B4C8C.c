int __fastcall EVP_CIPHER_meth_set_impl_ctx_size(int a1, int a2)
{
  *(_DWORD *)(a1 + 32) = a2;
  return 1;
}
