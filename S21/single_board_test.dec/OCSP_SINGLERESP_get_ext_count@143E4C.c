int __fastcall OCSP_SINGLERESP_get_ext_count(int a1)
{
  return X509v3_get_ext_count(*(_DWORD *)(a1 + 16));
}
