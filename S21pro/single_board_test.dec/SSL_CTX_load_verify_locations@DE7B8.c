int __fastcall SSL_CTX_load_verify_locations(int a1)
{
  return X509_STORE_load_locations(*(_DWORD *)(a1 + 16));
}
