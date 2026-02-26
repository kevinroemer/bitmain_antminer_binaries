int __fastcall X509_STORE_set_check_issued(int result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}
