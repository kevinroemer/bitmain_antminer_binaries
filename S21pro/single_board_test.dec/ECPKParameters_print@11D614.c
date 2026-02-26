int __fastcall ECPKParameters_print(int a1, _DWORD *a2, int a3)
{
  int v6; // r5
  int v7; // r0
  int v8; // r4
  int v9; // r2
  int v10; // r9
  int v11; // r8
  int v12; // r7
  int v13; // r6
  int v15; // r0
  int curve_name; // r0
  int v17; // r0
  const char *v18; // r0
  const char *v19; // r6
  const char *v20; // r0
  int v21; // r1
  void *v22; // r0
  unsigned int v23; // r6
  int v24; // r2
  __int16 *v25; // r3
  int basis_type; // r6
  const char *v27; // r0
  int field_type; // [sp+8h] [bp-A4h]
  int v29; // [sp+Ch] [bp-A0h]
  int v30; // [sp+10h] [bp-9Ch]
  int v31; // [sp+10h] [bp-9Ch]
  int v32; // [sp+14h] [bp-98h]
  int point_conversion_form; // [sp+18h] [bp-94h]
  int seed_len; // [sp+1Ch] [bp-90h]
  _BYTE s[136]; // [sp+20h] [bp-8Ch] BYREF

  if ( !a2 )
  {
    v8 = 0;
    v9 = 67;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v6 = 0;
    goto LABEL_xD658;
  }

  v6 = BN_CTX_new();
  if ( !v6 )
  {
    v8 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v9 = 65;
    goto LABEL_xD658;
  }

  if ( !EC_GROUP_get_asn1_flag((int)a2) )
  {
    v15 = EC_GROUP_method_of((int)a2);
    field_type = EC_METHOD_get_field_type(v15);
    v12 = BN_new();
    if ( !v12 )
    {
      v8 = 0;
      v10 = 0;
      v11 = 0;
      v9 = 65;
      goto LABEL_xD658;
    }

    v11 = BN_new();
    if ( !v11 )
    {
      v8 = 0;
      v10 = 0;
      v9 = 65;
      goto LABEL_xD658;
    }

    v10 = BN_new();
    if ( !v10 )
    {
      v8 = 0;
      v9 = 65;
      goto LABEL_xD658;
    }

    if ( !EC_GROUP_get_curve((int)a2) )
    {
      v8 = 0;
      v9 = 16;
      goto LABEL_xD658;
    }

    v17 = EC_GROUP_get0_generator((int)a2);
    if ( !v17 )
    {
      v8 = 0;
      v9 = 16;
      goto LABEL_xD658;
    }

    v30 = v17;
    v29 = EC_GROUP_get0_order((int)a2);
    v32 = EC_GROUP_get0_cofactor((int)a2);
    if ( !v29 )
    {
      v8 = 0;
      v9 = 16;
      goto LABEL_xD658;
    }

    point_conversion_form = EC_GROUP_get_point_conversion_form((int)a2);
    v8 = EC_POINT_point2bn(a2, v30, point_conversion_form, 0, v6);
    if ( !v8 )
    {
      v9 = 16;
      goto LABEL_xD658;
    }

    v31 = EC_GROUP_get0_seed((int)a2);
    if ( v31 )
    {
      seed_len = EC_GROUP_get_seed_len((int)a2);
    }
    else
    {
      seed_len = 0;
    }

    if ( BIO_indent(a1, a3, 128) )
    {
      v20 = (const char *)OBJ_nid2sn(field_type);
      if ( BIO_printf(a1, "Field Type: %s\n", v20) > 0 )
      {
        if ( field_type == 407 )
        {
          basis_type = EC_GROUP_get_basis_type(a2, v21);
          if ( !basis_type )
          {
            goto LABEL_xD764;
          }

          if ( !BIO_indent(a1, a3, 128) )
          {
            goto LABEL_xD764;
          }

          v27 = (const char *)OBJ_nid2sn(basis_type);
          if ( BIO_printf(a1, "Basis Type: %s\n", v27) <= 0 || !ASN1_bn_print(a1, "Polynomial:", v12, 0, a3) )
          {
            goto LABEL_xD764;
          }
        }

        else if ( !ASN1_bn_print(a1, "Prime:", v12, 0, a3) )
        {
          goto LABEL_xD764;
        }

        if ( !ASN1_bn_print(a1, "A:   ", v11, 0, a3) || !ASN1_bn_print(a1, "B:   ", v10, 0, a3) )
        {
          goto LABEL_xD764;
        }

        if ( point_conversion_form == 2 )
        {
          if ( !ASN1_bn_print(a1, "Generator (compressed):", v8, 0, a3) )
          {
            goto LABEL_xD764;
          }
        }

        else if ( point_conversion_form == 4 )
        {
          if ( !ASN1_bn_print(a1, &unk_209934, v8, 0, a3) )
          {
            goto LABEL_xD764;
          }
        }

        else if ( !ASN1_bn_print(a1, "Generator (hybrid):", v8, 0, a3) )
        {
          goto LABEL_xD764;
        }

        if ( !ASN1_bn_print(a1, "Order: ", v29, 0, a3) || v32 && !ASN1_bn_print(a1, "Cofactor: ", v32, 0, a3) )
        {
          goto LABEL_xD764;
        }

        if ( !v31 )
        {
LABEL_xD9D6:
          v13 = 1;
          goto LABEL_xD66A;
        }

        if ( a3 <= 0 )
        {
          a3 = 0;
        }
        else
        {
          if ( a3 >= 128 )
          {
            a3 = 128;
          }

          v22 = memset(s, 32, a3);
          if ( BIO_write(a1, (int)v22, a3) <= 0 )
          {
            goto LABEL_xD764;
          }
        }

        if ( BIO_printf(a1, (unsigned __int8 *)"%s", "Seed:") > 0 )
        {
          v23 = 0;
          while ( seed_len != v23 )
          {
            if ( v23 % 15 || (s[0] = 10, memset(&s[1], 32, a3 + 4), BIO_write(a1, (int)s, a3 + 5) > 0) )
            {
              v24 = *(unsigned __int8 *)(v31 + v23++);
              v25 = (__int16 *)&value;
              if ( seed_len != v23 )
              {
                v25 = &word_20994C;
              }

              if ( BIO_printf(a1, "%02x%s", v24, v25) > 0 )
              {
                continue;
              }
            }

            goto LABEL_xD764;
          }

          if ( BIO_write(a1, (int)&word_1F9390, 1) > 0 )
          {
            goto LABEL_xD9D6;
          }
        }
      }
    }

LABEL_xD764:
    v9 = 32;
    goto LABEL_xD658;
  }

  v7 = BIO_indent(a1, a3, 128);
  if ( v7 )
  {
    curve_name = EC_GROUP_get_curve_name((int)a2);
    v8 = curve_name;
    if ( curve_name )
    {
      v18 = (const char *)OBJ_nid2sn(curve_name);
      if ( BIO_printf(a1, "ASN1 OID: %s", v18) > 0 && BIO_printf(a1, (unsigned __int8 *)&word_1F9390) > 0 )
      {
        v19 = (const char *)EC_curve_nid2nist(v8);
        if ( !v19 )
        {
          goto LABEL_xD7B4;
        }

        v7 = BIO_indent(a1, a3, 128);
        if ( !v7 )
        {
          goto LABEL_xD642;
        }

        if ( BIO_printf(a1, "NIST CURVE: %s\n", v19) > 0 )
        {
LABEL_xD7B4:
          v8 = 0;
          v13 = 1;
          v10 = 0;
          v11 = 0;
          v12 = 0;
          goto LABEL_xD66A;
        }
      }

      v8 = 0;
    }

    v9 = 32;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    goto LABEL_xD658;
  }

LABEL_xD642:
  v8 = v7;
  v9 = 32;
  v10 = v7;
  v11 = v7;
  v12 = v7;

LABEL_xD658:
  v13 = 0;
  ERR_put_error(16, 149, v9, "crypto/ec/eck_prn.c", 214);

LABEL_xD66A:
  BN_free(v12);
  BN_free(v11);
  BN_free(v10);
  BN_free(v8);
  BN_CTX_free(v6);
  return v13;
}
