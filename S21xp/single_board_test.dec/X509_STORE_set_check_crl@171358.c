int __fastcall X509_STORE_set_check_crl(int result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}
