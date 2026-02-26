int __fastcall OCSP_BASICRESP_get1_ext_d2i(int a1)
{
  return X509V3_get_d2i(*(_DWORD *)(a1 + 20));
}
