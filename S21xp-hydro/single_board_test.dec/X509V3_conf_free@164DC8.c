void __fastcall X509V3_conf_free(void **ptr)
{
  void *v2; // r0
  void *v3; // r0

  if ( ptr )
  {
    v2 = ptr[1];
    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    v3 = ptr[2];
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    if ( *ptr )
    {
      CRYPTO_free(*ptr);
    }

    CRYPTO_free(ptr);
  }
}
