int __fastcall X509_STORE_CTX_set_verify(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}
