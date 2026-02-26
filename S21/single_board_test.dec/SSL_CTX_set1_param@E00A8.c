int __fastcall SSL_CTX_set1_param(int a1, int a2)
{
  return X509_VERIFY_PARAM_set1(*(_DWORD *)(a1 + 256), a2);
}
