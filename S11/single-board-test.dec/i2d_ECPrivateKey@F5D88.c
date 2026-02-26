int __fastcall i2d_ECPrivateKey(int a1, void **a2)
{
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r3
  int v7; // r8
  int v8; // r3
  int degree; // r0
  int v10; // r6
  int v11; // r0
  unsigned int v12; // r8
  unsigned int v13; // r6
  int v14; // r10
  int v15; // r6
  int v16; // r4
  _BYTE *v18; // r9
  int v19; // r0
  int v20; // r3
  int v21; // r3
  _BYTE *v22; // r0
  int v23; // r3
  int v24; // r2
  unsigned int v25; // r8
  int v26; // r2
  int v27; // r3
  signed int *v28; // r0
  _DWORD *v29; // r8
  _DWORD *v30; // r11
  void **v31; // r0
  unsigned int curve_name; // r0
  _DWORD *v33; // r0
  void *v34; // r0
  char **v35; // r0

  if ( !a1 || !*(_DWORD *)(a1 + 4) || !*(_DWORD *)(a1 + 12) || (*(_DWORD *)(a1 + 16) & 2) == 0 && !*(_DWORD *)(a1 + 8) )
  {
    ERR_put_error(16, 192, 67, (int)"ec_asn1.c", 1122);
    return 0;
  }

  v4 = ASN1_item_new((int)EC_PRIVATEKEY_it);
  if ( !v4 )
  {
    ERR_put_error(16, 192, 65, (int)"ec_asn1.c", 1127);
    return 0;
  }

  v5 = *(_DWORD **)(a1 + 12);
  *(_DWORD *)v4 = *(_DWORD *)a1;
  v6 = BN_num_bits(v5);
  v7 = v6 + 14;
  v8 = v6 + 7;
  if ( v8 >= 0 )
  {
    v7 = v8;
  }

  degree = EC_GROUP_get_degree(*(_DWORD *)(a1 + 4));
  v10 = degree + 14;
  v11 = degree + 7;
  if ( v11 >= 0 )
  {
    v10 = v11;
  }

  v12 = v7 >> 3;
  v13 = v10 >> 3;
  v14 = v13;
  if ( v12 > v13 )
  {
    ERR_put_error(16, 192, 100, (int)"ec_asn1.c", 1140);

LABEL_x5E08:
    v15 = 0;
    v16 = 0;
    goto LABEL_x5E0C;
  }

  v18 = CRYPTO_malloc(v13, (int)"ec_asn1.c", 1144);
  if ( !v18 )
  {
    ERR_put_error(16, 192, 65, (int)"ec_asn1.c", 1146);
    goto LABEL_x5E08;
  }

  if ( !BN_bn2bin(*(int **)(a1 + 12), &v18[v13 - v12]) )
  {
    v15 = 0;
    v16 = 0;
    ERR_put_error(16, 192, 3, (int)"ec_asn1.c", 1151);
    goto LABEL_x5F36;
  }

  if ( v13 != v12 )
  {
    memset(v18, 0, v13 - v12);
  }

  v19 = ASN1_STRING_set(*(signed int **)(v4 + 4), v18, v13);
  v20 = 1160;
  if ( v19 )
  {
    v21 = *(_DWORD *)(a1 + 16);
    if ( (v21 & 1) != 0 )
    {
      goto LABEL_x5E70;
    }

    v29 = *(_DWORD **)(v4 + 8);
    v30 = *(_DWORD **)(a1 + 4);
    if ( v29 )
    {
      if ( *v29 )
      {
        if ( *v29 == 1 )
        {
          v34 = (void *)v29[1];
          if ( v34 )
          {
            ASN1_item_free(v34, (int)&ECPARAMETERS_it);
          }
        }
      }
      else
      {
        v31 = (void **)v29[1];
        if ( v31 )
        {
          ASN1_OBJECT_free(v31);
        }
      }
    }
    else
    {
      v29 = (_DWORD *)ASN1_item_new((int)ECPKPARAMETERS_it);
      if ( !v29 )
      {
        ERR_put_error(16, 156, 65, (int)"ec_asn1.c", 653);
        goto LABEL_x5FDC;
      }
    }

    if ( EC_GROUP_get_asn1_flag((int)v30) )
    {
      curve_name = EC_GROUP_get_curve_name((int)v30);
      if ( !curve_name )
      {
        goto LABEL_x5FD4;
      }

      *v29 = 0;
      v35 = OBJ_nid2obj(curve_name);
      v29[1] = v35;
      if ( !v35 )
      {
        goto LABEL_x5FD4;
      }
    }
    else
    {
      *v29 = 1;
      v33 = j_ec_asn1_group2parameters_constprop_0(v30);
      v29[1] = v33;
      if ( !v33 )
      {
LABEL_x5FD4:
        ASN1_item_free(v29, (int)ECPKPARAMETERS_it);

LABEL_x5FDC:
        v27 = 1168;
        v15 = 0;
        *(_DWORD *)(v4 + 8) = 0;
        goto LABEL_x5FE6;
      }
    }

    *(_DWORD *)(v4 + 8) = v29;
    v21 = *(_DWORD *)(a1 + 16);

LABEL_x5E70:
    if ( (v21 & 2) != 0 )
    {
      goto LABEL_x5F52;
    }

    v22 = ASN1_STRING_type_new(3);
    v23 = 1176;
    *(_DWORD *)(v4 + 12) = v22;
    if ( v22 )
    {
      v24 = *(_DWORD *)(a1 + 20);
      v25 = EC_POINT_point2oct(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8));
      if ( v13 >= v25 )
      {
        goto LABEL_x5EB6;
      }

      v22 = CRYPTO_realloc((int)v18, v25, (int)"ec_asn1.c", 1184);
      if ( v22 )
      {
        v14 = v25;
        v18 = v22;

LABEL_x5EB6:
        v26 = *(_DWORD *)(a1 + 20);
        v15 = EC_POINT_point2oct(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8));
        v27 = 1195;
        if ( v15 )
        {
          v28 = *(signed int **)(v4 + 12);
          v28[3] = v28[3] & 0xFFFFFFF0 | 8;
          v19 = ASN1_STRING_set(v28, v18, v14);
          if ( !v19 )
          {
            v20 = 1202;
            goto LABEL_x5EF6;
          }

LABEL_x5F52:
          v15 = 1;
          v16 = ASN1_item_i2d((signed int *)v4, a2, EC_PRIVATEKEY_it);
          if ( !v16 )
          {
            ERR_put_error(16, 192, 16, (int)"ec_asn1.c", 1208);
            v15 = 0;
          }

          goto LABEL_x5F36;
        }

LABEL_x5FE6:
        v16 = v15;
        ERR_put_error(16, 192, 16, (int)"ec_asn1.c", v27);
        goto LABEL_x5F36;
      }

      v23 = 1186;
    }

    v15 = (int)v22;
    v16 = (int)v22;
    ERR_put_error(16, 192, 65, (int)"ec_asn1.c", v23);
    goto LABEL_x5F36;
  }

LABEL_x5EF6:
  v15 = v19;
  v16 = v19;
  ERR_put_error(16, 192, 13, (int)"ec_asn1.c", v20);

LABEL_x5F36:
  CRYPTO_free(v18);

LABEL_x5E0C:
  ASN1_item_free((void *)v4, (int)EC_PRIVATEKEY_it);
  if ( !v15 )
  {
    return 0;
  }

  return v16;
}
