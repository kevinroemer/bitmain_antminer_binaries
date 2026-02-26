int __fastcall X509_STORE_set_get_issuer(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}
