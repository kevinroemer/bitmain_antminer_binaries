int __fastcall EVP_CIPHER_impl_ctx_size(int a1)
{
  return *(_DWORD *)(a1 + 32);
}
