int __fastcall X509v3_addr_add_prefix(int *a1, int a2, _DWORD *a3, int a4, int a5)
{
  int *IPAddressFamily; // r0
  _DWORD *v7; // r3
  int *v8; // r4
  void **v9; // r0
  int *v10; // r8
  _DWORD *v11; // r3
  int v12; // r4
  int v13; // r0
  _DWORD *v14; // r6
  _BOOL4 v15; // r3
  int v16; // r0
  int v18; // r2
  int v19; // r5

  IPAddressFamily = make_IPAddressFamily(a1, a2, a3);
  if ( !IPAddressFamily )
  {
    return 0;
  }

  v7 = (_DWORD *)IPAddressFamily[1];
  v8 = IPAddressFamily;
  if ( !v7 )
  {
    return 0;
  }

  if ( *v7 )
  {
    if ( *v7 == 1 )
    {
      v10 = (int *)v7[1];
      if ( v10 )
      {
        goto LABEL_xC804;
      }
    }
  }

  else if ( v7[1] )
  {
    return 0;
  }

  v9 = OPENSSL_sk_new_null();
  v10 = (int *)v9;
  if ( !v9 )
  {
    return 0;
  }

  if ( a2 == 1 )
  {
    OPENSSL_sk_set_cmp_func((int)v9, (int)v4IPAddressOrRange_cmp);
  }

  else if ( a2 == 2 )
  {
    OPENSSL_sk_set_cmp_func((int)v9, (int)v6IPAddressOrRange_cmp);
  }

  v11 = (_DWORD *)v8[1];
  *v11 = 1;
  v11[1] = v10;

LABEL_xC804:
  if ( a2 == 1 )
  {
    v12 = 32;
  }

  else if ( a2 == 2 )
  {
    v12 = 128;
  }
  else
  {
    v12 = 0;
  }

  v13 = IPAddressOrRange_new();
  v14 = (_DWORD *)v13;
  if ( a5 < 0 )
  {
    return 0;
  }

  v15 = a5 > v12;
  if ( !v13 )
  {
    v15 = 1;
  }

  if ( v15 )
  {
    return 0;
  }

  v16 = *(_DWORD *)(v13 + 4);
  *v14 = 0;
  if ( !v16 && (v16 = ASN1_BIT_STRING_new(), (v14[1] = v16) == 0) || !ASN1_BIT_STRING_set(v16) )
  {
    IPAddressOrRange_free((int)v14);
    return 0;
  }

  v18 = v14[1];
  v19 = a5 & 7;
  *(_DWORD *)(v18 + 12) = *(_DWORD *)(v18 + 12) & 0xFFFFFFF0 | 8;
  if ( (a5 & 7) != 0 )
  {
    *(_BYTE *)(*(_DWORD *)(v18 + 8) + ((a5 + 7) >> 3) - 1) &= ~(255 >> v19);
    *(_DWORD *)(v14[1] + 12) |= 8 - v19;
  }

  if ( OPENSSL_sk_push(v10, (int)v14) )
  {
    return 1;
  }

  IPAddressOrRange_free((int)v14);
  return 0;
}
