int __fastcall X509_STORE_CTX_set_cert(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
