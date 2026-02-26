void __fastcall ASN1_STRING_free(_DWORD *ptr)
{
  void *v2; // r0

  if ( ptr )
  {
    v2 = (void *)ptr[2];
    if ( v2 )
    {
      if ( (ptr[3] & 0x10) == 0 )
      {
        CRYPTO_free(v2);
      }
    }

    CRYPTO_free(ptr);
  }
}
