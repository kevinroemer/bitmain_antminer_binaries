int __fastcall X509_STORE_CTX_set0_crls(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
