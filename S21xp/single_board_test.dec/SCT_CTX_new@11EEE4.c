int SCT_CTX_new()
{
  int result; // r0

  result = CRYPTO_zalloc(48, "crypto/ct/ct_sct_ctx.c", 25);
  if ( !result )
  {
    ERR_put_error(50, 126, 65, "crypto/ct/ct_sct_ctx.c", 28);
    return 0;
  }

  return result;
}
