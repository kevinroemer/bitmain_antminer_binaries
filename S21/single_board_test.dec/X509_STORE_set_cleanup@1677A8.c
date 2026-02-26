int __fastcall X509_STORE_set_cleanup(int result, int a2)
{
  *(_DWORD *)(result + 60) = a2;
  return result;
}
