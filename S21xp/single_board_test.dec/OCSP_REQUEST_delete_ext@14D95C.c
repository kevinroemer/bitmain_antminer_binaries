int __fastcall OCSP_REQUEST_delete_ext(int a1)
{
  return X509v3_delete_ext(*(_DWORD *)(a1 + 12));
}
