void **__fastcall CRYPTO_ocb128_cleanup(void **result)
{
  void **v1; // r4

  if ( result )
  {
    v1 = result;
    CRYPTO_clear_free(result[16], 16 * (_DWORD)result[6], (size_t)"crypto/modes/ocb128.c");
    return (void **)OPENSSL_cleanse(v1, 152u);
  }

  return result;
}
