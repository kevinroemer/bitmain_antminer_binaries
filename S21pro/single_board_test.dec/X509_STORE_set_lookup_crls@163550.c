int __fastcall X509_STORE_set_lookup_crls(int result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}
