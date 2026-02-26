int __fastcall eckey_priv_encode(int a1, int a2)
{
  int *v3; // r5
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r0
  int v16; // r4
  int *v17; // r5
  int v18; // r0
  int v19; // r11
  int enc_flags; // r0
  int v21; // r0
  int v22; // r10
  int v23; // r7
  int v24; // r0
  int curve_name; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  _DWORD v30[12]; // [sp+18h] [bp-34h] BYREF

  v3 = *(int **)(a2 + 24);
  v4 = *v3;
  v5 = v3[1];
  v6 = v3[2];
  v7 = v3[3];
  v3 += 4;
  v30[0] = v4;
  v30[1] = v5;
  v30[2] = v6;
  v30[3] = v7;
  v8 = *v3;
  v9 = v3[1];
  v10 = v3[2];
  v11 = v3[3];
  v3 += 4;
  v30[4] = v8;
  v30[5] = v9;
  v30[6] = v10;
  v30[7] = v11;
  v12 = v3[1];
  v13 = v3[2];
  v14 = v3[3];
  v30[8] = *v3;
  v30[9] = v12;
  v30[10] = v13;
  v30[11] = v14;
  v15 = EC_KEY_get0_group(v30);
  if ( !v15 )
  {
    ERR_put_error(16, 223, 124, "crypto/ec/ec_ameth.c", 31);
    goto LABEL_x23C;
  }

  v16 = v15;
  if ( !EC_GROUP_get_asn1_flag() || (curve_name = EC_GROUP_get_curve_name(v16)) == 0 )
  {
    v17 = (int *)ASN1_STRING_new();
    if ( v17 )
    {
      v18 = i2d_ECParameters(v30);
      *v17 = v18;
      if ( v18 > 0 )
      {
        v19 = 16;
        goto LABEL_x192;
      }

      ASN1_STRING_free((int)v17);
      ERR_put_error(16, 223, 16, "crypto/ec/ec_ameth.c", 66);
    }

LABEL_x23C:
    ERR_put_error(16, 214, 142, "crypto/ec/ec_ameth.c", 244);
    return 0;
  }

  v17 = (int *)OBJ_nid2obj(curve_name);
  if ( !v17 || (v19 = 6, !OBJ_length()) )
  {
    ASN1_OBJECT_free(v17, v27, v28, v29);
    ERR_put_error(16, 223, 167, "crypto/ec/ec_ameth.c", 42);
    goto LABEL_x23C;
  }

LABEL_x192:
  enc_flags = EC_KEY_get_enc_flags(v30);
  EC_KEY_set_enc_flags(v30, enc_flags | 1);
  v21 = i2d_ECPrivateKey(v30);
  v22 = v21;
  if ( !v21 )
  {
    ERR_put_error(16, 214, 16, "crypto/ec/ec_ameth.c", 259);
    return 0;
  }

  v23 = CRYPTO_malloc(v21, "crypto/ec/ec_ameth.c", 262);
  if ( !v23 )
  {
    ERR_put_error(16, 214, 65, "crypto/ec/ec_ameth.c", 264);
    return 0;
  }

  if ( i2d_ECPrivateKey(v30) )
  {
    v24 = OBJ_nid2obj(408);
    if ( PKCS8_pkey_set0(a1, v24, 0, v19, (int)v17, v23, v22) )
    {
      return 1;
    }

    CRYPTO_free(v23, "crypto/ec/ec_ameth.c", 276);
    return 0;
  }

  CRYPTO_free(v23, "crypto/ec/ec_ameth.c", 269);
  ERR_put_error(16, 214, 16, "crypto/ec/ec_ameth.c", 270);
  return 0;
}
