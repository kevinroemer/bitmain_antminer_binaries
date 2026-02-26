int *__fastcall ec_asn1_pkparameters2group(int *a1)
{
  int *v1; // r4
  int v2; // r3
  char *v4; // r0
  int *v5; // r0
  int v6; // r7
  _DWORD *v7; // r3
  int v8; // r3
  int *v9; // r2
  unsigned __int8 *v10; // r0
  int v11; // r3
  void **v12; // r8
  void **v13; // r6
  char *v14; // r0
  int v15; // r0
  void **v16; // r0
  void **v17; // r9
  _BYTE *v18; // r5
  int v19; // r3
  int *v20; // r4
  int v21; // r10
  char *v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r0
  int v26; // r5
  int v27; // r3
  void *v28; // r0
  _BYTE *v29; // r0
  int v30; // r3
  int *v31; // r3
  int v32; // r2
  int v33; // r3
  int v34; // r3
  unsigned __int8 *v35; // r0
  int *v36; // r5
  int v37; // r3
  int v38; // r2
  void **v39; // r0
  int v40; // r3
  int v41; // r3
  int v42; // r0
  void **v43; // r0

  v1 = a1;
  if ( !a1 )
  {
    ERR_put_error(16, 158, 124, (int)"ec_asn1.c", 937);
    return v1;
  }

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 != 1 )
    {
      v1 = nullptr;
      if ( v2 != 2 )
      {
        ERR_put_error(16, 158, 115, (int)"ec_asn1.c", 960);
      }

      return v1;
    }

    v6 = a1[1];
    v7 = *(_DWORD **)(v6 + 4);
    if ( v7 && *v7 && v7[1] )
    {
      v8 = *(_DWORD *)(v6 + 8);
      if ( v8 )
      {
        v9 = *(int **)v8;
        if ( *(_DWORD *)v8 )
        {
          v10 = (unsigned __int8 *)v9[2];
          if ( v10 )
          {
            v11 = *(_DWORD *)(v8 + 4);
            if ( v11 )
            {
              if ( *(_DWORD *)(v11 + 8) )
              {
                v12 = (void **)BN_bin2bn(v10, *v9, 0);
                if ( !v12 )
                {
                  ERR_put_error(16, 157, 3, (int)"ec_asn1.c", 713);
                  v13 = nullptr;
                  goto LABEL_xD620;
                }

                v13 = (void **)BN_bin2bn(
                                 *(unsigned __int8 **)(*(_DWORD *)(*(_DWORD *)(v6 + 8) + 4) + 8),
                                 **(_DWORD **)(*(_DWORD *)(v6 + 8) + 4),
                                 0);
                if ( !v13 )
                {
                  ERR_put_error(16, 157, 3, (int)"ec_asn1.c", 718);
                  goto LABEL_xD620;
                }

                v14 = OBJ_obj2nid(**(_DWORD **)(v6 + 4));
                if ( v14 != (char *)407 )
                {
                  if ( v14 != (char *)406 )
                  {
                    ERR_put_error(16, 157, 103, (int)"ec_asn1.c", 841);
                    goto LABEL_xD620;
                  }

                  v15 = *(_DWORD *)(*(_DWORD *)(v6 + 4) + 4);
                  if ( !v15 )
                  {
                    ERR_put_error(16, 157, 115, (int)"ec_asn1.c", 818);
                    goto LABEL_xD620;
                  }

                  v16 = (void **)ASN1_INTEGER_to_BN(v15, 0);
                  v17 = v16;
                  if ( !v16 )
                  {
                    ERR_put_error(16, 157, 13, (int)"ec_asn1.c", 823);
                    goto LABEL_xD620;
                  }

                  if ( v16[3] || !v16[1] )
                  {
                    ERR_put_error(16, 157, 103, (int)"ec_asn1.c", 828);
                    goto LABEL_xD5D0;
                  }

                  v21 = BN_num_bits(v16);
                  if ( v21 > 661 )
                  {
                    ERR_put_error(16, 157, 143, (int)"ec_asn1.c", 834);
                    goto LABEL_xD5D0;
                  }

                  v1 = (int *)EC_GROUP_new_curve_GFp();

LABEL_xD79A:
                  if ( v1 )
                  {
                    v27 = *(_DWORD *)(v6 + 8);
                    if ( *(_DWORD *)(v27 + 8) )
                    {
                      v28 = (void *)v1[15];
                      if ( v28 )
                      {
                        CRYPTO_free(v28);
                        v27 = *(_DWORD *)(v6 + 8);
                      }

                      v29 = CRYPTO_malloc(**(_DWORD **)(v27 + 8), (int)"ec_asn1.c", 854);
                      v18 = v29;
                      v1[15] = (int)v29;
                      if ( !v29 )
                      {
                        ERR_put_error(16, 157, 65, (int)"ec_asn1.c", 855);
                        goto LABEL_xD838;
                      }

                      memcpy(
                        v29,
                        *(const void **)(*(_DWORD *)(*(_DWORD *)(v6 + 8) + 8) + 8),
                        **(_DWORD **)(*(_DWORD *)(v6 + 8) + 8));
                      v1[16] = **(_DWORD **)(*(_DWORD *)(v6 + 8) + 8);
                    }

                    if ( !*(_DWORD *)(v6 + 16) || (v30 = *(_DWORD *)(v6 + 12)) == 0 || !*(_DWORD *)(v30 + 8) )
                    {
                      ERR_put_error(16, 157, 115, (int)"ec_asn1.c", 864);
                      v18 = nullptr;
                      goto LABEL_xD838;
                    }

                    v18 = EC_POINT_new(v1);
                    if ( !v18 )
                    {
LABEL_xD838:
                      v35 = (unsigned __int8 *)v1;
                      v1 = nullptr;
                      EC_GROUP_clear_free(v35);
                      goto LABEL_xD5DA;
                    }

                    EC_GROUP_set_point_conversion_form((int)v1, **(_BYTE **)(*(_DWORD *)(v6 + 12) + 8) & 0xFE);
                    v31 = *(int **)(v6 + 12);
                    v32 = v31[2];
                    v33 = *v31;
                    if ( !EC_POINT_oct2point((int)v1, v18) )
                    {
                      v34 = 878;

LABEL_xD82A:
                      ERR_put_error(16, 157, 16, (int)"ec_asn1.c", v34);
                      goto LABEL_xD838;
                    }

                    v39 = (void **)ASN1_INTEGER_to_BN(*(_DWORD *)(v6 + 16), (int)v12);
                    v40 = 884;
                    v12 = v39;
                    if ( v39 )
                    {
                      if ( v39[3] || !v39[1] )
                      {
                        v41 = 888;

LABEL_xD944:
                        ERR_put_error(16, 157, 122, (int)"ec_asn1.c", v41);
                        goto LABEL_xD838;
                      }

                      if ( BN_num_bits(v39) > v21 + 1 )
                      {
                        v41 = 892;
                        goto LABEL_xD944;
                      }

                      v42 = *(_DWORD *)(v6 + 20);
                      if ( !v42 )
                      {
                        v43 = v13;
                        v13 = nullptr;
                        BN_free(v43);
                        goto LABEL_xD9AC;
                      }

                      v13 = (void **)ASN1_INTEGER_to_BN(v42, (int)v13);
                      if ( v13 )
                      {
LABEL_xD9AC:
                        if ( EC_GROUP_set_generator((void **)v1, v18, v12, v13) )
                        {
                          goto LABEL_xD5DA;
                        }

                        v34 = 908;
                        goto LABEL_xD82A;
                      }

                      v40 = 903;
                    }

                    ERR_put_error(16, 157, 13, (int)"ec_asn1.c", v40);
                    goto LABEL_xD838;
                  }

                  ERR_put_error(16, 157, 16, (int)"ec_asn1.c", 846);
                  goto LABEL_xD5D0;
                }

                v20 = *(int **)(*(_DWORD *)(v6 + 4) + 4);
                v21 = *v20;
                if ( *v20 > 661 )
                {
                  ERR_put_error(16, 157, 143, (int)"ec_asn1.c", 738);
                  goto LABEL_xD620;
                }

                v17 = (void **)BN_new();
                if ( !v17 )
                {
                  ERR_put_error(16, 157, 65, (int)"ec_asn1.c", 743);
                  goto LABEL_xD620;
                }

                v22 = OBJ_obj2nid(v20[1]);
                if ( v22 == (char *)682 )
                {
                  v24 = v20[2];
                  if ( v24 )
                  {
                    v25 = ASN1_INTEGER_get(v24);
                    v26 = v25;
                    if ( v25 >= *v20 || v25 <= 0 )
                    {
                      ERR_put_error(16, 157, 137, (int)"ec_asn1.c", 762);
                      goto LABEL_xD5D0;
                    }

                    if ( BN_set_bit((int)v17, *v20) && BN_set_bit((int)v17, v26) )
                    {
                      goto LABEL_xD77E;
                    }

                    goto LABEL_xD5D0;
                  }

                  v23 = 754;
                }
                else
                {
                  if ( v22 != (char *)683 )
                  {
                    if ( v22 == (char *)681 )
                    {
                      ERR_put_error(16, 157, 126, (int)"ec_asn1.c", 802);
                      goto LABEL_xD5D0;
                    }

                    v23 = 806;
                    goto LABEL_xD6EA;
                  }

                  v36 = (int *)v20[2];
                  v23 = 778;
                  if ( v36 )
                  {
                    v37 = v36[2];
                    if ( *v20 <= v37 || (v38 = v36[1], v37 <= v38) || v38 <= *v36 || *v36 <= 0 )
                    {
                      ERR_put_error(16, 157, 132, (int)"ec_asn1.c", 786);
                      goto LABEL_xD5D0;
                    }

                    if ( BN_set_bit((int)v17, *v20)
                      && BN_set_bit((int)v17, *v36)
                      && BN_set_bit((int)v17, v36[1])
                      && BN_set_bit((int)v17, v36[2]) )
                    {
LABEL_xD77E:
                      if ( !BN_set_bit((int)v17, 0) )
                      {
                        goto LABEL_xD5D0;
                      }

                      v1 = (int *)EC_GROUP_new_curve_GF2m();
                      goto LABEL_xD79A;
                    }

LABEL_xD5D0:
                    v18 = nullptr;
                    v1 = nullptr;
                    if ( v17 )
                    {
LABEL_xD5DA:
                      BN_free(v17);

LABEL_xD5E0:
                      if ( v12 )
                      {
                        BN_free(v12);
                      }

                      if ( v13 )
                      {
                        BN_free(v13);
                      }

                      if ( v18 )
                      {
                        EC_POINT_free(v18);
                      }

                      if ( v1 )
                      {
                        EC_GROUP_set_asn1_flag((int)v1, 0);
                      }
                      else
                      {
                        ERR_put_error(16, 158, 16, (int)"ec_asn1.c", 953);
                      }

                      return v1;
                    }

LABEL_xD620:
                    v18 = nullptr;
                    v1 = nullptr;
                    goto LABEL_xD5E0;
                  }
                }

LABEL_xD6EA:
                ERR_put_error(16, 157, 115, (int)"ec_asn1.c", v23);
                goto LABEL_xD5D0;
              }
            }
          }
        }
      }

      v19 = 708;
    }
    else
    {
      v19 = 700;
    }

    v13 = nullptr;
    v12 = nullptr;
    ERR_put_error(16, 157, 115, (int)"ec_asn1.c", v19);
    goto LABEL_xD620;
  }

  v4 = OBJ_obj2nid(a1[1]);
  v5 = EC_GROUP_new_by_curve_name((int)v4);
  v1 = v5;
  if ( v5 )
  {
    EC_GROUP_set_asn1_flag((int)v5, 1);
  }
  else
  {
    ERR_put_error(16, 158, 119, (int)"ec_asn1.c", 945);
  }

  return v1;
}
