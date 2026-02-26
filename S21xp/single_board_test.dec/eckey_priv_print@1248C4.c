int __fastcall eckey_priv_print(int a1, int a2, int a3)
{
  int v3; // r4
  int v6; // r7
  int conv_form; // r0
  int v8; // r5
  int v9; // r6
  int v10; // r5
  int v12; // r0
  int v13; // [sp+8h] [bp-Ch] BYREF
  int v14; // [sp+Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(a2 + 24);
  v13 = 0;
  v14 = 0;
  if ( v3 )
  {
    v6 = EC_KEY_get0_group(v3);
    if ( v6 )
    {
      if ( EC_KEY_get0_public_key(v3) )
      {
        conv_form = EC_KEY_get_conv_form(v3);
        v8 = EC_KEY_key2buf(v3, conv_form, &v14, 0);
        if ( !v8 )
        {
LABEL_x904:
          v9 = 0;

LABEL_x906:
          v10 = 0;
          ERR_put_error(16, 221, 16, "crypto/ec/ec_ameth.c", 416);

LABEL_x91C:
          CRYPTO_clear_free(v13, v9, (size_t)"crypto/ec/ec_ameth.c");
          CRYPTO_free(v14, "crypto/ec/ec_ameth.c", 418);
          return v10;
        }
      }
      else
      {
        v8 = 0;
      }

      if ( EC_KEY_get0_private_key(v3) )
      {
        v9 = EC_KEY_priv2buf(v3, &v13);
        if ( !v9 )
        {
          goto LABEL_x904;
        }

        if ( !BIO_indent(a1, a3, 128) )
        {
          goto LABEL_x906;
        }
      }
      else
      {
        v9 = 0;
        if ( !BIO_indent(a1, a3, 128) )
        {
          goto LABEL_x906;
        }
      }

      v12 = EC_GROUP_order_bits(v6);
      if ( BIO_printf(a1, "%s: (%d bit)\n", "Private-Key", v12) <= 0 )
      {
        goto LABEL_x906;
      }

      if ( v9 )
      {
        if ( BIO_printf(a1, "%*spriv:\n", a3, &value) <= 0 || !ASN1_buf_print(a1, v13, v9, a3 + 4) )
        {
          goto LABEL_x906;
        }

        if ( !v8 )
        {
          goto LABEL_x9AE;
        }
      }

      else if ( !v8 )
      {
        goto LABEL_x9AE;
      }

      if ( BIO_printf(a1, "%*spub:\n", a3, &value) <= 0 || !ASN1_buf_print(a1, v14, v8, a3 + 4) )
      {
        goto LABEL_x906;
      }

LABEL_x9AE:
      v10 = 1;
      if ( ECPKParameters_print(a1, v6, a3) )
      {
        goto LABEL_x91C;
      }

      goto LABEL_x906;
    }
  }

  ERR_put_error(16, 221, 67, "crypto/ec/ec_ameth.c", 368);
  return 0;
}
