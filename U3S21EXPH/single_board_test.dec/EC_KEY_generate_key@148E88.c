int __fastcall EC_KEY_generate_key(int *a1)
{
  void **v2; // r6
  void **v3; // r8
  void **v4; // r5
  int v5; // r7
  _BYTE *v7; // r9

  if ( !a1 || !a1[1] )
  {
    ERR_put_error(16, 179, 67, "ec_key.c", 243);
    return 0;
  }

  v2 = (void **)BN_new();
  if ( !v2 )
  {
    return 0;
  }

  v3 = (void **)BN_CTX_new();
  if ( v3 )
  {
    v4 = (void **)a1[3];
    if ( v4 || (v4 = (void **)BN_new()) != nullptr )
    {
      if ( EC_GROUP_get_order(a1[1], (int)v2) )
      {
        while ( BN_rand_range(v4, v2) )
        {
          if ( v4[1] )
          {
            v7 = (_BYTE *)a1[2];
            if ( v7 || (v7 = EC_POINT_new((int *)a1[1])) != nullptr )
            {
              v5 = EC_POINT_mul(a1[1], (int)v7, (int)v4, 0, 0);
              if ( v5 )
              {
                v5 = 1;
                a1[3] = (int)v4;
                a1[2] = (int)v7;
              }

              BN_free(v2);
              if ( !a1[2] )
              {
                EC_POINT_free(v7);
              }

              goto LABEL_xEC8;
            }

            break;
          }
        }
      }
    }
  }
  else
  {
    v4 = nullptr;
  }

  v5 = 0;
  BN_free(v2);

LABEL_xEC8:
  if ( v4 )
  {
    if ( !a1[3] )
    {
      BN_free(v4);
    }
  }

  if ( v3 )
  {
    BN_CTX_free(v3);
  }

  return v5;
}
