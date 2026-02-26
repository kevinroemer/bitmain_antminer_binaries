void *__fastcall CRYPTO_memdup(const void *a1, void *a2)
{
  _BOOL4 v3; // r4
  void *v5; // r0

  v3 = (unsigned int)a2 > 2147483646;
  if ( !a1 )
  {
    v3 = 1;
  }

  if ( !v3 )
  {
    v5 = CRYPTO_malloc(a2);
    if ( v5 )
    {
      return sub_165CC(v5, a1, (size_t)a2);
    }

    ERR_put_error(15, 115, 65, (int)"crypto/o_str.c", 66);
  }

  return nullptr;
}
