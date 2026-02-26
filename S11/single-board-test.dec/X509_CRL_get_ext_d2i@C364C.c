int __fastcall X509_CRL_get_ext_d2i(int a1)
{
  return X509V3_get_d2i(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
