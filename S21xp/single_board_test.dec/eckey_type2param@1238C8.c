int __fastcall eckey_type2param(int a1, int *a2)
{
  int v3; // r4
  int v4; // r0
  int v5; // r0
  int v6; // r5
  int v8; // r2
  int v9; // [sp+Ch] [bp-4h] BYREF

  if ( a1 == 16 )
  {
    v8 = *a2;
    v9 = a2[2];
    v3 = d2i_ECParameters(0, &v9, v8);
    if ( v3 )
    {
      return v3;
    }

    v6 = 0;
    ERR_put_error(16, 220, 142, "crypto/ec/ec_ameth.c", 120);
  }

  else if ( a1 == 6 )
  {
    v3 = EC_KEY_new();
    if ( v3 )
    {
      v4 = OBJ_obj2nid(a2);
      v5 = EC_GROUP_new_by_curve_name(v4);
      v6 = v5;
      if ( v5 )
      {
        EC_GROUP_set_asn1_flag(v5, 1);
        if ( EC_KEY_set_group(v3, v6) )
        {
          EC_GROUP_free(v6);
          return v3;
        }
      }
    }
    else
    {
      v6 = 0;
      ERR_put_error(16, 220, 65, "crypto/ec/ec_ameth.c", 130);
    }
  }
  else
  {
    v6 = 0;
    v3 = 0;
    ERR_put_error(16, 220, 142, "crypto/ec/ec_ameth.c", 141);
  }

  EC_KEY_free(v3);
  EC_GROUP_free(v6);
  return 0;
}
