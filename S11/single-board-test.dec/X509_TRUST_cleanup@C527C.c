void X509_TRUST_cleanup()
{
  if ( (dword_198FA0 & 1) != 0 )
  {
    if ( (dword_198FA0 & 2) != 0 )
    {
      CRYPTO_free(off_198FA8);
    }

    CRYPTO_free(&trstandard);
  }

  if ( (dword_198FB8 & 1) != 0 )
  {
    if ( (dword_198FB8 & 2) != 0 )
    {
      CRYPTO_free(off_198FC0);
    }

    CRYPTO_free(&unk_198FB4);
  }

  if ( (dword_198FD0 & 1) != 0 )
  {
    if ( (dword_198FD0 & 2) != 0 )
    {
      CRYPTO_free(off_198FD8);
    }

    CRYPTO_free(&unk_198FCC);
  }

  if ( (dword_198FE8 & 1) != 0 )
  {
    if ( (dword_198FE8 & 2) != 0 )
    {
      CRYPTO_free(off_198FF0);
    }

    CRYPTO_free(&unk_198FE4);
  }

  if ( (dword_199000 & 1) != 0 )
  {
    if ( (dword_199000 & 2) != 0 )
    {
      CRYPTO_free(off_199008);
    }

    CRYPTO_free(&unk_198FFC);
  }

  if ( (dword_199018 & 1) != 0 )
  {
    if ( (dword_199018 & 2) != 0 )
    {
      CRYPTO_free(off_199020);
    }

    CRYPTO_free(&unk_199014);
  }

  if ( (dword_199030 & 1) != 0 )
  {
    if ( (dword_199030 & 2) != 0 )
    {
      CRYPTO_free(off_199038);
    }

    CRYPTO_free(&unk_19902C);
  }

  if ( (dword_199048 & 1) != 0 )
  {
    if ( (dword_199048 & 2) != 0 )
    {
      CRYPTO_free(off_199050);
    }

    CRYPTO_free(&unk_199044);
  }

  sk_pop_free((int *)trtable, (void (__fastcall *)(int))trtable_free);
  trtable = 0;
}
