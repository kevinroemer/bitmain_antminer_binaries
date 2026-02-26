int __fastcall X509_STORE_CTX_set0_dane(int result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}
