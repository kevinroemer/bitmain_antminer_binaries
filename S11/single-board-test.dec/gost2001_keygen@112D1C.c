int __fastcall gost2001_keygen(int a1)
{
  int *v2; // r5
  int *v3; // r4
  int v4; // r0
  __int16 v6; // r1
  int v7; // r3

  v2 = BN_new();
  v3 = BN_new();
  v4 = EC_KEY_get0_group(a1);
  if ( v4 && EC_GROUP_get_order(v4, (int)v2) )
  {
    do
    {
      if ( !BN_rand_range(v3, v2) )
      {
        v6 = 125;
        v7 = 449;
        goto LABEL_xD7A;
      }
    }
    while ( !v3[1] );

    if ( EC_KEY_set_private_key(a1, (void **)v3) )
    {
      BN_free((void **)v3);
      BN_free((void **)v2);
      return gost2001_compute_public(a1);
    }

    v6 = 68;
    v7 = 458;
  }
  else
  {
    v6 = 68;
    v7 = 440;
  }

LABEL_xD7A:
  ERR_GOST_error(107, v6, (int)"gost2001.c", v7);
  BN_free((void **)v3);
  BN_free((void **)v2);
  return 0;
}
