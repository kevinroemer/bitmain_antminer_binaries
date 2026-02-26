void __fastcall rand_pool_free(_DWORD *a1)
{
  if ( a1 )
  {
    if ( !a1[2] )
    {
      if ( a1[3] )
      {
        ((void (__fastcall *)(_DWORD, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
          *a1,
          a1[6],
          "crypto/rand/rand_lib.c",
          526);
      }
      else
      {
        CRYPTO_clear_free((void *)*a1, a1[6], (size_t)"crypto/rand/rand_lib.c");
      }
    }

    CRYPTO_free(a1);
  }
}
