void __fastcall xptable_free(void *ptr)
{
  int v2; // r3

  if ( ptr )
  {
    v2 = *((_DWORD *)ptr + 2);
    if ( (v2 & 1) != 0 )
    {
      if ( (v2 & 2) != 0 )
      {
        CRYPTO_free(*((void **)ptr + 4));
        CRYPTO_free(*((void **)ptr + 5));
      }

      CRYPTO_free(ptr);
    }
  }
}
