int __fastcall SSL_set_hostflags(int a1)
{
  return X509_VERIFY_PARAM_set_hostflags(*(_DWORD *)(a1 + 144));
}
