int __fastcall ec_key_simple_generate_key(_DWORD *a1)
{
  int v2; // r7
  int v3; // r4
  int v4; // r5

  v2 = BN_CTX_new();
  if ( v2 && ((v3 = a1[5]) != 0 || (v3 = BN_new()) != 0) )
  {
    v4 = EC_GROUP_get0_order(a1[3]);
    if ( v4 )
    {
      do
      {
        if ( !BN_priv_rand_range(v3, v4) )
        {
          v4 = 0;
          goto LABEL_x534;
        }
      }
      while ( BN_is_zero(v3) );

      v4 = a1[4];
      if ( v4 || (v4 = EC_POINT_new(a1[3])) != 0 )
      {
        if ( EC_POINT_mul(a1[3], v4, v3, 0, 0, v2) )
        {
          a1[5] = v3;
          a1[4] = v4;
          BN_CTX_free(v2);
          return 1;
        }
      }
    }
  }
  else
  {
    v4 = 0;
    v3 = 0;
  }

LABEL_x534:
  if ( !a1[4] )
  {
    EC_POINT_free(v4);
  }

  if ( v3 != a1[5] )
  {
    BN_free(v3);
  }

  BN_CTX_free(v2);
  return 0;
}
