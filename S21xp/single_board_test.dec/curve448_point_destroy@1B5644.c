void *__fastcall curve448_point_destroy(void *a1)
{
  return OPENSSL_cleanse(a1, 256u);
}
