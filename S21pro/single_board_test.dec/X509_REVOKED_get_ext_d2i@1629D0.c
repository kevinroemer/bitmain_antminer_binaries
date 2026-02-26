int __fastcall X509_REVOKED_get_ext_d2i(int a1)
{
  return X509V3_get_d2i(*(_DWORD *)(a1 + 20));
}
