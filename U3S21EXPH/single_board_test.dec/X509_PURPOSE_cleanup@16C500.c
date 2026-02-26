void X509_PURPOSE_cleanup()
{
  sk_pop_free((int *)xptable, (void (__fastcall *)(int))xptable_free);
  if ( (dword_251DDC & 1) != 0 )
  {
    if ( (dword_251DDC & 2) != 0 )
    {
      CRYPTO_free(off_251DE4[0]);
      CRYPTO_free(off_251DE8);
    }

    CRYPTO_free(&xstandard);
  }

  if ( (dword_251DF8 & 1) != 0 )
  {
    if ( (dword_251DF8 & 2) != 0 )
    {
      CRYPTO_free(off_251E00[0]);
      CRYPTO_free(off_251E04);
    }

    CRYPTO_free(&unk_251DF0);
  }

  if ( (dword_251E14 & 1) != 0 )
  {
    if ( (dword_251E14 & 2) != 0 )
    {
      CRYPTO_free(off_251E1C[0]);
      CRYPTO_free(off_251E20);
    }

    CRYPTO_free(&unk_251E0C);
  }

  if ( (dword_251E30 & 1) != 0 )
  {
    if ( (dword_251E30 & 2) != 0 )
    {
      CRYPTO_free(off_251E38[0]);
      CRYPTO_free(off_251E3C);
    }

    CRYPTO_free(&unk_251E28);
  }

  if ( (dword_251E4C & 1) != 0 )
  {
    if ( (dword_251E4C & 2) != 0 )
    {
      CRYPTO_free(off_251E54[0]);
      CRYPTO_free(off_251E58);
    }

    CRYPTO_free(&unk_251E44);
  }

  if ( (dword_251E68 & 1) != 0 )
  {
    if ( (dword_251E68 & 2) != 0 )
    {
      CRYPTO_free(off_251E70[0]);
      CRYPTO_free(off_251E74);
    }

    CRYPTO_free(&unk_251E60);
  }

  if ( (dword_251E84 & 1) != 0 )
  {
    if ( (dword_251E84 & 2) != 0 )
    {
      CRYPTO_free(off_251E8C[0]);
      CRYPTO_free(off_251E90);
    }

    CRYPTO_free(&unk_251E7C);
  }

  if ( (dword_251EA0 & 1) != 0 )
  {
    if ( (dword_251EA0 & 2) != 0 )
    {
      CRYPTO_free(off_251EA8[0]);
      CRYPTO_free(off_251EAC);
    }

    CRYPTO_free(&unk_251E98);
  }

  if ( (dword_251EBC & 1) != 0 )
  {
    if ( (dword_251EBC & 2) != 0 )
    {
      CRYPTO_free(off_251EC4[0]);
      CRYPTO_free(off_251EC8);
    }

    CRYPTO_free(&unk_251EB4);
  }

  xptable = 0;
}
