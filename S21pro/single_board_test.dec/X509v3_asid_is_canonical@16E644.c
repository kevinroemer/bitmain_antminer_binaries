bool __fastcall X509v3_asid_is_canonical(int a1)
{
  _DWORD *v2; // r5
  _DWORD *v4; // r4

  if ( !a1 )
  {
    return 1;
  }

  v2 = *(_DWORD **)a1;
  if ( *(_DWORD *)a1 && *v2 && (*v2 != 1 || !OPENSSL_sk_num(v2[1]) || !ASIdentifierChoice_is_canonical_part_1((int)v2)) )
  {
    return 0;
  }

  v4 = *(_DWORD **)(a1 + 4);
  if ( v4 && *v4 )
  {
    if ( *v4 == 1 && OPENSSL_sk_num(v4[1]) )
    {
      return ASIdentifierChoice_is_canonical_part_1((int)v4) != 0;
    }

    return 0;
  }

  return 1;
}
