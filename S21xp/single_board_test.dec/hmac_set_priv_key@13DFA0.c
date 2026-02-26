int __fastcall hmac_set_priv_key(int a1, int a2, int a3)
{
  int v3; // r5
  int v8; // r0
  int v9; // r7

  if ( *(_DWORD *)(a1 + 24) )
  {
    return 0;
  }

  v8 = ASN1_OCTET_STRING_new();
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  v3 = ASN1_OCTET_STRING_set(v8, a2, a3);
  if ( v3 )
  {
    v3 = 1;
    *(_DWORD *)(a1 + 24) = v9;
  }
  else
  {
    ASN1_OCTET_STRING_free(v9);
  }

  return v3;
}
