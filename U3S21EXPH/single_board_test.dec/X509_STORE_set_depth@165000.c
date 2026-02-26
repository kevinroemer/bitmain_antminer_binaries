int __fastcall X509_STORE_set_depth(int a1)
{
  X509_VERIFY_PARAM_set_depth(*(_DWORD *)(a1 + 12));
  return 1;
}
