int __fastcall X509_STORE_CTX_set_chain(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
