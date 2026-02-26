_DWORD *__fastcall ec_asn1_group2parameters_constprop_0(_DWORD *a1)
{
  int *v2; // r6
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  int v5; // r7
  bool v6; // zf
  void *v7; // r0
  int v8; // r0
  unsigned int field_type; // r8
  char **v10; // r0
  int v11; // r3
  int *v12; // r0
  int v13; // r3
  int *v14; // r8
  int v15; // r0
  int v16; // r3
  void *v17; // r7
  void *v18; // r0
  _DWORD *v20; // r3
  int v21; // r2
  char **v22; // r0
  int v23; // r0
  int v24; // r7
  int *v25; // r0
  int *v26; // r0
  int *v27; // r8
  int v28; // r7
  int v29; // r7
  int *v30; // r8
  int v31; // r0
  int v32; // r3
  int v33; // r11
  int v34; // r3
  int v35; // r11
  int v36; // r0
  int v37; // r10
  int v38; // r0
  int v39; // r3
  int v40; // r10
  char *v41; // r12
  int v42; // r9
  int v43; // r0
  int v44; // r2
  _DWORD *v45; // r9
  int v46; // r0
  int v47; // r11
  _BYTE *v48; // r0
  int v49; // r3
  int v50; // r0
  int v51; // r3
  int v52; // r0
  int v53; // r0
  int v54; // r3
  int *v55; // r0
  _BYTE *v56; // r0
  int v57; // r0
  int *v58; // r0
  int *v59; // r0
  char *v60; // r0
  int v61; // r0
  int curve_GFp; // r0
  int v63; // r3
  void *v64; // r0
  int v65; // r1
  char **v66; // r0
  int v67; // r0
  int v68; // r7
  _DWORD *v69; // r0
  int v70; // [sp+8h] [bp-1Ch]
  int v71; // [sp+8h] [bp-1Ch]
  char *v72; // [sp+Ch] [bp-18h]
  char *v73; // [sp+Ch] [bp-18h]
  int v74; // [sp+Ch] [bp-18h]
  int v75; // [sp+Ch] [bp-18h]
  int *ptr; // [sp+10h] [bp-14h]
  int v77; // [sp+14h] [bp-10h]
  char s[12]; // [sp+18h] [bp-Ch] BYREF

  v2 = BN_new();
  if ( !v2 )
  {
    v4 = nullptr;
    ERR_put_error(16, 155, 65, (int)"ec_asn1.c", 554);
    return v4;
  }

  v3 = (_DWORD *)ASN1_item_new((int)&ECPARAMETERS_it);
  v4 = v3;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = 1;
    v6 = v5 == 0;
    if ( v5 )
    {
      v6 = a1 == nullptr;
    }

    if ( v6 )
    {
      goto LABEL_xDA7E;
    }

    if ( *(_DWORD *)v5 )
    {
      ASN1_OBJECT_free(*(void ***)v5);
    }

    v7 = *(void **)(v5 + 4);
    if ( v7 )
    {
      ASN1_TYPE_free(v7);
    }

    v8 = EC_GROUP_method_of((int)a1);
    field_type = EC_METHOD_get_field_type(v8);
    v10 = OBJ_nid2obj(field_type);
    v11 = 328;
    *(_DWORD *)v5 = v10;
    if ( !v10 )
    {
      goto LABEL_xDE0A;
    }

    if ( field_type == 406 )
    {
      v26 = BN_new();
      v13 = 334;
      v27 = v26;
      if ( v26 )
      {
        if ( EC_GROUP_get_curve_GFp((int)a1) )
        {
          v55 = BN_to_ASN1_INTEGER(v27, nullptr);
          *(_DWORD *)(v5 + 4) = v55;
          v28 = 1;
          if ( !v55 )
          {
            v28 = 0;
            ERR_put_error(16, 154, 13, (int)"ec_asn1.c", 345);
          }
        }
        else
        {
          v28 = 0;
          ERR_put_error(16, 154, 16, (int)"ec_asn1.c", 339);
        }

        BN_free((void **)v27);
        if ( !v28 )
        {
          goto LABEL_xDA7E;
        }

        goto LABEL_xDB94;
      }

LABEL_xDDA0:
      ERR_put_error(16, 154, 65, (int)"ec_asn1.c", v13);
      goto LABEL_xDA7E;
    }

    v12 = (int *)ASN1_item_new((int)&X9_62_CHARACTERISTIC_TWO_it);
    v13 = 363;
    v14 = v12;
    *(_DWORD *)(v5 + 4) = v12;
    if ( !v12 )
    {
      goto LABEL_xDDA0;
    }

    *v12 = EC_GROUP_get_degree((int)a1);
    v15 = EC_GROUP_method_of((int)a1);
    if ( EC_METHOD_get_field_type(v15) == 407 && a1[23] )
    {
      v20 = a1;
      v21 = 0;
      do
      {
        ++v20;
        ++v21;
      }
      while ( v20[23] );

      if ( v21 == 4 )
      {
        v66 = OBJ_nid2obj(683u);
        v14[1] = (int)v66;
        if ( v66 )
        {
          v67 = EC_GROUP_method_of((int)a1);
          if ( EC_METHOD_get_field_type(v67) != 407 || !a1[23] || (v68 = a1[24]) == 0 || !a1[25] || !a1[26] || a1[27] )
          {
            ERR_put_error(16, 193, 66, (int)"ec_asn1.c", 119);
            goto LABEL_xDA7E;
          }

          v75 = a1[26];
          v71 = a1[25];
          v69 = (_DWORD *)ASN1_item_new((int)&X9_62_PENTANOMIAL_it);
          v14[2] = (int)v69;
          if ( v69 )
          {
            *v69 = v75;
            v69[1] = v71;
            v69[2] = v68;
            goto LABEL_xDB94;
          }

          v13 = 404;
          goto LABEL_xDDA0;
        }

LABEL_xDE06:
        v11 = 377;

LABEL_xDE0A:
        ERR_put_error(16, 154, 8, (int)"ec_asn1.c", v11);
        goto LABEL_xDA7E;
      }

      if ( v21 == 2 )
      {
        v22 = OBJ_nid2obj(682u);
        v14[1] = (int)v22;
        if ( v22 )
        {
          v23 = EC_GROUP_method_of((int)a1);
          if ( EC_METHOD_get_field_type(v23) != 407 || !a1[23] || (v24 = a1[24]) == 0 || a1[25] )
          {
            ERR_put_error(16, 194, 66, (int)"ec_asn1.c", 97);
            goto LABEL_xDA7E;
          }

          v25 = (int *)ASN1_INTEGER_new();
          v14[2] = (int)v25;
          if ( v25 )
          {
            if ( !ASN1_INTEGER_set(v25, v24) )
            {
              ERR_put_error(16, 154, 13, (int)"ec_asn1.c", 393);
              goto LABEL_xDA7E;
            }

LABEL_xDB94:
            v29 = v4[2];
            s[0] = 0;
            if ( !v29 || !*(_DWORD *)v29 || !*(_DWORD *)(v29 + 4) )
            {
              goto LABEL_xDD08;
            }

            ptr = BN_new();
            if ( !ptr || (v30 = BN_new()) == nullptr )
            {
              v30 = nullptr;
              ERR_put_error(16, 153, 65, (int)"ec_asn1.c", 444);
              goto LABEL_xDD24;
            }

            v31 = EC_GROUP_method_of((int)a1);
            if ( EC_METHOD_get_field_type(v31) == 406 )
            {
              curve_GFp = EC_GROUP_get_curve_GFp((int)a1);
              v63 = 453;
              if ( curve_GFp )
              {
                goto LABEL_xDBF4;
              }
            }
            else
            {
              if ( EC_GROUP_get_curve_GF2m((int)a1) )
              {
LABEL_xDBF4:
                v32 = BN_num_bits(ptr);
                v33 = v32 + 14;
                v34 = v32 + 7;
                if ( v34 >= 0 )
                {
                  v33 = v34;
                }

                v35 = v33 >> 3;
                v36 = BN_num_bits(v30);
                v37 = v36 + 14;
                v38 = v36 + 7;
                if ( v38 >= 0 )
                {
                  v37 = v38;
                }

                v39 = 1;
                v40 = v37 >> 3;
                v41 = s;
                if ( !v35 )
                {
                  goto LABEL_xDC2C;
                }

                v60 = CRYPTO_malloc(v35, (int)"ec_asn1.c", 474);
                if ( v60 )
                {
                  v73 = v60;
                  v61 = BN_bn2bin(ptr, v60);
                  v41 = v73;
                  v39 = v61;
                  v35 = (int)v73;
                  if ( !v61 )
                  {
                    v42 = 0;
                    v40 = 0;
                    v35 = (int)v73;
                    ERR_put_error(16, 153, 3, (int)"ec_asn1.c", 479);
                    goto LABEL_xDF06;
                  }

LABEL_xDC2C:
                  if ( v40 )
                  {
                    v70 = v39;
                    v72 = v41;
                    v56 = CRYPTO_malloc(v40, (int)"ec_asn1.c", 490);
                    v42 = (int)v56;
                    if ( !v56 )
                    {
                      v40 = 0;
                      ERR_put_error(16, 153, 65, (int)"ec_asn1.c", 491);
                      if ( !v35 )
                      {
                        goto LABEL_xDC9C;
                      }

                      goto LABEL_xDF06;
                    }

                    v40 = (int)v56;
                    v57 = BN_bn2bin(v30, v56);
                    v39 = v70;
                    v77 = v57;
                    v41 = v72;
                    if ( !v57 )
                    {
                      v40 = v42;
                      v42 = 0;
                      ERR_put_error(16, 153, 3, (int)"ec_asn1.c", 495);
                      if ( !v35 )
                      {
                        goto LABEL_xDC9C;
                      }

                      goto LABEL_xDF06;
                    }
                  }
                  else
                  {
                    v42 = (int)s;
                    v77 = 1;
                  }

                  if ( !ASN1_STRING_set(*(signed int **)v29, v41, v39)
                    || !ASN1_STRING_set(*(signed int **)(v29 + 4), (char *)v42, v77) )
                  {
                    ERR_put_error(16, 153, 13, (int)"ec_asn1.c", 504);
                    v42 = 0;
                    if ( !v35 )
                    {
                      goto LABEL_xDC9C;
                    }

                    goto LABEL_xDF06;
                  }

                  if ( a1[15] )
                  {
                    v42 = *(_DWORD *)(v29 + 8);
                    if ( !v42 )
                    {
                      v42 = ASN1_BIT_STRING_new();
                      *(_DWORD *)(v29 + 8) = v42;
                      if ( !v42 )
                      {
                        ERR_put_error(16, 153, 65, (int)"ec_asn1.c", 512);
                        if ( !v35 )
                        {
                          goto LABEL_xDC9C;
                        }

                        goto LABEL_xDF06;
                      }

                      v65 = a1[15];
                    }

                    v43 = v42;
                    v44 = a1[16];
                    *(_DWORD *)(v42 + 12) = *(_DWORD *)(v42 + 12) & 0xFFFFFFF0 | 8;
                    v42 = 1;
                    if ( ASN1_BIT_STRING_set(v43) )
                    {
                      goto LABEL_xDC94;
                    }

                    v42 = 0;
                    ERR_put_error(16, 153, 13, (int)"ec_asn1.c", 519);
                    if ( !v35 )
                    {
                      goto LABEL_xDC9C;
                    }
                  }
                  else
                  {
                    v64 = *(void **)(v29 + 8);
                    v42 = 1;
                    if ( !v64 )
                    {
LABEL_xDC94:
                      if ( !v35 )
                      {
                        goto LABEL_xDC9C;
                      }

                      goto LABEL_xDF06;
                    }

                    v74 = a1[15];
                    ASN1_BIT_STRING_free(v64);
                    *(_DWORD *)(v29 + 8) = v74;
                    if ( !v35 )
                    {
LABEL_xDC9C:
                      if ( v40 )
                      {
                        CRYPTO_free((void *)v40);
                      }

                      goto LABEL_xDCA8;
                    }
                  }

LABEL_xDF06:
                  CRYPTO_free((void *)v35);
                  goto LABEL_xDC9C;
                }

                ERR_put_error(16, 153, 65, (int)"ec_asn1.c", 475);

LABEL_xDD24:
                if ( !ptr )
                {
                  v42 = 0;

LABEL_xDCAE:
                  if ( v30 )
                  {
                    BN_free((void **)v30);
                  }

                  if ( v42 )
                  {
                    v45 = (_DWORD *)EC_GROUP_get0_generator((int)a1);
                    if ( !v45 )
                    {
                      v17 = nullptr;
                      ERR_put_error(16, 155, 113, (int)"ec_asn1.c", 583);
                      goto LABEL_xDA92;
                    }

                    EC_GROUP_get_point_conversion_form((int)a1);
                    v46 = EC_POINT_point2oct((int)a1, v45);
                    v47 = v46;
                    if ( !v46 )
                    {
                      v17 = nullptr;
                      ERR_put_error(16, 155, 16, (int)"ec_asn1.c", 591);
                      goto LABEL_xDA92;
                    }

                    v48 = CRYPTO_malloc(v46, (int)"ec_asn1.c", 594);
                    v49 = 595;
                    v17 = v48;
                    if ( !v48 )
                    {
LABEL_xDF1E:
                      ERR_put_error(16, 155, 65, (int)"ec_asn1.c", v49);
                      goto LABEL_xDA92;
                    }

                    v50 = EC_POINT_point2oct((int)a1, v45);
                    v51 = 599;
                    if ( v50 )
                    {
                      v52 = v4[3];
                      if ( !v52 )
                      {
                        v52 = ASN1_OCTET_STRING_new();
                        v4[3] = v52;
                        if ( !v52 )
                        {
                          v49 = 603;
                          goto LABEL_xDF1E;
                        }
                      }

                      v53 = ASN1_OCTET_STRING_set(v52, v17, v47);
                      v54 = 607;
                      if ( v53 )
                      {
                        if ( !EC_GROUP_get_order((int)a1, (int)v2) )
                        {
                          v51 = 613;
                          goto LABEL_xDD8C;
                        }

                        v58 = BN_to_ASN1_INTEGER(v2, (int *)v4[4]);
                        v54 = 618;
                        v4[4] = v58;
                        if ( v58 )
                        {
                          if ( !EC_GROUP_get_cofactor((int)a1, (void **)v2) )
                          {
                            goto LABEL_xDA9C;
                          }

                          v59 = BN_to_ASN1_INTEGER(v2, (int *)v4[5]);
                          v4[5] = v59;
                          if ( v59 )
                          {
                            goto LABEL_xDA9C;
                          }

                          v54 = 626;
                        }
                      }

                      ERR_put_error(16, 155, 13, (int)"ec_asn1.c", v54);
                      goto LABEL_xDA92;
                    }

LABEL_xDD8C:
                    ERR_put_error(16, 155, 16, (int)"ec_asn1.c", v51);
                    goto LABEL_xDA92;
                  }

LABEL_xDD08:
                  v16 = 577;
                  goto LABEL_xDA82;
                }

                v42 = 0;

LABEL_xDCA8:
                BN_free((void **)ptr);
                goto LABEL_xDCAE;
              }

              v63 = 461;
            }

            ERR_put_error(16, 153, 16, (int)"ec_asn1.c", v63);
            goto LABEL_xDD24;
          }

          v13 = 389;
          goto LABEL_xDDA0;
        }

        goto LABEL_xDE06;
      }
    }

    ERR_put_error(16, 154, 16, (int)"ec_asn1.c", 372);

LABEL_xDA7E:
    v16 = 571;

LABEL_xDA82:
    v17 = nullptr;
    ERR_put_error(16, 155, 16, (int)"ec_asn1.c", v16);

LABEL_xDA92:
    v18 = v4;
    v4 = nullptr;
    ASN1_item_free(v18, (int)&ECPARAMETERS_it);
    goto LABEL_xDA9C;
  }

  ERR_put_error(16, 155, 65, (int)"ec_asn1.c", 560);
  v17 = nullptr;

LABEL_xDA9C:
  BN_free((void **)v2);
  if ( v17 )
  {
    CRYPTO_free(v17);
  }

  return v4;
}
