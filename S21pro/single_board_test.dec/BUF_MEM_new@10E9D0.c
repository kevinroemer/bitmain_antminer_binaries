int BUF_MEM_new()
{
  int v0; // r4

  v0 = CRYPTO_zalloc(16, "crypto/buffer/buffer.c", 35);
  if ( !v0 )
  {
    ERR_put_error(7, 101, 65, "crypto/buffer/buffer.c", 37);
  }

  return v0;
}
