int __fastcall EC_GROUP_new_from_ecparameters(_DWORD *a1)
{
  _DWORD *v1; // r3
  int v2; // r3
  int *v4; // r2
  _BYTE *v5; // r0
  int v6; // r3
  _DWORD *v7; // r6
  _DWORD *v8; // r7
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int *v12; // r8
  int is_zero; // r4
  int v14; // r2
  int v15; // r11
  int v16; // r10
  int *v17; // r9
  int v18; // r2
  int v20; // r2
  int *v21; // r4
  int v22; // r10
  int v23; // r0
  int v24; // r2
  int v25; // r0
  int v26; // r1
  _BOOL4 v27; // r4
  int v28; // r9
  int v29; // r0
  int v30; // r3
  int v31; // r2
  bool v32; // cc
  int *v33; // r3
  int v34; // r2
  void *v35; // r0
  _DWORD *v36; // r3
  int v37; // r2
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // [sp+0h] [bp-14h]
  int v42; // [sp+0h] [bp-14h]
  int v43; // [sp+0h] [bp-14h]
  int v44; // [sp+0h] [bp-14h]
  int v45; // [sp+Ch] [bp-8h]

  v1 = (_DWORD *)a1[1];
  if ( !v1 || !*v1 || !v1[1] )
  {
    v18 = 597;
    goto LABEL_x560A;
  }

  v2 = a1[2];
  if ( !v2
    || (v4 = *(int **)v2) == nullptr
    || (v5 = (_BYTE *)v4[2]) == nullptr
    || (v6 = *(_DWORD *)(v2 + 4)) == 0
    || !*(_DWORD *)(v6 + 8) )
  {
    v18 = 610;

LABEL_x560A:
    is_zero = 0;
    v15 = 0;
    v8 = nullptr;
    v7 = nullptr;
    v12 = nullptr;
    v16 = 0;
    v17 = nullptr;
    ERR_put_error(16, 263, 115, "crypto/ec/ec_asn1.c", v18);
    goto LABEL_x5626;
  }

  v7 = BN_bin2bn(v5, *v4, nullptr);
  if ( !v7 )
  {
    is_zero = 0;
    ERR_put_error(16, 263, 3, "crypto/ec/ec_asn1.c", 615);
    v15 = 0;
    v8 = nullptr;
    v12 = nullptr;
    v16 = 0;
    v17 = nullptr;
    goto LABEL_x5626;
  }

  v8 = BN_bin2bn(*(_BYTE **)(*(_DWORD *)(a1[2] + 4) + 8), **(_DWORD **)(a1[2] + 4), nullptr);
  if ( !v8 )
  {
    v42 = 620;
    v20 = 3;
    goto LABEL_x5676;
  }

  v9 = OBJ_obj2nid(*(_DWORD *)a1[1]);
  if ( v9 == 407 )
  {
    v21 = *(int **)(a1[1] + 4);
    v22 = *v21;
    if ( *v21 > 661 )
    {
      v42 = 640;
      v20 = 143;
      goto LABEL_x5676;
    }

    v12 = (int *)BN_new();
    if ( !v12 )
    {
      ERR_put_error(16, 263, 65, "crypto/ec/ec_asn1.c", 645);
      goto LABEL_x5712;
    }

    v23 = OBJ_obj2nid(v21[1]);
    if ( v23 == 682 )
    {
      if ( !v21[2] )
      {
        is_zero = 0;
        v43 = 656;
        v24 = 115;
        goto LABEL_x5784;
      }

      v25 = ASN1_INTEGER_get();
      v26 = *v21;
      v27 = v25 <= 0;
      v28 = v25;
      if ( v25 >= v26 )
      {
        v27 = 1;
      }

      if ( v27 )
      {
        v41 = 664;
        v14 = 137;
        goto LABEL_x55EC;
      }

      v29 = BN_set_bit(v12, v26);
      if ( v29 )
      {
        v29 = BN_set_bit(v12, v28);
        if ( v29 )
        {
          v29 = BN_set_bit(v12, 0);
          if ( v29 )
          {
LABEL_x5924:
            v17 = (int *)EC_GROUP_new_curve_GF2m(v12, v7, v8, 0);
            goto LABEL_x583A;
          }
        }
      }
    }
    else
    {
      if ( v23 != 683 )
      {
        if ( v23 == 681 )
        {
          v41 = 704;
          v14 = 126;
        }
        else
        {
          v41 = 708;
          v14 = 115;
        }

        goto LABEL_x55EC;
      }

      v17 = (int *)v21[2];
      if ( !v17 )
      {
        is_zero = 0;
        v44 = 680;
        v34 = 115;
        goto LABEL_x585A;
      }

      v30 = v17[2];
      if ( *v21 <= v30 )
      {
        goto LABEL_x581E;
      }

      v31 = v17[1];
      if ( v30 <= v31 )
      {
        goto LABEL_x581E;
      }

      v32 = v31 <= *v17;
      if ( v31 > *v17 )
      {
        v32 = *v17 <= 0;
      }

      if ( v32 )
      {
LABEL_x581E:
        v41 = 688;
        v14 = 132;
        goto LABEL_x55EC;
      }

      if ( !BN_set_bit(v12, *v21) )
      {
        is_zero = 0;
        v15 = 0;
        v16 = 0;
        v17 = nullptr;
        goto LABEL_x5626;
      }

      v29 = BN_set_bit(v12, *v17);
      if ( v29 )
      {
        v29 = BN_set_bit(v12, v17[1]);
        if ( v29 )
        {
          v29 = BN_set_bit(v12, v17[2]);
          if ( v29 )
          {
            v29 = BN_set_bit(v12, 0);
            if ( v29 )
            {
              goto LABEL_x5924;
            }
          }
        }
      }
    }

    is_zero = v29;
    v15 = v29;
    v16 = v29;
    v17 = (int *)v29;
    goto LABEL_x5626;
  }

  if ( v9 != 406 )
  {
    v42 = 743;
    v20 = 103;

LABEL_x5676:
    is_zero = 0;
    v15 = 0;
    ERR_put_error(16, 263, v20, "crypto/ec/ec_asn1.c", v42);
    v12 = nullptr;
    v16 = 0;
    v17 = nullptr;
    goto LABEL_x5626;
  }

  v10 = *(_DWORD *)(a1[1] + 4);
  if ( !v10 )
  {
    is_zero = 0;
    v15 = 0;
    v12 = nullptr;
    v16 = 0;
    v17 = nullptr;
    ERR_put_error(16, 263, 115, "crypto/ec/ec_asn1.c", 720);
    goto LABEL_x5626;
  }

  v11 = ASN1_INTEGER_to_BN(v10, 0);
  v12 = (int *)v11;
  if ( !v11 )
  {
    ERR_put_error(16, 263, 13, "crypto/ec/ec_asn1.c", 725);

LABEL_x5712:
    is_zero = 0;
    v15 = 0;
    v16 = 0;
    v17 = nullptr;
    goto LABEL_x5626;
  }

  if ( BN_is_negative(v11) || (is_zero = BN_is_zero((int)v12)) != 0 )
  {
    v41 = 730;
    v14 = 103;

LABEL_x55EC:
    is_zero = 0;
    v15 = 0;
    ERR_put_error(16, 263, v14, "crypto/ec/ec_asn1.c", v41);
    v16 = 0;
    v17 = nullptr;

LABEL_x5626:
    v45 = 0;
    EC_GROUP_free(v17);
    goto LABEL_x5630;
  }

  v22 = BN_num_bits(v12);
  if ( v22 > 661 )
  {
    v24 = 143;
    v43 = 736;

LABEL_x5784:
    v15 = 0;
    v16 = 0;
    ERR_put_error(16, 263, v24, "crypto/ec/ec_asn1.c", v43);
    v17 = nullptr;
    goto LABEL_x5626;
  }

  v17 = (int *)EC_GROUP_new_curve_GFp(v12, v7, v8, 0);

LABEL_x583A:
  if ( !v17 )
  {
    is_zero = 0;
    v15 = 0;
    v16 = 0;
    ERR_put_error(16, 263, 16, "crypto/ec/ec_asn1.c", 748);
    goto LABEL_x5626;
  }

  v33 = *(int **)(a1[2] + 8);
  if ( v33 )
  {
    is_zero = *v33;
    if ( !*v33 )
    {
      v34 = 115;
      v44 = 761;

LABEL_x585A:
      v15 = 0;
      v16 = 0;
      ERR_put_error(16, 263, v34, "crypto/ec/ec_asn1.c", v44);
      goto LABEL_x5626;
    }

    CRYPTO_free(v17[8], "crypto/ec/ec_asn1.c", 764);
    v35 = (void *)CRYPTO_malloc(**(_DWORD **)(a1[2] + 8), "crypto/ec/ec_asn1.c", 765);
    is_zero = (int)v35;
    v17[8] = (int)v35;
    if ( !v35 )
    {
      v44 = 766;
      v34 = 65;
      goto LABEL_x585A;
    }

    memcpy(v35, *(const void **)(*(_DWORD *)(a1[2] + 8) + 8), **(_DWORD **)(a1[2] + 8));
    v17[9] = **(_DWORD **)(a1[2] + 8);
  }

  if ( !a1[4] || (v36 = (_DWORD *)a1[3]) == nullptr || !v36[2] || !*v36 )
  {
    is_zero = 0;
    ERR_put_error(16, 263, 115, "crypto/ec/ec_asn1.c", 778);
    v15 = 0;
    v16 = 0;
    goto LABEL_x5626;
  }

  v15 = EC_POINT_new(v17);
  if ( !v15 )
  {
    is_zero = 0;
    v16 = 0;
    goto LABEL_x5626;
  }

  EC_GROUP_set_point_conversion_form(v17, **(_BYTE **)(a1[3] + 8) & 0xFE);
  if ( !EC_POINT_oct2point(v17, v15, *(_DWORD *)(a1[3] + 8), *(_DWORD *)a1[3], 0) )
  {
    is_zero = 0;
    v16 = 0;
    ERR_put_error(16, 263, 16, "crypto/ec/ec_asn1.c", 792);
    goto LABEL_x5626;
  }

  if ( !ASN1_INTEGER_to_BN(a1[4], v7) )
  {
    is_zero = 0;
    v16 = 0;
    ERR_put_error(16, 263, 13, "crypto/ec/ec_asn1.c", 798);
    goto LABEL_x5626;
  }

  if ( BN_is_negative((int)v7) || BN_is_zero((int)v7) )
  {
    v37 = 802;

LABEL_x5A1E:
    is_zero = 0;
    ERR_put_error(16, 263, 122, "crypto/ec/ec_asn1.c", v37);
    v16 = 0;
    goto LABEL_x5626;
  }

  if ( BN_num_bits(v7) > v22 + 1 )
  {
    v37 = 806;
    goto LABEL_x5A1E;
  }

  if ( a1[5] )
  {
    if ( !ASN1_INTEGER_to_BN(a1[5], v8) )
    {
      is_zero = 0;
      v16 = 0;
      ERR_put_error(16, 263, 13, "crypto/ec/ec_asn1.c", 815);
      goto LABEL_x5626;
    }
  }
  else
  {
    v40 = (int)v8;
    v8 = nullptr;
    BN_free(v40);
  }

  if ( !EC_GROUP_set_generator(v17, v15, v7, v8) )
  {
    is_zero = 0;
    v16 = 0;
    ERR_put_error(16, 263, 16, "crypto/ec/ec_asn1.c", 820);
    goto LABEL_x5626;
  }

  is_zero = BN_CTX_new();
  if ( !is_zero )
  {
    v16 = 0;
    ERR_put_error(16, 263, 3, "crypto/ec/ec_asn1.c", 837);
    goto LABEL_x5626;
  }

  v38 = EC_GROUP_dup(v17);
  v16 = v38;
  if ( !v38 || EC_GROUP_set_seed(v38, 0) != 1 || !EC_GROUP_set_generator(v16, v15, v7, 0) )
  {
    ERR_put_error(16, 263, 16, "crypto/ec/ec_asn1.c", 843);
    goto LABEL_x5626;
  }

  v39 = ec_curve_nid_from_params(v16, is_zero);
  if ( !v39 )
  {
    v45 = (int)v17;
    goto LABEL_x5630;
  }

  v45 = EC_GROUP_new_by_curve_name(v39);
  if ( !v45 )
  {
    ERR_put_error(16, 263, 16, "crypto/ec/ec_asn1.c", 868);
    goto LABEL_x5626;
  }

  EC_GROUP_free(v17);
  EC_GROUP_set_asn1_flag(v45, 0);
  if ( !*(_DWORD *)(a1[2] + 8) && EC_GROUP_set_seed(v45, 0) != 1 )
  {
    v17 = (int *)v45;
    goto LABEL_x5626;
  }

LABEL_x5630:
  EC_GROUP_free(v16);
  BN_free((int)v12);
  BN_free((int)v7);
  BN_free((int)v8);
  EC_POINT_free(v15);
  BN_CTX_free(is_zero);
  return v45;
}
