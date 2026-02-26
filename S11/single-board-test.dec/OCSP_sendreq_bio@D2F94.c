int __fastcall OCSP_sendreq_bio(int a1, const char *a2, signed int *a3)
{
  int *v4; // r5
  int v5; // r4
  int v6; // r0
  int v7; // r6
  int v8; // r0
  void *v9; // r0
  char *v11; // [sp+4h] [bp-4h] BYREF

  v4 = OCSP_sendreq_new(a1, a2, a3, -1);
  if ( !v4 )
  {
    return 0;
  }

  while ( 1 )
  {
    v5 = OCSP_REQ_CTX_nbio(v4);
    if ( v5 == 1 )
    {
      break;
    }

    if ( v5 != -1 )
    {
      v7 = 0;
      goto LABEL_x2FE0;
    }

    if ( !BIO_test_flags(a1, 8) )
    {
      v7 = 0;
      goto LABEL_x2FE0;
    }
  }

  v6 = BIO_ctrl(v4[4], 3, 0, (int)&v11);
  v7 = ASN1_item_d2i(nullptr, &v11, v6, OCSP_RESPONSE_it);
  if ( !v7 )
  {
    v5 = 0;
    *v4 = 4096;
  }

LABEL_x2FE0:
  v8 = v4[4];
  if ( v8 )
  {
    BIO_free(v8);
  }

  v9 = (void *)v4[1];
  if ( v9 )
  {
    CRYPTO_free(v9);
  }

  CRYPTO_free(v4);
  if ( !v5 )
  {
    return 0;
  }

  return v7;
}
