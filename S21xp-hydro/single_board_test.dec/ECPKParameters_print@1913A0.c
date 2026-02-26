int __fastcall ECPKParameters_print(_DWORD *a1, int a2, int a3)
{
  void **v4; // r5
  int v5; // r0
  void **v6; // r4
  __int16 v7; // r2
  int *v8; // r9
  int *v9; // r8
  int *v10; // r7
  int *v11; // r11
  _BYTE *v12; // r10
  int v13; // r6
  int v15; // r0
  unsigned int curve_name; // r0
  char *v17; // r0
  const char *v18; // r6
  void **order; // r0
  int v20; // r3
  int v21; // r10
  int v22; // r3
  int v23; // r0
  unsigned int v24; // r10
  int v25; // r3
  unsigned int v26; // r3
  int v27; // r3
  int v28; // r2
  int v29; // r3
  unsigned int v30; // r3
  int v31; // r3
  int v32; // r2
  int v33; // r3
  unsigned int v34; // r3
  int v35; // r3
  int v36; // r2
  int v37; // r3
  unsigned int v38; // r3
  int v39; // r3
  int v40; // r2
  int v41; // r3
  unsigned int v42; // r3
  char *v43; // r0
  size_t v44; // r2
  unsigned int v45; // r6
  const char *v46; // r3
  int v47; // r2
  unsigned int basis_type; // r6
  char *v49; // r0
  int *ptr; // [sp+8h] [bp-A4h]
  int v53; // [sp+10h] [bp-9Ch]
  void *field_type; // [sp+14h] [bp-98h]
  int v55; // [sp+1Ch] [bp-90h]
  int seed_len; // [sp+20h] [bp-8Ch]
  int point_conversion_form; // [sp+24h] [bp-88h]
  _BYTE s[132]; // [sp+28h] [bp-84h] BYREF

  if ( !a2 )
  {
    v6 = nullptr;
    v7 = 67;
    v8 = nullptr;
    ptr = nullptr;
    v9 = nullptr;
    v10 = nullptr;
    v11 = nullptr;
    v4 = nullptr;
    v12 = nullptr;
    goto LABEL_x13F4;
  }

  v4 = (void **)BN_CTX_new();
  if ( !v4 )
  {
    v6 = nullptr;
    v8 = nullptr;
    v9 = nullptr;
    v10 = nullptr;
    v11 = nullptr;
    v7 = 65;
    v12 = nullptr;
    ptr = nullptr;
    goto LABEL_x13F4;
  }

  if ( !EC_GROUP_get_asn1_flag(a2) )
  {
    v15 = EC_GROUP_method_of(a2);
    field_type = (void *)EC_METHOD_get_field_type(v15);
    v11 = BN_new();
    if ( !v11 )
    {
      v6 = nullptr;
      v8 = nullptr;
      ptr = nullptr;
      v9 = nullptr;
      v10 = nullptr;
      v7 = 65;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    v10 = BN_new();
    if ( !v10 )
    {
      v6 = nullptr;
      v8 = nullptr;
      ptr = nullptr;
      v9 = nullptr;
      v7 = 65;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    v9 = BN_new();
    if ( !v9 )
    {
      v6 = nullptr;
      v8 = nullptr;
      ptr = nullptr;
      v7 = 65;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    v8 = BN_new();
    if ( !v8 )
    {
      v6 = nullptr;
      ptr = nullptr;
      v7 = 65;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    v6 = (void **)BN_new();
    if ( !v6 )
    {
      ptr = nullptr;
      v7 = 65;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    if ( field_type == (void *)407 )
    {
      if ( !EC_GROUP_get_curve_GF2m(a2) )
      {
        ptr = nullptr;

LABEL_x14D8:
        v7 = 16;
        v12 = nullptr;
        goto LABEL_x13F4;
      }
    }

    else if ( !EC_GROUP_get_curve_GFp(a2) )
    {
      v7 = 16;
      ptr = nullptr;
      v12 = nullptr;
      goto LABEL_x13F4;
    }

    v12 = (_BYTE *)EC_GROUP_get0_generator(a2);
    if ( !v12 )
    {
      ptr = nullptr;
      v7 = 16;
      goto LABEL_x13F4;
    }

    order = EC_GROUP_get_order(a2, (int)v8);
    if ( !order || (order = EC_GROUP_get_cofactor(a2, v6)) == nullptr )
    {
      ptr = (int *)order;
      v7 = 16;
      v12 = order;
      goto LABEL_x13F4;
    }

    point_conversion_form = EC_GROUP_get_point_conversion_form(a2);
    ptr = (int *)EC_POINT_point2bn(a2, v12, point_conversion_form, 0, v4);
    if ( !ptr )
    {
      goto LABEL_x14D8;
    }

    v20 = BN_num_bits(v11);
    v21 = v20 + 14;
    v22 = v20 + 7;
    if ( v22 >= 0 )
    {
      v21 = v22;
    }

    v23 = BN_num_bits(v10);
    v24 = v21 >> 3;
    v25 = v23 + 7;
    if ( v23 + 7 < 0 )
    {
      v25 = v23 + 14;
    }

    v26 = v25 >> 3;
    if ( v26 >= v24 )
    {
      v24 = v26;
    }

    v27 = BN_num_bits(v9);
    v28 = v27 + 14;
    v29 = v27 + 7;
    if ( v29 < 0 )
    {
      v29 = v28;
    }

    v30 = v29 >> 3;
    if ( v24 < v30 )
    {
      v24 = v30;
    }

    v31 = BN_num_bits(ptr);
    v32 = v31 + 14;
    v33 = v31 + 7;
    if ( v33 < 0 )
    {
      v33 = v32;
    }

    v34 = v33 >> 3;
    if ( v24 < v34 )
    {
      v24 = v34;
    }

    v35 = BN_num_bits(v8);
    v36 = v35 + 14;
    v37 = v35 + 7;
    if ( v37 < 0 )
    {
      v37 = v36;
    }

    v38 = v37 >> 3;
    if ( v24 < v38 )
    {
      v24 = v38;
    }

    v39 = BN_num_bits(v6);
    v40 = v39 + 14;
    v41 = v39 + 7;
    if ( v41 < 0 )
    {
      v41 = v40;
    }

    v42 = v41 >> 3;
    if ( v24 < v42 )
    {
      v24 = v42;
    }

    v55 = EC_GROUP_get0_seed(a2);
    if ( v55 )
    {
      seed_len = EC_GROUP_get_seed_len(a2);
    }
    else
    {
      seed_len = 0;
    }

    v12 = CRYPTO_malloc(v24 + 10, (int)"eck_prn.c", 257);
    if ( !v12 )
    {
      v7 = 65;
      goto LABEL_x13F4;
    }

    if ( BIO_indent(a1, a3, 128) )
    {
      v43 = OBJ_nid2sn((unsigned int)field_type);
      if ( BIO_printf((int)a1, "Field Type: %s\n", v43) > 0 )
      {
        if ( field_type == (void *)407 )
        {
          basis_type = EC_GROUP_get_basis_type(a2);
          if ( !basis_type )
          {
            goto LABEL_x16C4;
          }

          if ( !BIO_indent(a1, a3, 128) )
          {
            goto LABEL_x16C4;
          }

          v49 = OBJ_nid2sn(basis_type);
          if ( BIO_printf((int)a1, "Basis Type: %s\n", v49) <= 0 || !ASN1_bn_print(a1, "Polynomial:", v11, v12, a3) )
          {
            goto LABEL_x16C4;
          }
        }

        else if ( !ASN1_bn_print(a1, "Prime:", v11, v12, a3) )
        {
          goto LABEL_x16C4;
        }

        if ( !ASN1_bn_print(a1, "A:   ", v10, v12, a3) || !ASN1_bn_print(a1, "B:   ", v9, v12, a3) )
        {
          goto LABEL_x16C4;
        }

        if ( point_conversion_form == 2 )
        {
          if ( !ASN1_bn_print(a1, "Generator (compressed):", ptr, v12, a3) )
          {
            goto LABEL_x16C4;
          }
        }

        else if ( point_conversion_form == 4 )
        {
          if ( !ASN1_bn_print(a1, aGeneratorUncom, ptr, v12, a3) )
          {
            goto LABEL_x16C4;
          }
        }

        else if ( !ASN1_bn_print(a1, "Generator (hybrid):", ptr, v12, a3) )
        {
          goto LABEL_x16C4;
        }

        if ( !ASN1_bn_print(a1, "Order: ", v8, v12, a3) || !ASN1_bn_print(a1, "Cofactor: ", (int *)v6, v12, a3) )
        {
          goto LABEL_x16C4;
        }

        if ( !v55 )
        {
          goto LABEL_x1552;
        }

        v44 = a3;
        if ( a3 <= 0 )
        {
          v53 = 0;
        }
        else
        {
          if ( a3 >= 128 )
          {
            v44 = 128;
          }

          v53 = v44;
          memset(s, 32, v44);
          if ( BIO_write((int)a1, (int)s, v53) <= 0 )
          {
            goto LABEL_x16C4;
          }
        }

        if ( BIO_printf((int)a1, (char *)"%s", "Seed:") > 0 )
        {
          v45 = 0;
          while ( v45 != seed_len )
          {
            if ( v45 % 15 || (s[0] = 10, memset(&s[1], 32, v53 + 4), BIO_write((int)a1, (int)s, v53 + 5) > 0) )
            {
              v46 = &value;
              v47 = *(unsigned __int8 *)(v55 + v45++);
              if ( seed_len != v45 )
              {
                v46 = (const char *)&word_2205A8;
              }

              if ( BIO_printf((int)a1, "%02x%s", v47, v46) > 0 )
              {
                continue;
              }
            }

            goto LABEL_x16C4;
          }

          if ( BIO_write((int)a1, (int)"\n", 1) > 0 )
          {
            goto LABEL_x1552;
          }
        }
      }
    }

LABEL_x16C4:
    v7 = 32;
    goto LABEL_x13F4;
  }

  v5 = BIO_indent(a1, a3, 128);
  if ( !v5 )
  {
LABEL_x13D2:
    v6 = (void **)v5;

LABEL_x13D4:
    v7 = 32;
    v8 = (int *)v6;
    ptr = (int *)v6;
    v9 = (int *)v6;
    v10 = (int *)v6;
    v11 = (int *)v6;
    v12 = v6;

LABEL_x13F4:
    v13 = 0;
    ERR_put_error(16, 149, v7, (int)"eck_prn.c", 321);
    goto LABEL_x1406;
  }

  curve_name = EC_GROUP_get_curve_name(a2);
  v6 = (void **)curve_name;
  if ( !curve_name )
  {
    goto LABEL_x13D4;
  }

  v17 = OBJ_nid2sn(curve_name);
  if ( BIO_printf((int)a1, "ASN1 OID: %s", v17) <= 0 || BIO_printf((int)a1, "\n") <= 0 )
  {
    goto LABEL_x15B4;
  }

  v18 = (const char *)EC_curve_nid2nist((int)v6);
  if ( v18 )
  {
    v5 = BIO_indent(a1, a3, 128);
    if ( !v5 )
    {
      goto LABEL_x13D2;
    }

    if ( BIO_printf((int)a1, "NIST CURVE: %s\n", v18) <= 0 )
    {
LABEL_x15B4:
      v6 = nullptr;
      goto LABEL_x13D4;
    }
  }

  v6 = nullptr;
  v8 = nullptr;
  v9 = nullptr;
  v10 = nullptr;
  v11 = nullptr;
  v12 = nullptr;
  ptr = nullptr;

LABEL_x1552:
  v13 = 1;

LABEL_x1406:
  if ( v11 )
  {
    BN_free((void **)v11);
  }

  if ( v10 )
  {
    BN_free((void **)v10);
  }

  if ( v9 )
  {
    BN_free((void **)v9);
  }

  if ( ptr )
  {
    BN_free((void **)ptr);
  }

  if ( v8 )
  {
    BN_free((void **)v8);
  }

  if ( v6 )
  {
    BN_free(v6);
  }

  if ( v4 )
  {
    BN_CTX_free(v4);
  }

  if ( v12 )
  {
    CRYPTO_free(v12);
  }

  return v13;
}
