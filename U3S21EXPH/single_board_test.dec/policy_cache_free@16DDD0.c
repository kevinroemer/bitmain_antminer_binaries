void __fastcall policy_cache_free(_DWORD *ptr)
{
  int *v2; // r0

  if ( ptr )
  {
    if ( *ptr )
    {
      policy_data_free();
    }

    v2 = (int *)ptr[1];
    if ( v2 )
    {
      sk_pop_free(v2, (void (__fastcall *)(int))policy_data_free);
    }

    CRYPTO_free(ptr);
  }
}
