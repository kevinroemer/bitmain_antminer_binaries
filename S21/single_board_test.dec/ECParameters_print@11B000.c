int __fastcall ECParameters_print(int a1, int a2)
{
  int v3; // r5
  int v4; // r5
  int v6; // r0

  if ( a2 && (v3 = EC_KEY_get0_group(a2)) != 0 )
  {
    if ( BIO_indent(a1, 4, 128)
      && (v6 = EC_GROUP_order_bits(v3), BIO_printf(a1, "%s: (%d bit)\n", "ECDSA-Parameters", v6) > 0)
      && ECPKParameters_print(a1, v3, 4) )
    {
      v4 = 1;
    }
    else
    {
      v4 = 0;
      ERR_put_error(16, 221, 16, "crypto/ec/ec_ameth.c", 416);
    }

    CRYPTO_clear_free(0, 0, (size_t)"crypto/ec/ec_ameth.c");
    CRYPTO_free(0, "crypto/ec/ec_ameth.c", 418);
    return v4;
  }
  else
  {
    ERR_put_error(16, 221, 67, "crypto/ec/ec_ameth.c", 368);
    return 0;
  }
}
