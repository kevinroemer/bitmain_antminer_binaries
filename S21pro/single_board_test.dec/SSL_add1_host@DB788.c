int __fastcall SSL_add1_host(int a1, char *a2)
{
  return X509_VERIFY_PARAM_add1_host(*(_DWORD *)(a1 + 144), a2);
}
