int __fastcall X509_STORE_set_cert_crl(int result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}
