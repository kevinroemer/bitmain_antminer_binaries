int __fastcall CRYPTO_set_mem_functions(int (*a1)(void), void *a2, int (*a3)(void))
{
  int v3; // r3

  v3 = allow_customize;
  if ( allow_customize )
  {
    if ( a1 )
    {
      malloc_impl = a1;
    }

    if ( a2 )
    {
      realloc_impl = a2;
    }

    v3 = 1;
    if ( a3 )
    {
      free_impl = a3;
    }
  }

  return v3;
}
