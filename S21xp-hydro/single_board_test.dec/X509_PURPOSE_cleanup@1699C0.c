void X509_PURPOSE_cleanup()
{
  sk_pop_free((int *)xptable, (void (__fastcall *)(int))xptable_free);
  if ( (dword_24CDEC & 1) != 0 )
  {
    if ( (dword_24CDEC & 2) != 0 )
    {
      CRYPTO_free(off_24CDF4[0]);
      CRYPTO_free(off_24CDF8);
    }

    CRYPTO_free(&xstandard);
  }

  if ( (dword_24CE08 & 1) != 0 )
  {
    if ( (dword_24CE08 & 2) != 0 )
    {
      CRYPTO_free(off_24CE10[0]);
      CRYPTO_free(off_24CE14);
    }

    CRYPTO_free(&unk_24CE00);
  }

  if ( (dword_24CE24 & 1) != 0 )
  {
    if ( (dword_24CE24 & 2) != 0 )
    {
      CRYPTO_free(off_24CE2C[0]);
      CRYPTO_free(off_24CE30);
    }

    CRYPTO_free(&unk_24CE1C);
  }

  if ( (dword_24CE40 & 1) != 0 )
  {
    if ( (dword_24CE40 & 2) != 0 )
    {
      CRYPTO_free(off_24CE48[0]);
      CRYPTO_free(off_24CE4C);
    }

    CRYPTO_free(&unk_24CE38);
  }

  if ( (dword_24CE5C & 1) != 0 )
  {
    if ( (dword_24CE5C & 2) != 0 )
    {
      CRYPTO_free(off_24CE64[0]);
      CRYPTO_free(off_24CE68);
    }

    CRYPTO_free(&unk_24CE54);
  }

  if ( (dword_24CE78 & 1) != 0 )
  {
    if ( (dword_24CE78 & 2) != 0 )
    {
      CRYPTO_free(off_24CE80[0]);
      CRYPTO_free(off_24CE84);
    }

    CRYPTO_free(&unk_24CE70);
  }

  if ( (dword_24CE94 & 1) != 0 )
  {
    if ( (dword_24CE94 & 2) != 0 )
    {
      CRYPTO_free(off_24CE9C[0]);
      CRYPTO_free(off_24CEA0);
    }

    CRYPTO_free(&unk_24CE8C);
  }

  if ( (dword_24CEB0 & 1) != 0 )
  {
    if ( (dword_24CEB0 & 2) != 0 )
    {
      CRYPTO_free(off_24CEB8[0]);
      CRYPTO_free(off_24CEBC);
    }

    CRYPTO_free(&unk_24CEA8);
  }

  if ( (dword_24CECC & 1) != 0 )
  {
    if ( (dword_24CECC & 2) != 0 )
    {
      CRYPTO_free(off_24CED4[0]);
      CRYPTO_free(off_24CED8);
    }

    CRYPTO_free(&unk_24CEC4);
  }

  xptable = 0;
}
