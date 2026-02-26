int __fastcall X509_STORE_CTX_set_error_depth(int result, int a2)
{
  *(_DWORD *)(result + 92) = a2;
  return result;
}
