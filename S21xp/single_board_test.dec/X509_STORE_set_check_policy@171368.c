int __fastcall X509_STORE_set_check_policy(int result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}
