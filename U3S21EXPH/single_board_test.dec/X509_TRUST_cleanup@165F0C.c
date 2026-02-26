void X509_TRUST_cleanup()
{
  if ( (dword_251754 & 1) != 0 )
  {
    if ( (dword_251754 & 2) != 0 )
    {
      CRYPTO_free(off_25175C);
    }

    CRYPTO_free(&trstandard);
  }

  if ( (dword_25176C & 1) != 0 )
  {
    if ( (dword_25176C & 2) != 0 )
    {
      CRYPTO_free(off_251774);
    }

    CRYPTO_free(&unk_251768);
  }

  if ( (dword_251784 & 1) != 0 )
  {
    if ( (dword_251784 & 2) != 0 )
    {
      CRYPTO_free(off_25178C);
    }

    CRYPTO_free(&unk_251780);
  }

  if ( (dword_25179C & 1) != 0 )
  {
    if ( (dword_25179C & 2) != 0 )
    {
      CRYPTO_free(off_2517A4);
    }

    CRYPTO_free(&unk_251798);
  }

  if ( (dword_2517B4 & 1) != 0 )
  {
    if ( (dword_2517B4 & 2) != 0 )
    {
      CRYPTO_free(off_2517BC);
    }

    CRYPTO_free(&unk_2517B0);
  }

  if ( (dword_2517CC & 1) != 0 )
  {
    if ( (dword_2517CC & 2) != 0 )
    {
      CRYPTO_free(off_2517D4);
    }

    CRYPTO_free(&unk_2517C8);
  }

  if ( (dword_2517E4 & 1) != 0 )
  {
    if ( (dword_2517E4 & 2) != 0 )
    {
      CRYPTO_free(off_2517EC);
    }

    CRYPTO_free(&unk_2517E0);
  }

  if ( (dword_2517FC & 1) != 0 )
  {
    if ( (dword_2517FC & 2) != 0 )
    {
      CRYPTO_free(off_251804);
    }

    CRYPTO_free(&unk_2517F8);
  }

  sk_pop_free((int *)trtable, (void (__fastcall *)(int))trtable_free);
  trtable = 0;
}
