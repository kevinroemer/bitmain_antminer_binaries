_WORD *BIO_ADDR_new()
{
  _WORD *v0; // r0
  _WORD *v1; // r4

  v0 = (_WORD *)CRYPTO_zalloc(112, "crypto/bio/b_addr.c", 44);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
  }
  else
  {
    ERR_put_error(32, 144, 65, "crypto/bio/b_addr.c", 47);
  }

  return v1;
}
