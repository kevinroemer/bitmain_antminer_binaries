void __fastcall SCT_free(void **ptr)
{
  void *v2; // r0

  if ( ptr )
  {
    v2 = *ptr;
    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    CRYPTO_free(ptr);
  }
}
