int __fastcall X509_STORE_CTX_set_error(int result, int a2)
{
  *(_DWORD *)(result + 100) = a2;
  return result;
}
