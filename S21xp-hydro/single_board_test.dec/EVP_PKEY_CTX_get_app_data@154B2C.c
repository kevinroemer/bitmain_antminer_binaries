int __fastcall EVP_PKEY_CTX_get_app_data(int a1)
{
  return *(_DWORD *)(a1 + 24);
}
