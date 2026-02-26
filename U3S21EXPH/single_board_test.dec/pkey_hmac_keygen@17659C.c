int __fastcall pkey_hmac_keygen(int a1, _DWORD *a2)
{
  int v2; // r0
  int v4; // r2

  v2 = *(_DWORD *)(a1 + 20);
  if ( !*(_DWORD *)(v2 + 12) )
  {
    return 0;
  }

  v4 = ASN1_OCTET_STRING_dup(v2 + 4);
  if ( !v4 )
  {
    return 0;
  }

  EVP_PKEY_assign(a2, 855, v4);
  return 1;
}
