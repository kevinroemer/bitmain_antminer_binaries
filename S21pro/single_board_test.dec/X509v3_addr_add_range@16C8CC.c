int __fastcall X509v3_addr_add_range(int *a1, int a2, _DWORD *a3, void *a4, void *s2)
{
  int *IPAddressFamily; // r0
  _DWORD *v8; // r3
  int *v9; // r4
  void **v10; // r0
  int *v11; // r7
  _DWORD *v12; // r3
  int v13; // r4
  size_t v14; // r2
  int should_be_prefix; // r2
  int addressRange_part_2; // r0
  int v18[2]; // [sp+4h] [bp-8h] BYREF

  IPAddressFamily = make_IPAddressFamily(a1, a2, a3);
  if ( !IPAddressFamily )
  {
    return 0;
  }

  v8 = (_DWORD *)IPAddressFamily[1];
  v9 = IPAddressFamily;
  if ( !v8 )
  {
    return 0;
  }

  if ( *v8 )
  {
    if ( *v8 == 1 )
    {
      v11 = (int *)v8[1];
      if ( v11 )
      {
        goto LABEL_x910;
      }
    }
  }

  else if ( v8[1] )
  {
    return 0;
  }

  v10 = OPENSSL_sk_new_null();
  v11 = (int *)v10;
  if ( !v10 )
  {
    return 0;
  }

  if ( a2 == 1 )
  {
    OPENSSL_sk_set_cmp_func((int)v10, (int)v4IPAddressOrRange_cmp);
  }

  else if ( a2 == 2 )
  {
    OPENSSL_sk_set_cmp_func((int)v10, (int)v6IPAddressOrRange_cmp);
  }

  v12 = (_DWORD *)v9[1];
  *v12 = 1;
  v12[1] = v11;

LABEL_x910:
  if ( a2 == 1 )
  {
    v14 = 4;
    v13 = 4;
  }
  else
  {
    if ( a2 != 2 )
    {
      v13 = 0;
      goto LABEL_x93C;
    }

    v14 = 16;
    v13 = 16;
  }

  if ( memcmp(a4, s2, v14) > 0 )
  {
    return 0;
  }

LABEL_x93C:
  should_be_prefix = range_should_be_prefix((unsigned __int8 *)a4, (unsigned __int8 *)s2, v13);
  if ( should_be_prefix < 0 )
  {
    addressRange_part_2 = make_addressRange_part_2(v18, (int)a4, (int)s2, v13);
  }
  else
  {
    addressRange_part_2 = make_addressPrefix(v18, (int)a4, should_be_prefix, v13);
  }

  if ( !addressRange_part_2 )
  {
    return 0;
  }

  if ( OPENSSL_sk_push(v11, v18[0]) )
  {
    return 1;
  }

  IPAddressOrRange_free(v18[0]);
  return 0;
}
