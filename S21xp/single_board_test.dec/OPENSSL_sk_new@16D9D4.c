void **__fastcall OPENSSL_sk_new(void *a1)
{
  return OPENSSL_sk_new_reserve(a1, 0);
}
