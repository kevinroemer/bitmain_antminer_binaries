int __fastcall X509v3_asid_canonize(int a1)
{
  _DWORD *v2; // r5
  int result; // r0
  _DWORD *v4; // r4

  if ( !a1 )
  {
    return 1;
  }

  v2 = *(_DWORD **)a1;
  if ( !*(_DWORD *)a1 || !*v2 )
  {
    goto LABEL_x508;
  }

  if ( *v2 != 1 || !OPENSSL_sk_num(v2[1]) )
  {
LABEL_x4DA:
    ERR_put_error(34, 161, 116, (int)"crypto/x509v3/v3_asid.c", 377);
    return 0;
  }

  result = ASIdentifierChoice_canonize_part_4(v2);
  if ( result )
  {
LABEL_x508:
    v4 = *(_DWORD **)(a1 + 4);
    if ( !v4 || !*v4 )
    {
      return 1;
    }

    if ( *v4 == 1 && OPENSSL_sk_num(v4[1]) )
    {
      return ASIdentifierChoice_canonize_part_4(v4) != 0;
    }

    goto LABEL_x4DA;
  }

  return result;
}
