int __fastcall update_cipher_list(int *a1, int *a2, int a3)
{
  int v6; // r1
  int v7; // r2
  int v8; // r5
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r0
  int v13; // r4
  int v14; // r0
  int v15; // r2
  int v16; // r4

  v8 = OPENSSL_sk_dup(*a1);
  if ( !v8 )
  {
    return 0;
  }

  while ( 1 )
  {
    v12 = OPENSSL_sk_num(v8, v6, v7);
    v11 = 0;
    if ( v12 <= 0 )
    {
      break;
    }

    v10 = *(_DWORD *)(OPENSSL_sk_value(v8, 0) + 32);
    v11 = 0;
    if ( v10 != 772 )
    {
      break;
    }

    OPENSSL_sk_delete(v8, 0);
  }

  v13 = 0;
  while ( v13 < OPENSSL_sk_num(a3, v11, v9) )
  {
    v14 = OPENSSL_sk_value(a3, v13);
    v15 = v13++;
    OPENSSL_sk_insert(v8, v14, v15);
  }

  v16 = OPENSSL_sk_dup(v8);
  if ( !v16 )
  {
    return 0;
  }

  OPENSSL_sk_free(*a2);
  *a2 = v16;
  OPENSSL_sk_set_cmp_func(v16, ssl_cipher_ptr_id_cmp);
  OPENSSL_sk_sort(*a2);
  OPENSSL_sk_free(*a1);
  *a1 = v8;
  return 1;
}
