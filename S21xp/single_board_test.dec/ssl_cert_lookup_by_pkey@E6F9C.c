char *__fastcall ssl_cert_lookup_by_pkey(int a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r3
  int v6; // [sp+4h] [bp-4h] BYREF

  v3 = EVP_PKEY_id();
  if ( !v3 || !ssl_cert_lookup_by_nid(v3, &v6) )
  {
    return nullptr;
  }

  v4 = v6;
  if ( a2 )
  {
    *a2 = v6;
  }

  return (char *)&ssl_cert_info + 8 * v4;
}
