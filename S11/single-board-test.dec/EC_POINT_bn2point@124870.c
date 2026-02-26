unsigned __int8 *__fastcall EC_POINT_bn2point(int *a1, int *a2, unsigned __int8 *a3)
{
  int v6; // r0
  int v7; // r4
  int v8; // r4
  _BYTE *v9; // r5
  unsigned __int8 *v10; // r6

  v6 = BN_num_bits(a2);
  v7 = v6 + 7;
  if ( v6 + 7 < 0 )
  {
    v7 = v6 + 14;
  }

  v8 = v7 >> 3;
  if ( !v8 )
  {
    return nullptr;
  }

  v9 = CRYPTO_malloc(v8, (int)"ec_print.c", 95);
  if ( !v9 )
  {
    return nullptr;
  }

  v10 = (unsigned __int8 *)BN_bn2bin(a2, v9);
  if ( v10 )
  {
    if ( a3 )
    {
      if ( EC_POINT_oct2point((int)a1, a3) )
      {
        v10 = a3;
        goto LABEL_x8C6;
      }
    }
    else
    {
      v10 = EC_POINT_new(a1);
      if ( !v10 || EC_POINT_oct2point((int)a1, v10) )
      {
        goto LABEL_x8C6;
      }

      EC_POINT_clear_free(v10);
    }

    v10 = nullptr;
    CRYPTO_free(v9);
    return v10;
  }

LABEL_x8C6:
  CRYPTO_free(v9);
  return v10;
}
