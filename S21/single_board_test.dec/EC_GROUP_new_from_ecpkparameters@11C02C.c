int __fastcall EC_GROUP_new_from_ecpkparameters(int *a1)
{
  int v1; // r3
  int v3; // r0
  int v4; // r0
  int v5; // r4
  int v6; // r0
  int v7; // r4

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      if ( v1 == 1 )
      {
        v6 = EC_GROUP_new_from_ecparameters((_DWORD *)a1[1]);
        v7 = v6;
        if ( v6 )
        {
          EC_GROUP_set_asn1_flag(v6, 0);
          return v7;
        }
        else
        {
          ERR_put_error(16, 264, 16, "crypto/ec/ec_asn1.c", 937);
          return 0;
        }
      }
      else
      {
        if ( v1 != 2 )
        {
          ERR_put_error(16, 264, 115, "crypto/ec/ec_asn1.c", 945);
        }

        return 0;
      }
    }
    else
    {
      v3 = OBJ_obj2nid(a1[1]);
      v4 = EC_GROUP_new_by_curve_name(v3);
      v5 = v4;
      if ( v4 )
      {
        EC_GROUP_set_asn1_flag(v4, 1);
        return v5;
      }
      else
      {
        ERR_put_error(16, 264, 119, "crypto/ec/ec_asn1.c", 929);
        return 0;
      }
    }
  }
  else
  {
    ERR_put_error(16, 264, 124, "crypto/ec/ec_asn1.c", 920);
    return 0;
  }
}
