int __fastcall X509v3_addr_subset(_DWORD *a1, _DWORD *a2)
{
  bool v2; // zf
  signed int v6; // r4
  int v7; // r5
  unsigned int v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r7
  _DWORD *v11; // r5
  _DWORD *afi; // r0
  signed int v13; // r2
  bool v14; // zf

  v2 = a1 == a2;
  if ( a1 != a2 )
  {
    v2 = a1 == nullptr;
  }

  if ( v2 )
  {
    return 1;
  }

  if ( !a2 )
  {
    return 0;
  }

  if ( X509v3_addr_inherits(a1) )
  {
    return 0;
  }

  v6 = X509v3_addr_inherits(a2);
  if ( v6 )
  {
    return 0;
  }

  OPENSSL_sk_set_cmp_func((int)a2, (int)IPAddressFamily_cmp);
  while ( v6 < OPENSSL_sk_num((int)a1) )
  {
    v7 = OPENSSL_sk_value(a1, v6);
    v8 = OPENSSL_sk_find((int)a2, v7);
    v9 = (_DWORD *)OPENSSL_sk_value(a2, v8);
    if ( !v9 )
    {
      return 0;
    }

    v10 = *(_DWORD **)(v9[1] + 4);
    v11 = *(_DWORD **)(*(_DWORD *)(v7 + 4) + 4);
    afi = X509v3_addr_get_afi(v9);
    if ( afi == (_DWORD *)1 )
    {
      v13 = 4;
    }
    else
    {
      v13 = afi == (_DWORD *)2 ? 16 : 0;
    }

    v14 = v10 == v11;
    if ( v10 != v11 )
    {
      v14 = v11 == nullptr;
    }

    if ( !v14 && (!v10 || !addr_contains_part_1(v10, v11, v13)) )
    {
      return 0;
    }

    ++v6;
  }

  return 1;
}
