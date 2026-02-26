int __fastcall eckey_pub_print(int a1, int a2, int a3)
{
  int v3; // r4
  int v6; // r6
  int conv_form; // r0
  int v8; // r4
  int v9; // r5
  int v11; // r0
  int v12; // [sp+Ch] [bp-4h] BYREF

  v3 = *(_DWORD *)(a2 + 24);
  v12 = 0;
  if ( v3 )
  {
    v6 = EC_KEY_get0_group(v3);
    if ( v6 )
    {
      if ( EC_KEY_get0_public_key(v3) )
      {
        conv_form = EC_KEY_get_conv_form(v3);
        v8 = EC_KEY_key2buf(v3, conv_form, &v12, 0);
        if ( !v8 )
        {
LABEL_x47EA:
          v9 = 0;
          ERR_put_error(16, 221, 16, "crypto/ec/ec_ameth.c", 416);

LABEL_x4800:
          CRYPTO_clear_free(0, 0, (size_t)"crypto/ec/ec_ameth.c");
          CRYPTO_free(v12, "crypto/ec/ec_ameth.c", 418);
          return v9;
        }
      }
      else
      {
        v8 = 0;
      }

      if ( BIO_indent(a1, a3, 128) )
      {
        v11 = EC_GROUP_order_bits(v6);
        if ( BIO_printf(a1, "%s: (%d bit)\n", "Public-Key", v11) > 0
          && (!v8 || BIO_printf(a1, "%*spub:\n", a3, &value) > 0 && ASN1_buf_print(a1, v12, v8, a3 + 4)) )
        {
          v9 = 1;
          if ( ECPKParameters_print(a1, v6, a3) )
          {
            goto LABEL_x4800;
          }
        }
      }

      goto LABEL_x47EA;
    }
  }

  ERR_put_error(16, 221, 67, "crypto/ec/ec_ameth.c", 368);
  return 0;
}
