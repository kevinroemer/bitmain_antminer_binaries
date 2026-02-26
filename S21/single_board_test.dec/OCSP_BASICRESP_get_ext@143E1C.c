int __fastcall OCSP_BASICRESP_get_ext(int a1)
{
  return X509v3_get_ext(*(_DWORD *)(a1 + 20));
}
