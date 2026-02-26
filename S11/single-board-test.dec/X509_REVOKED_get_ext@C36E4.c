int __fastcall X509_REVOKED_get_ext(int a1, signed int a2)
{
  return X509v3_get_ext(*(_DWORD **)(a1 + 8), a2);
}
