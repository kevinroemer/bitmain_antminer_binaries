void __fastcall dynamic_data_ctx_free_func(int a1, _DWORD *ptr)
{
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  if ( ptr )
  {
    if ( *ptr )
    {
      DSO_free();
    }

    v3 = (void *)ptr[3];
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    v4 = (void *)ptr[5];
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    v5 = (void *)ptr[10];
    if ( v5 )
    {
      sk_pop_free(v5);
    }

    CRYPTO_free(ptr);
  }
}
