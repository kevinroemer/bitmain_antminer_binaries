int __fastcall SSL_CTX_set_trust(int a1)
{
  return X509_VERIFY_PARAM_set_trust(*(_DWORD *)(a1 + 256));
}
