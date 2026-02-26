void *__fastcall curve448_scalar_destroy(void *a1)
{
  return OPENSSL_cleanse(a1, 56u);
}
