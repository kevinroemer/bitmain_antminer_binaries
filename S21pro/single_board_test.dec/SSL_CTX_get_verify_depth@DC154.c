int __fastcall SSL_CTX_get_verify_depth(int a1)
{
  return X509_VERIFY_PARAM_get_depth(*(_DWORD *)(a1 + 256));
}
