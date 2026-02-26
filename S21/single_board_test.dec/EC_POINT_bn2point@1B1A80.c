_DWORD *__fastcall EC_POINT_bn2point(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r0
  int v7; // r4
  int v8; // r0
  signed int v9; // r4
  void *v10; // r10

  v6 = BN_num_bits(a2);
  v7 = v6 + 14;
  v8 = v6 + 7;
  if ( v8 >= 0 )
  {
    v7 = v8;
  }

  v9 = v7 >> 3;
  if ( !v9 )
  {
    v9 = 1;
  }

  v10 = CRYPTO_malloc((void *)v9);
  if ( v10 )
  {
    if ( BN_bn2binpad(a2, (int)v10, v9) )
    {
      if ( a3 )
      {
        if ( EC_POINT_oct2point(a1, a3) )
        {
LABEL_xADE:
          CRYPTO_free(v10);
          return a3;
        }
      }
      else
      {
        a3 = EC_POINT_new(a1);
        if ( a3 )
        {
          if ( EC_POINT_oct2point(a1, a3) )
          {
            goto LABEL_xADE;
          }

          EC_POINT_clear_free((int)a3);
        }
      }
    }

    CRYPTO_free(v10);
    return nullptr;
  }
  else
  {
    ERR_put_error(16, 280, 65, (int)"crypto/ec/ec_print.c", 44);
    return nullptr;
  }
}
