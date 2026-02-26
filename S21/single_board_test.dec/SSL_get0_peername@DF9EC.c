int __fastcall SSL_get0_peername(int a1)
{
  return X509_VERIFY_PARAM_get0_peername(*(_DWORD *)(a1 + 144));
}
