bool __fastcall OCSP_resp_get1_id(int a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r4

  v4 = *(_DWORD *)(a1 + 4);
  if ( !v4 )
  {
    *a3 = X509_NAME_dup(*(_DWORD *)(a1 + 8));
    *a2 = 0;
    return *a3 != 0;
  }

  if ( v4 != 1 )
  {
    return 0;
  }

  *a2 = ASN1_OCTET_STRING_dup(*(_DWORD *)(a1 + 8));
  *a3 = 0;
  return *a2 != 0;
}
