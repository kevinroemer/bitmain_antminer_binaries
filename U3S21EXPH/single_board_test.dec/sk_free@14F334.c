void __fastcall sk_free(_DWORD *ptr)
{
  void *v2; // r0

  if ( ptr )
  {
    v2 = (void *)ptr[1];
    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    CRYPTO_free(ptr);
  }
}
