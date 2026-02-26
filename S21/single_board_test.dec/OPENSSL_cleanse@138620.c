void *__fastcall OPENSSL_cleanse(void *a1, size_t n)
{
  return memset_func(a1, 0, n);
}
