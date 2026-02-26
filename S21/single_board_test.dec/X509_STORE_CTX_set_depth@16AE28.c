int __fastcall X509_STORE_CTX_set_depth(int a1)
{
  return X509_VERIFY_PARAM_set_depth(*(_DWORD *)(a1 + 16));
}
