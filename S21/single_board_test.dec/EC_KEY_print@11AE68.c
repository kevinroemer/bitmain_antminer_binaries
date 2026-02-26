int __fastcall EC_KEY_print(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r5
  int v8; // r7
  int conv_form; // r0
  int v10; // r6
  const char *v11; // r4
  int v12; // r6
  int v14; // r0
  int v15; // [sp+8h] [bp-Ch] BYREF
  int v16; // [sp+Ch] [bp-8h] BYREF

  v6 = EC_KEY_get0_private_key(a2);
  v15 = 0;
  v16 = 0;
  if ( a2 )
  {
    v7 = v6;
    v8 = EC_KEY_get0_group(a2);
    if ( v8 )
    {
      if ( EC_KEY_get0_public_key(a2) )
      {
        conv_form = EC_KEY_get_conv_form(a2);
        v10 = EC_KEY_key2buf(a2, conv_form, &v16, 0);
        if ( !v10 )
        {
          goto LABEL_xF02;
        }

        if ( !v7 )
        {
          goto LABEL_xEB4;
        }
      }
      else
      {
        v10 = 0;
        if ( !v7 )
        {
LABEL_xEB4:
          v11 = "Public-Key";
          if ( !BIO_indent(a1, a3, 128) )
          {
LABEL_xEC6:
            v12 = 0;
            ERR_put_error(16, 221, 16, "crypto/ec/ec_ameth.c", 416);

LABEL_xEDC:
            CRYPTO_clear_free(v15, v7, (size_t)"crypto/ec/ec_ameth.c");
            CRYPTO_free(v16, "crypto/ec/ec_ameth.c", 418);
            return v12;
          }

LABEL_xF36:
          v14 = EC_GROUP_order_bits(v8);
          if ( BIO_printf(a1, "%s: (%d bit)\n", v11, v14) <= 0 )
          {
            goto LABEL_xEC6;
          }

          if ( v7 )
          {
            if ( BIO_printf(a1, "%*spriv:\n", a3, &value) <= 0 || !ASN1_buf_print(a1, v15, v7, a3 + 4) )
            {
              goto LABEL_xEC6;
            }

            if ( !v10 )
            {
              goto LABEL_xF78;
            }
          }

          else if ( !v10 )
          {
            goto LABEL_xF78;
          }

          if ( BIO_printf(a1, "%*spub:\n", a3, &value) <= 0 || !ASN1_buf_print(a1, v16, v10, a3 + 4) )
          {
            goto LABEL_xEC6;
          }

LABEL_xF78:
          v12 = 1;
          if ( ECPKParameters_print(a1, v8, a3) )
          {
            goto LABEL_xEDC;
          }

          goto LABEL_xEC6;
        }
      }

      if ( !EC_KEY_get0_private_key(a2) )
      {
        v7 = 0;

LABEL_xF24:
        v11 = "Private-Key";
        if ( !BIO_indent(a1, a3, 128) )
        {
          goto LABEL_xEC6;
        }

        goto LABEL_xF36;
      }

      v7 = EC_KEY_priv2buf(a2, &v15);
      if ( v7 )
      {
        goto LABEL_xF24;
      }

LABEL_xF02:
      v7 = 0;
      goto LABEL_xEC6;
    }
  }

  ERR_put_error(16, 221, 67, "crypto/ec/ec_ameth.c", 368);
  return 0;
}
