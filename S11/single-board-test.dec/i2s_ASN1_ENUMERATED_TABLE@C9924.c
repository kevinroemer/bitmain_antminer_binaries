_BYTE *__fastcall i2s_ASN1_ENUMERATED_TABLE(int a1, int a2)
{
  int v4; // r0
  _DWORD *v5; // r3
  const char *v6; // r2
  int v7; // t1

  v4 = ASN1_ENUMERATED_get(a2);
  v5 = *(_DWORD **)(a1 + 52);
  v6 = (const char *)v5[1];
  if ( !v6 )
  {
    return i2s_ASN1_ENUMERATED(a1, a2);
  }

  if ( *v5 != v4 )
  {
    while ( 1 )
    {
      v6 = (const char *)v5[4];
      if ( !v6 )
      {
        break;
      }

      v7 = v5[3];
      v5 += 3;
      if ( v7 == v4 )
      {
        return BUF_strdup(v6);
      }
    }

    return i2s_ASN1_ENUMERATED(a1, a2);
  }

  return BUF_strdup(v6);
}
