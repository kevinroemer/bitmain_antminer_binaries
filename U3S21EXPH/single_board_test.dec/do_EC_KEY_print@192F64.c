int __fastcall do_EC_KEY_print(_DWORD *a1, int a2, int a3, int a4)
{
  int v8; // r8
  void **v9; // r4
  int *v10; // r5
  int conv_form; // r0
  int *v12; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r3
  void **v17; // r7
  const char *v18; // r2
  int *v19; // r11
  __int16 v20; // r2
  void **v21; // r6
  int v22; // r8
  int v24; // r0
  int *v25; // r0
  unsigned int v26; // r3
  int v27; // r0
  int v28; // r2
  int v29; // r0
  unsigned int v30; // r2
  int v31; // r0
  int v32; // r1
  unsigned int v33; // [sp+8h] [bp-Ch]
  const char *v34; // [sp+Ch] [bp-8h]

  if ( !a2 || (v8 = EC_KEY_get0_group(a2)) == 0 )
  {
    v9 = nullptr;
    v20 = 67;
    v21 = nullptr;
    v10 = nullptr;
    v17 = nullptr;

LABEL_x2FFE:
    v22 = 0;
    ERR_put_error(16, 221, v20, (int)"ec_ameth.c", 489);
    goto LABEL_x3012;
  }

  v9 = (void **)BN_CTX_new();
  if ( !v9 )
  {
    v21 = nullptr;
    v10 = nullptr;
    v20 = 65;
    v17 = nullptr;
    goto LABEL_x2FFE;
  }

  if ( a4 <= 0 )
  {
    v19 = nullptr;
    v10 = nullptr;
    v17 = nullptr;
    v34 = "ECDSA-Parameters";
    goto LABEL_x304A;
  }

  v10 = (int *)EC_KEY_get0_public_key(a2);
  if ( v10 )
  {
    conv_form = EC_KEY_get_conv_form(a2);
    v12 = (int *)EC_POINT_point2bn(v8, v10, conv_form, 0, v9);
    v10 = v12;
    if ( !v12 )
    {
      v21 = nullptr;
      v20 = 16;
      v17 = nullptr;
      goto LABEL_x2FFE;
    }

    v13 = BN_num_bits(v12);
    v14 = v13 + 14;
    v15 = v13 + 7;
    if ( v15 >= 0 )
    {
      v14 = v15;
    }

    v16 = v14 >> 3;
  }
  else
  {
    v16 = 0;
  }

  if ( a4 == 2 )
  {
    v33 = v16;
    v25 = (int *)EC_KEY_get0_private_key(a2);
    v26 = v33;
    v19 = v25;
    if ( v25 )
    {
      v27 = BN_num_bits(v25);
      v28 = v27 + 14;
      v29 = v27 + 7;
      if ( v29 >= 0 )
      {
        v28 = v29;
      }

      v26 = v33;
      v30 = v28 >> 3;
      if ( v33 < v30 )
      {
        v26 = v30;
      }
    }

    v17 = (void **)CRYPTO_malloc(v26 + 10, (int)"ec_ameth.c", 457);
    if ( v17 )
    {
      v34 = "Private-Key";
      goto LABEL_x304A;
    }

LABEL_x311A:
    v21 = v17;
    v20 = 65;
    goto LABEL_x2FFE;
  }

  v17 = (void **)CRYPTO_malloc(v16 + 10, (int)"ec_ameth.c", 457);
  if ( !v17 )
  {
    goto LABEL_x311A;
  }

  v18 = "ECDSA-Parameters";
  v19 = nullptr;
  if ( a4 == 1 )
  {
    v18 = "Public-Key";
  }

  v34 = v18;

LABEL_x304A:
  v24 = BIO_indent(a1, a3, 128);
  v20 = 32;
  v21 = (void **)v24;
  if ( !v24 )
  {
    goto LABEL_x2FFE;
  }

  v21 = (void **)BN_new();
  if ( !v21
    || !EC_GROUP_get_order(v8, (int)v21)
    || (v31 = BN_num_bits(v21), BIO_printf((int)a1, "%s: (%d bit)\n", v34, v31) <= 0)
    || v19 && !ASN1_bn_print(a1, "priv:", v19, v17, a3)
    || v10 && !ASN1_bn_print(a1, "pub: ", v10, v17, a3)
    || (v32 = v8, v22 = 1, !ECPKParameters_print(a1, v32, a3)) )
  {
    v20 = 32;
    goto LABEL_x2FFE;
  }

LABEL_x3012:
  if ( v10 )
  {
    BN_free((void **)v10);
  }

  if ( v21 )
  {
    BN_free(v21);
  }

  if ( v9 )
  {
    BN_CTX_free(v9);
  }

  if ( v17 )
  {
    CRYPTO_free(v17);
  }

  return v22;
}
