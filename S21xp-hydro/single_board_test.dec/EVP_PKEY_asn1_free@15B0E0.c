void __fastcall EVP_PKEY_asn1_free(_DWORD *ptr)
{
  void *v2; // r0
  void *v3; // r0

  if ( ptr )
  {
    if ( (ptr[2] & 2) != 0 )
    {
      v2 = (void *)ptr[3];
      if ( v2 )
      {
        CRYPTO_free(v2);
      }

      v3 = (void *)ptr[4];
      if ( v3 )
      {
        CRYPTO_free(v3);
      }

      CRYPTO_free(ptr);
    }
  }
}
