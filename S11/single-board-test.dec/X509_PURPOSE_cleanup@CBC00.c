void X509_PURPOSE_cleanup()
{
  sk_pop_free((int *)xptable, (void (__fastcall *)(int))xptable_free);
  if ( (dword_199628 & 1) != 0 )
  {
    if ( (dword_199628 & 2) != 0 )
    {
      CRYPTO_free(off_199630[0]);
      CRYPTO_free(off_199634);
    }

    CRYPTO_free(&xstandard);
  }

  if ( (dword_199644 & 1) != 0 )
  {
    if ( (dword_199644 & 2) != 0 )
    {
      CRYPTO_free(off_19964C[0]);
      CRYPTO_free(off_199650);
    }

    CRYPTO_free(&unk_19963C);
  }

  if ( (dword_199660 & 1) != 0 )
  {
    if ( (dword_199660 & 2) != 0 )
    {
      CRYPTO_free(off_199668[0]);
      CRYPTO_free(off_19966C);
    }

    CRYPTO_free(&unk_199658);
  }

  if ( (dword_19967C & 1) != 0 )
  {
    if ( (dword_19967C & 2) != 0 )
    {
      CRYPTO_free(off_199684[0]);
      CRYPTO_free(off_199688);
    }

    CRYPTO_free(&unk_199674);
  }

  if ( (dword_199698 & 1) != 0 )
  {
    if ( (dword_199698 & 2) != 0 )
    {
      CRYPTO_free(off_1996A0[0]);
      CRYPTO_free(off_1996A4);
    }

    CRYPTO_free(&unk_199690);
  }

  if ( (dword_1996B4 & 1) != 0 )
  {
    if ( (dword_1996B4 & 2) != 0 )
    {
      CRYPTO_free(off_1996BC[0]);
      CRYPTO_free(off_1996C0);
    }

    CRYPTO_free(&unk_1996AC);
  }

  if ( (dword_1996D0 & 1) != 0 )
  {
    if ( (dword_1996D0 & 2) != 0 )
    {
      CRYPTO_free(off_1996D8[0]);
      CRYPTO_free(off_1996DC);
    }

    CRYPTO_free(&unk_1996C8);
  }

  if ( (dword_1996EC & 1) != 0 )
  {
    if ( (dword_1996EC & 2) != 0 )
    {
      CRYPTO_free(off_1996F4[0]);
      CRYPTO_free(off_1996F8);
    }

    CRYPTO_free(&unk_1996E4);
  }

  if ( (dword_199708 & 1) != 0 )
  {
    if ( (dword_199708 & 2) != 0 )
    {
      CRYPTO_free(off_199710[0]);
      CRYPTO_free(off_199714);
    }

    CRYPTO_free(&unk_199700);
  }

  xptable = 0;
}
