_DWORD *__fastcall EC_GROUP_get_ecparameters(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v5; // r4
  int *v6; // r7
  bool v7; // zf
  _DWORD *result; // r0
  int v9; // r1
  int v10; // r0
  int field_type; // r10
  int v12; // r0
  _DWORD *v13; // r8
  __int64 degree; // r0
  int basis_type; // r0
  int v16; // r9
  int v17; // r0
  int v18; // r0
  _DWORD *v19; // r7
  _DWORD *v20; // r10
  int v21; // r0
  _DWORD *v22; // r9
  int v23; // r8
  int v24; // r11
  int v25; // lr
  int v26; // r2
  int v27; // r8
  int point_conversion_form; // r0
  int v29; // r2
  _DWORD *v30; // r0
  int v31; // r0
  int v32; // r7
  int v33; // r0
  int v34; // r0
  int v35; // r5
  int v36; // r0
  int v37; // r1
  int v38; // r0
  int v39; // r0
  int v40; // r2
  int v41; // r2
  int v42; // r0
  _DWORD *v43; // r0
  int v44; // r3
  int v45; // r2
  int v46; // r1
  unsigned int v47; // [sp+Ch] [bp-18h]
  int v48; // [sp+Ch] [bp-18h]
  int v49; // [sp+10h] [bp-14h] BYREF
  int v50; // [sp+14h] [bp-10h] BYREF
  int v51; // [sp+18h] [bp-Ch] BYREF
  _DWORD v52[2]; // [sp+1Ch] [bp-8h] BYREF

  v5 = a2;
  v49 = 0;
  if ( !a2 )
  {
    v5 = (_DWORD *)ECPARAMETERS_new();
    if ( !v5 )
    {
      ERR_put_error(16, 261, 65, "crypto/ec/ec_asn1.c", 459);
      goto LABEL_xB36C;
    }
  }

  v6 = (int *)v5[1];
  *v5 = 1;
  v7 = v6 == nullptr;
  if ( v6 )
  {
    v7 = a1 == nullptr;
  }

  if ( v7 )
  {
    goto LABEL_xB2D0;
  }

  ASN1_OBJECT_free(*v6, a2, a3, 1);
  ASN1_TYPE_free(v6[1]);
  v10 = EC_GROUP_method_of(a1, v9);
  field_type = EC_METHOD_get_field_type(v10);
  v12 = OBJ_nid2obj(field_type);
  v13 = (_DWORD *)v12;
  *v6 = v12;
  if ( !v12 )
  {
    ERR_put_error(16, 154, 8, "crypto/ec/ec_asn1.c", 265);
    goto LABEL_xB342;
  }

  if ( field_type != 406 )
  {
    if ( field_type != 407 )
    {
      v13 = nullptr;
      ERR_put_error(16, 154, 131, "crypto/ec/ec_asn1.c", 361);

LABEL_xB342:
      BN_free((int)v13);

LABEL_xB2D0:
      ERR_put_error(16, 261, 16, "crypto/ec/ec_asn1.c", 470);
      goto LABEL_xB2E8;
    }

    v13 = (_DWORD *)X9_62_CHARACTERISTIC_TWO_new();
    v6[1] = (int)v13;
    if ( v13 )
    {
      degree = EC_GROUP_get_degree(a1);
      *v13 = degree;
      basis_type = EC_GROUP_get_basis_type(a1, SHIDWORD(degree));
      v16 = basis_type;
      if ( !basis_type )
      {
        v13 = nullptr;
        ERR_put_error(16, 154, 16, "crypto/ec/ec_asn1.c", 309);
        goto LABEL_xB342;
      }

      v17 = OBJ_nid2obj(basis_type);
      v13[1] = v17;
      if ( !v17 )
      {
        v13 = nullptr;
        ERR_put_error(16, 154, 8, "crypto/ec/ec_asn1.c", 314);
        goto LABEL_xB342;
      }

      if ( v16 == 682 )
      {
        if ( !EC_GROUP_get_trinomial_basis((int)a1, v52) )
        {
          goto LABEL_xB74E;
        }

        v42 = ASN1_INTEGER_new();
        v13[2] = v42;
        if ( v42 )
        {
          if ( ASN1_INTEGER_set(v42, v52[0]) )
          {
            goto LABEL_xB3CC;
          }

          ERR_put_error(16, 154, 13, "crypto/ec/ec_asn1.c", 330);
          goto LABEL_xB74E;
        }

        v45 = 326;
      }
      else
      {
        if ( v16 != 683 )
        {
          v18 = ASN1_NULL_new();
          v13[2] = v18;
          if ( v18 )
          {
LABEL_xB3CC:
            v13 = nullptr;
            goto LABEL_xB3D0;
          }

          v45 = 354;
          goto LABEL_xB7D4;
        }

        if ( !EC_GROUP_get_pentanomial_basis(a1, &v50, &v51, v52) )
        {
LABEL_xB74E:
          v13 = nullptr;
          goto LABEL_xB342;
        }

        v43 = (_DWORD *)X9_62_PENTANOMIAL_new();
        v13[2] = v43;
        if ( v43 )
        {
          v44 = v51;
          v13 = nullptr;
          *v43 = v50;
          v43[1] = v44;
          v43[2] = v52[0];
          goto LABEL_xB3D0;
        }

        v45 = 341;
      }

LABEL_xB7D4:
      ERR_put_error(16, 154, 65, "crypto/ec/ec_asn1.c", v45);
      goto LABEL_xB74E;
    }

    v40 = 300;

LABEL_xB71C:
    ERR_put_error(16, 154, 65, "crypto/ec/ec_asn1.c", v40);
    goto LABEL_xB342;
  }

  v38 = BN_new();
  v13 = (_DWORD *)v38;
  if ( !v38 )
  {
    v40 = 271;
    goto LABEL_xB71C;
  }

  if ( !EC_GROUP_get_curve(a1, v38, 0, 0, 0) )
  {
    ERR_put_error(16, 154, 16, "crypto/ec/ec_asn1.c", 276);
    goto LABEL_xB342;
  }

  v39 = BN_to_ASN1_INTEGER(v13, 0);
  v6[1] = v39;
  if ( !v39 )
  {
    ERR_put_error(16, 154, 13, "crypto/ec/ec_asn1.c", 282);
    goto LABEL_xB342;
  }

LABEL_xB3D0:
  BN_free((int)v13);
  v19 = (_DWORD *)v5[2];
  if ( !v19 || !*v19 || !v19[1] )
  {
    goto LABEL_xB44E;
  }

  v20 = (_DWORD *)BN_new();
  if ( !v20 || (v21 = BN_new(), (v22 = (_DWORD *)v21) == nullptr) )
  {
    v23 = 0;
    ERR_put_error(16, 153, 65, "crypto/ec/ec_asn1.c", 383);
    v24 = 0;
    v22 = nullptr;
    goto LABEL_xB424;
  }

  if ( !EC_GROUP_get_curve(a1, 0, v20, v21, 0) )
  {
    v23 = 0;
    v24 = 0;
    ERR_put_error(16, 153, 16, "crypto/ec/ec_asn1.c", 389);

LABEL_xB424:
    CRYPTO_free(v24, "crypto/ec/ec_asn1.c", 439);
    CRYPTO_free(v23, "crypto/ec/ec_asn1.c", 440);
    BN_free((int)v20);
    BN_free((int)v22);

LABEL_xB44E:
    ERR_put_error(16, 261, 16, "crypto/ec/ec_asn1.c", 476);
    goto LABEL_xB2E8;
  }

  v47 = ((unsigned int)EC_GROUP_get_degree(a1) + 7) >> 3;
  v24 = CRYPTO_malloc(v47, "crypto/ec/ec_asn1.c", 399);
  if ( !v24 || (v23 = CRYPTO_malloc(v47, "crypto/ec/ec_asn1.c", 400)) == 0 )
  {
    v23 = 0;
    ERR_put_error(16, 153, 65, "crypto/ec/ec_asn1.c", 401);
    goto LABEL_xB424;
  }

  if ( BN_bn2binpad(v20, v24, v47) < 0 || BN_bn2binpad(v22, v23, v47) < 0 )
  {
    ERR_put_error(16, 153, 3, "crypto/ec/ec_asn1.c", 406);
    goto LABEL_xB424;
  }

  if ( !ASN1_OCTET_STRING_set(*v19, v24, v47) || !ASN1_OCTET_STRING_set(v19[1], v23, v47) )
  {
    v41 = 413;

LABEL_xB732:
    ERR_put_error(16, 153, 13, "crypto/ec/ec_asn1.c", v41);
    goto LABEL_xB424;
  }

  if ( !a1[8] )
  {
    ASN1_BIT_STRING_free(v19[2]);
    v19[2] = 0;
    goto LABEL_xB548;
  }

  v25 = v19[2];
  if ( !v25 )
  {
    v25 = ASN1_BIT_STRING_new();
    v19[2] = v25;
    if ( !v25 )
    {
      ERR_put_error(16, 153, 65, "crypto/ec/ec_asn1.c", 421);
      goto LABEL_xB424;
    }

    v46 = a1[8];
  }

  v26 = a1[9];
  *(_DWORD *)(v25 + 12) = *(_DWORD *)(v25 + 12) & 0xFFFFFFF0 | 8;
  if ( !ASN1_BIT_STRING_set(v25) )
  {
    v41 = 428;
    goto LABEL_xB732;
  }

LABEL_xB548:
  CRYPTO_free(v24, "crypto/ec/ec_asn1.c", 439);
  CRYPTO_free(v23, "crypto/ec/ec_asn1.c", 440);
  BN_free((int)v20);
  BN_free((int)v22);
  v27 = EC_GROUP_get0_generator(a1);
  if ( v27 )
  {
    point_conversion_form = EC_GROUP_get_point_conversion_form(a1);
    v29 = EC_POINT_point2buf(a1, v27, point_conversion_form, &v49, 0);
    if ( v29 )
    {
      v30 = (_DWORD *)v5[3];
      if ( v30 )
      {
        goto LABEL_xB59C;
      }

      v48 = v29;
      v30 = (_DWORD *)ASN1_OCTET_STRING_new();
      v29 = v48;
      v5[3] = v30;
      if ( v30 )
      {
LABEL_xB59C:
        ASN1_STRING_set0(v30, v49, v29);
        v31 = EC_GROUP_get0_order(a1);
        if ( v31 )
        {
          v32 = v5[4];
          v33 = BN_to_ASN1_INTEGER(v31, v32);
          v5[4] = v33;
          if ( v33 )
          {
            v34 = EC_GROUP_get0_cofactor(a1);
            if ( !v34 )
            {
              return v5;
            }

            v35 = v5[5];
            v36 = BN_to_ASN1_INTEGER(v34, v35);
            v5[5] = v36;
            if ( v36 )
            {
              return v5;
            }

            v37 = 519;
            v5[5] = v35;
          }
          else
          {
            v37 = 509;
            v5[4] = v32;
          }

          ERR_put_error(16, 261, 13, "crypto/ec/ec_asn1.c", v37);
        }
        else
        {
          ERR_put_error(16, 261, 16, "crypto/ec/ec_asn1.c", 503);
        }
      }
      else
      {
        CRYPTO_free(v49, "crypto/ec/ec_asn1.c", 494);
        ERR_put_error(16, 261, 65, "crypto/ec/ec_asn1.c", 495);
      }
    }
    else
    {
      ERR_put_error(16, 261, 16, "crypto/ec/ec_asn1.c", 490);
    }
  }
  else
  {
    ERR_put_error(16, 261, 113, "crypto/ec/ec_asn1.c", 482);
  }

LABEL_xB2E8:
  result = nullptr;
  if ( !a2 )
  {
LABEL_xB36C:
    ECPARAMETERS_free((int)v5);
    return nullptr;
  }

  return result;
}
