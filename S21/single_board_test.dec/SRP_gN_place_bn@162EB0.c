void *__fastcall SRP_gN_place_bn(int a1, char *a2, int a3)
{
  int v5; // r4
  int v6; // r6
  bool v7; // cc
  int v8; // r1
  void **v9; // r4

  if ( !a1 )
  {
    return nullptr;
  }

  v5 = 0;
  while ( 1 )
  {
    v7 = v5 < OPENSSL_sk_num(a1, a2, a3);
    v8 = v5++;
    if ( !v7 )
    {
      break;
    }

    v6 = OPENSSL_sk_value(a1, v8);
    if ( !strcmp(*(const char **)v6, a2) )
    {
      return *(void **)(v6 + 4);
    }
  }

  v9 = SRP_gN_new_init(a2);
  if ( v9 )
  {
    if ( OPENSSL_sk_insert(a1, v9, 0) > 0 )
    {
      return v9[1];
    }

    CRYPTO_free(*v9);
    BN_free((int)v9[1]);
    CRYPTO_free(v9);
  }

  return nullptr;
}
