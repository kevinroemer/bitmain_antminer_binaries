_DWORD *__fastcall OCSP_sendreq_new(int a1, const char *a2, signed int *a3, int a4)
{
  int v7; // r5
  _DWORD *v8; // r0
  _DWORD *v9; // r4
  void *v10; // r0
  int v11; // r0
  _BYTE *v12; // r0
  const char *v13; // r3
  int v14; // r0
  int v16; // r0
  void *v17; // r0
  int v18; // r0

  v7 = a4;
  v8 = CRYPTO_malloc(28, (int)"ocsp_ht.c", 120);
  v9 = v8;
  if ( !v8 )
  {
    return nullptr;
  }

  *v8 = 4096;
  if ( v7 <= 0 )
  {
    v7 = 4096;
  }

  v8[6] = 102400;
  v10 = BIO_s_mem();
  v11 = BIO_new((int)v10);
  v9[2] = v7;
  v9[4] = v11;
  v9[3] = a1;
  v9[5] = 0;
  v12 = CRYPTO_malloc(v7, (int)"ocsp_ht.c", 132);
  v9[1] = v12;
  if ( !v12 )
  {
    v18 = v9[4];
    if ( !v18 )
    {
      goto LABEL_xC32;
    }

    BIO_free(v18);
    v12 = (_BYTE *)v9[1];
    if ( !v12 )
    {
      goto LABEL_xC32;
    }

    goto LABEL_xC2E;
  }

  if ( !v9[4] )
  {
LABEL_xC2E:
    CRYPTO_free(v12);

LABEL_xC32:
    CRYPTO_free(v9);
    return nullptr;
  }

  v13 = "/";
  if ( a2 )
  {
    v13 = a2;
  }

  if ( BIO_printf(v9[4], "%s %s HTTP/1.0\r\n", "POST", v13, a4) > 0 )
  {
    *v9 = 4105;
    if ( !a3 )
    {
      return v9;
    }

    v14 = ASN1_item_i2d(a3, nullptr, OCSP_REQUEST_it);
    if ( BIO_printf(v9[4], "Content-Type: application/ocsp-request\r\nContent-Length: %d\r\n\r\n", v14) > 0
      && ASN1_item_i2d_bio(OCSP_REQUEST_it, v9[4], a3) > 0 )
    {
      *v9 = 4101;
      return v9;
    }
  }

  v16 = v9[4];
  if ( v16 )
  {
    BIO_free(v16);
  }

  v17 = (void *)v9[1];
  if ( v17 )
  {
    CRYPTO_free(v17);
  }

  CRYPTO_free(v9);
  return nullptr;
}
