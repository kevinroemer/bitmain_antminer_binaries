int __fastcall X509_STORE_set_get_crl(int result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}
