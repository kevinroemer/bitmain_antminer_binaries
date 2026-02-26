int __fastcall poly1305_set_priv_key(int a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r5
  int v8; // r0
  int v9; // r6

  v3 = a3 == 32;
  if ( a3 == 32 )
  {
    v3 = *(_DWORD *)(a1 + 24) == 0;
  }

  if ( !v3 )
  {
    return 0;
  }

  v8 = ASN1_OCTET_STRING_new();
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  v4 = ASN1_OCTET_STRING_set(v8, a2, 32);
  if ( v4 )
  {
    v4 = 1;
    *(_DWORD *)(a1 + 24) = v9;
  }
  else
  {
    ASN1_OCTET_STRING_free(v9);
  }

  return v4;
}
