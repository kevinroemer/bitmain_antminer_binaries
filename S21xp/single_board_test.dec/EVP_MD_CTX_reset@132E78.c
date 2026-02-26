int __fastcall EVP_MD_CTX_reset(int *a1)
{
  if ( !a1 )
  {
    return 1;
  }

  if ( *a1 )
  {
    if ( *(_DWORD *)(*a1 + 32) )
    {
      if ( !((int (*)(void))EVP_MD_CTX_test_flags)() )
      {
        (*(void (__fastcall **)(int *))(*a1 + 32))(a1);
      }
    }

    if ( a1[3] )
    {
      if ( *(int *)(*a1 + 40) > 0 && !EVP_MD_CTX_test_flags(a1, 4) )
      {
        CRYPTO_clear_free(a1[3], *(_DWORD *)(*a1 + 40), (size_t)"crypto/evp/digest.c");
        a1[3] = 0;
      }
    }
  }

  if ( !EVP_MD_CTX_test_flags(a1, 1024) )
  {
    EVP_PKEY_CTX_free(a1[4]);
  }

  ENGINE_finish(a1[1]);
  OPENSSL_cleanse((int)a1, 24u);
  return 1;
}
