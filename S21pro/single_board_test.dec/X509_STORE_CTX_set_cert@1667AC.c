int __fastcall X509_STORE_CTX_set_cert(int result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}
