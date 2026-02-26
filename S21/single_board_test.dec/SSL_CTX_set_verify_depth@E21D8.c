int __fastcall SSL_CTX_set_verify_depth(int a1)
{
  return X509_VERIFY_PARAM_set_depth(*(_DWORD *)(a1 + 256));
}
