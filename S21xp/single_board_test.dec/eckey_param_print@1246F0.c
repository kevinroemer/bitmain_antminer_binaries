int __fastcall eckey_param_print(int a1, int a2, int a3)
{
  int v5; // r5
  int v6; // r5
  int v8; // r0

  if ( *(_DWORD *)(a2 + 24) && (v5 = EC_KEY_get0_group(*(_DWORD *)(a2 + 24))) != 0 )
  {
    if ( BIO_indent(a1, a3, 128)
      && (v8 = EC_GROUP_order_bits(v5), BIO_printf(a1, "%s: (%d bit)\n", "ECDSA-Parameters", v8) > 0)
      && ECPKParameters_print(a1, v5, a3) )
    {
      v6 = 1;
    }
    else
    {
      v6 = 0;
      ERR_put_error(16, 221, 16, "crypto/ec/ec_ameth.c", 416);
    }

    CRYPTO_clear_free(0, 0, (size_t)"crypto/ec/ec_ameth.c");
    CRYPTO_free(0, "crypto/ec/ec_ameth.c", 418);
    return v6;
  }
  else
  {
    ERR_put_error(16, 221, 67, "crypto/ec/ec_ameth.c", 368);
    return 0;
  }
}
