int __fastcall X509_CRL_set_meth_data(int result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}
