int __fastcall X509_STORE_add_crl(int a1, int a2)
{
  int v2; // r5
  _DWORD *v4; // r0
  _DWORD *v5; // r4

  v2 = a2;
  if ( a2 )
  {
    v4 = CRYPTO_malloc(8, (int)"x509_lu.c", 378);
    v5 = v4;
    if ( !v4 )
    {
      v2 = 0;
      ERR_put_error(11, 125, 65, (int)"x509_lu.c", 380);
      return v2;
    }

    *v4 = 2;
    v4[1] = v2;
    CRYPTO_lock(9, 11, (int)"x509_lu.c", 386);
    if ( *v5 == 1 )
    {
      CRYPTO_add_lock((_DWORD *)(v5[1] + 16), 1, 3, (int)"x509_lu.c", 407);
      if ( X509_OBJECT_retrieve_match(*(_DWORD **)(a1 + 4), v5) )
      {
LABEL_x1C8:
        if ( *v5 == 1 )
        {
          X509_free(v5[1]);
        }

        else if ( *v5 == 2 )
        {
          X509_CRL_free(v5[1]);
        }

        v2 = 0;
        CRYPTO_free(v5);
        ERR_put_error(11, 125, 101, (int)"x509_lu.c", 393);
        goto LABEL_x1F2;
      }
    }
    else
    {
      if ( *v5 == 2 )
      {
        CRYPTO_add_lock((_DWORD *)(v5[1] + 12), 1, 6, (int)"x509_lu.c", 410);
      }

      if ( X509_OBJECT_retrieve_match(*(_DWORD **)(a1 + 4), v5) )
      {
        goto LABEL_x1C8;
      }
    }

    v2 = 1;
    sk_push(*(int **)(a1 + 4), (int)v5);

LABEL_x1F2:
    CRYPTO_lock(10, 11, (int)"x509_lu.c", 398);
  }

  return v2;
}
