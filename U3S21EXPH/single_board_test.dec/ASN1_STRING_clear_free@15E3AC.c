void __fastcall ASN1_STRING_clear_free(size_t *ptr)
{
  unsigned __int8 *v2; // r0
  void *v3; // r0

  if ( ptr )
  {
    v2 = (unsigned __int8 *)ptr[2];
    if ( v2 )
    {
      if ( (ptr[3] & 0x10) == 0 )
      {
        OPENSSL_cleanse(v2, *ptr);
        v3 = (void *)ptr[2];
        if ( v3 )
        {
          if ( (ptr[3] & 0x10) == 0 )
          {
            CRYPTO_free(v3);
          }
        }
      }
    }

    CRYPTO_free(ptr);
  }
}
