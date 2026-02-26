int BN_GENCB_new()
{
  int v0; // r4

  v0 = CRYPTO_malloc(12, "crypto/bn/bn_lib.c", 949);
  if ( !v0 )
  {
    ERR_put_error(3, 143, 65, "crypto/bn/bn_lib.c", 950);
  }

  return v0;
}
