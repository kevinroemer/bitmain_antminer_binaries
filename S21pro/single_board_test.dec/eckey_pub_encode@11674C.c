int __fastcall eckey_pub_encode(int a1, int a2)
{
  int v2; // r4
  int v4; // r5
  int curve_name; // r0
  int *v6; // r5
  int v7; // r0
  int v8; // r0
  int v9; // r6
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r8
  int v19; // r4
  int v20; // r0
  int v21; // r0
  int v22; // [sp+Ch] [bp-4h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( !v2 || (v4 = EC_KEY_get0_group(*(_DWORD *)(a2 + 24))) == 0 )
  {
    ERR_put_error(16, 223, 124, "crypto/ec/ec_ameth.c", 31);
    goto LABEL_x67C8;
  }

  if ( EC_GROUP_get_asn1_flag() )
  {
    curve_name = EC_GROUP_get_curve_name(v4);
    if ( curve_name )
    {
      v6 = (int *)OBJ_nid2obj(curve_name);
      if ( v6 && OBJ_length() )
      {
        v14 = i2o_ECPublicKey(v2, 0);
        if ( v14 <= 0 )
        {
          v9 = 0;
          goto LABEL_x6820;
        }

        v9 = CRYPTO_malloc(v14, "crypto/ec/ec_ameth.c", 90);
        if ( !v9 )
        {
          goto LABEL_x6820;
        }

        v22 = v9;
        v18 = i2o_ECPublicKey(v2, &v22);
        if ( v18 <= 0 )
        {
          goto LABEL_x6820;
        }

        v19 = 6;
        goto LABEL_x6868;
      }

      ASN1_OBJECT_free(v6, v11, v12, v13);
      ERR_put_error(16, 223, 167, "crypto/ec/ec_ameth.c", 42);

LABEL_x67C8:
      ERR_put_error(16, 216, 16, "crypto/ec/ec_ameth.c", 84);
      return 0;
    }
  }

  v6 = (int *)ASN1_STRING_new();
  if ( !v6 )
  {
    goto LABEL_x67C8;
  }

  v7 = i2d_ECParameters(v2);
  *v6 = v7;
  if ( v7 <= 0 )
  {
    ASN1_STRING_free((int)v6);
    ERR_put_error(16, 223, 16, "crypto/ec/ec_ameth.c", 66);
    goto LABEL_x67C8;
  }

  v8 = i2o_ECPublicKey(v2, 0);
  if ( v8 <= 0 )
  {
    v9 = 0;

LABEL_x679C:
    ASN1_STRING_free((int)v6);

LABEL_x67A2:
    CRYPTO_free(v9, "crypto/ec/ec_ameth.c", 105);
    return 0;
  }

  v20 = CRYPTO_malloc(v8, "crypto/ec/ec_ameth.c", 90);
  v9 = v20;
  if ( !v20 )
  {
    goto LABEL_x679C;
  }

  v22 = v20;
  v18 = i2o_ECPublicKey(v2, &v22);
  if ( v18 <= 0 )
  {
    goto LABEL_x679C;
  }

  v19 = 16;

LABEL_x6868:
  v21 = OBJ_nid2obj(408);
  if ( !X509_PUBKEY_set0_param(a1, v21, v19, v6, v9, v18) )
  {
    if ( v19 != 6 )
    {
      goto LABEL_x679C;
    }

LABEL_x6820:
    ASN1_OBJECT_free(v6, v15, v16, v17);
    goto LABEL_x67A2;
  }

  return 1;
}
