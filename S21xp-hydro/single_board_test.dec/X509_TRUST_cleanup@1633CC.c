void X509_TRUST_cleanup()
{
  if ( (dword_24C764 & 1) != 0 )
  {
    if ( (dword_24C764 & 2) != 0 )
    {
      CRYPTO_free(off_24C76C);
    }

    CRYPTO_free(&trstandard);
  }

  if ( (dword_24C77C & 1) != 0 )
  {
    if ( (dword_24C77C & 2) != 0 )
    {
      CRYPTO_free(off_24C784);
    }

    CRYPTO_free(&unk_24C778);
  }

  if ( (dword_24C794 & 1) != 0 )
  {
    if ( (dword_24C794 & 2) != 0 )
    {
      CRYPTO_free(off_24C79C);
    }

    CRYPTO_free(&unk_24C790);
  }

  if ( (dword_24C7AC & 1) != 0 )
  {
    if ( (dword_24C7AC & 2) != 0 )
    {
      CRYPTO_free(off_24C7B4);
    }

    CRYPTO_free(&unk_24C7A8);
  }

  if ( (dword_24C7C4 & 1) != 0 )
  {
    if ( (dword_24C7C4 & 2) != 0 )
    {
      CRYPTO_free(off_24C7CC);
    }

    CRYPTO_free(&unk_24C7C0);
  }

  if ( (dword_24C7DC & 1) != 0 )
  {
    if ( (dword_24C7DC & 2) != 0 )
    {
      CRYPTO_free(off_24C7E4);
    }

    CRYPTO_free(&unk_24C7D8);
  }

  if ( (dword_24C7F4 & 1) != 0 )
  {
    if ( (dword_24C7F4 & 2) != 0 )
    {
      CRYPTO_free(off_24C7FC);
    }

    CRYPTO_free(&unk_24C7F0);
  }

  if ( (dword_24C80C & 1) != 0 )
  {
    if ( (dword_24C80C & 2) != 0 )
    {
      CRYPTO_free(off_24C814);
    }

    CRYPTO_free(&unk_24C808);
  }

  sk_pop_free((int *)trtable, (void (__fastcall *)(int))trtable_free);
  trtable = 0;
}
