char *__fastcall i2s_ASN1_ENUMERATED_TABLE(int a1, int a2)
{
  int v4; // r0
  _DWORD *v5; // r3
  char *v6; // r2
  int v7; // t1

  v4 = ASN1_ENUMERATED_get(a2);
  v5 = *(_DWORD **)(a1 + 52);
  v6 = (char *)v5[1];
  if ( !v6 )
  {
    return (char *)i2s_ASN1_ENUMERATED(a1, a2);
  }

  if ( v4 != *v5 )
  {
    while ( 1 )
    {
      v6 = (char *)v5[4];
      if ( !v6 )
      {
        break;
      }

      v7 = v5[3];
      v5 += 3;
      if ( v4 == v7 )
      {
        return CRYPTO_strdup(v6);
      }
    }

    return (char *)i2s_ASN1_ENUMERATED(a1, a2);
  }

  return CRYPTO_strdup(v6);
}
