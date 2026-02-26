int __fastcall X509_STORE_set_lookup_crls_cb(int result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}
