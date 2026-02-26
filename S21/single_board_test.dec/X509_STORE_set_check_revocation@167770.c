int __fastcall X509_STORE_set_check_revocation(int result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}
