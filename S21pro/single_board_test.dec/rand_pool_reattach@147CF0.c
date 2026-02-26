void *__fastcall rand_pool_reattach(_DWORD *a1, void *a2)
{
  void *result; // r0

  *a1 = a2;
  result = OPENSSL_cleanse(a2, a1[1]);
  a1[1] = 0;
  return result;
}
