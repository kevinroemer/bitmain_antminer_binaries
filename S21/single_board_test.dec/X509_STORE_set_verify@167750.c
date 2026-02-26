int __fastcall X509_STORE_set_verify(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
