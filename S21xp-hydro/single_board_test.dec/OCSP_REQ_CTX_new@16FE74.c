_DWORD *__fastcall OCSP_REQ_CTX_new(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  void *v6; // r0
  _BYTE *v7; // r0
  int v9; // r0
  void *v10; // r0

  v4 = CRYPTO_malloc(28, (int)"ocsp_ht.c", 120);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 4096;
    if ( a2 <= 0 )
    {
      a2 = 4096;
    }

    v4[6] = 102400;
    v6 = BIO_s_mem();
    v5[4] = BIO_new((int)v6);
    v5[2] = a2;
    v5[3] = a1;
    v5[5] = 0;
    v7 = CRYPTO_malloc(a2, (int)"ocsp_ht.c", 132);
    v5[1] = v7;
    if ( v7 )
    {
      if ( v5[4] )
      {
        return v5;
      }
    }
    else
    {
      v9 = v5[4];
      if ( !v9 )
      {
        goto LABEL_xED2;
      }

      BIO_free(v9);
      v7 = (_BYTE *)v5[1];
      if ( !v7 )
      {
        goto LABEL_xED2;
      }
    }

    CRYPTO_free(v7);

LABEL_xED2:
    v10 = v5;
    v5 = nullptr;
    CRYPTO_free(v10);
  }

  return v5;
}
