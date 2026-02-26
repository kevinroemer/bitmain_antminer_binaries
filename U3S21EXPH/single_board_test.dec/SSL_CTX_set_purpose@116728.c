int __fastcall SSL_CTX_set_purpose(int a1)
{
  return X509_VERIFY_PARAM_set_purpose(*(_DWORD *)(a1 + 240));
}
