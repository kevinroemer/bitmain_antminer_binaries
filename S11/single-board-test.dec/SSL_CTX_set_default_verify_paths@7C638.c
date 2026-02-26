int __fastcall SSL_CTX_set_default_verify_paths(int a1)
{
  return X509_STORE_set_default_paths(*(_DWORD *)(a1 + 12));
}
