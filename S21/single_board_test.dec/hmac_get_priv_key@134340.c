int __fastcall hmac_get_priv_key(int a1, void *a2, size_t *a3)
{
  int v4; // r4
  unsigned int v5; // r7
  int v7; // r3
  const void *v9; // r0
  int v10; // r0

  v4 = *(_DWORD *)(a1 + 24);
  if ( !a2 )
  {
    v10 = ASN1_STRING_length(*(_DWORD *)(a1 + 24));
    v7 = 1;
    *a3 = v10;
    return v7;
  }

  if ( !v4 )
  {
    return 0;
  }

  v5 = *a3;
  if ( v5 < ASN1_STRING_length(*(_DWORD *)(a1 + 24)) )
  {
    return 0;
  }

  *a3 = ASN1_STRING_length(v4);
  v9 = (const void *)ASN1_STRING_get0_data(v4);
  memcpy(a2, v9, *a3);
  return 1;
}
