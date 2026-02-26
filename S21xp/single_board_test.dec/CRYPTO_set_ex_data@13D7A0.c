int __fastcall CRYPTO_set_ex_data(int *a1, int a2, int a3)
{
  int v4; // r5
  int v7; // r4
  int v8; // r2

  v4 = *a1;
  if ( !*a1 )
  {
    v4 = OPENSSL_sk_new_null(a1);
    *a1 = v4;
    if ( !v4 )
    {
      v8 = 375;

LABEL_xD7DA:
      ERR_put_error(15, 102, 65, (int)"crypto/ex_data.c", v8);
      return 0;
    }
  }

  v7 = OPENSSL_sk_num(v4, a2, a3);
  if ( v7 <= a2 )
  {
    while ( 1 )
    {
      ++v7;
      if ( !OPENSSL_sk_push(*a1, 0) )
      {
        break;
      }

      if ( a2 < v7 )
      {
        goto LABEL_xD7EE;
      }
    }

    v8 = 382;
    goto LABEL_xD7DA;
  }

LABEL_xD7EE:
  OPENSSL_sk_set(*a1, a2, a3);
  return 1;
}
