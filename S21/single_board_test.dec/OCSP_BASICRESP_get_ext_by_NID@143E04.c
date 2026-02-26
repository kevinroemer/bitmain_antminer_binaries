int __fastcall OCSP_BASICRESP_get_ext_by_NID(int a1)
{
  return X509v3_get_ext_by_NID(*(_DWORD *)(a1 + 20));
}
