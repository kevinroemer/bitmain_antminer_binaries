int __fastcall ssl3_finish_mac(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v6; // r3
  int v8; // r0
  _BOOL4 v9; // r5
  int v10; // r0

  v3 = a1[31];
  if ( *(_DWORD *)(v3 + 216) )
  {
    if ( EVP_DigestUpdate(*(_DWORD *)(v3 + 216), a2, a3) )
    {
      return 1;
    }

    v6 = 369;

LABEL_xFFE:
    ossl_statem_fatal(a1, 80, 587, 68, (int)"ssl/s3_enc.c", v6);
    return 0;
  }

  if ( a3 >= 0 )
  {
    v8 = BIO_write(*(_DWORD *)(v3 + 212), a2, a3);
    v9 = a3 != v8;
    if ( v8 <= 0 )
    {
      v10 = v9 | 1;
    }
    else
    {
      v10 = v9;
    }

    if ( !v10 )
    {
      return 1;
    }

    v6 = 362;
    goto LABEL_xFFE;
  }

  ossl_statem_fatal(a1, 80, 587, 237, (int)"ssl/s3_enc.c", 356);
  return 0;
}
