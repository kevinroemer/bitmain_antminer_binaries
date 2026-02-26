_DWORD *__fastcall ssl_cert_clear_certs(_DWORD *result)
{
  _DWORD *v1; // r4
  int v2; // r0
  void *v3; // r0
  void *v4; // r0
  int v5; // r0
  int v6; // r0
  void *v7; // r0
  void *v8; // r0
  int v9; // r0
  int v10; // r0
  void *v11; // r0
  void *v12; // r0
  int v13; // r0
  int v14; // r0
  void *v15; // r0
  void *v16; // r0
  int v17; // r0
  int v18; // r0
  void *v19; // r0
  void *v20; // r0
  int v21; // r0
  int v22; // r0
  void *v23; // r0
  void *v24; // r0
  int v25; // r0
  int v26; // r0
  void *v27; // r0
  void *v28; // r0
  int v29; // r0
  int v30; // r0
  void *v31; // r0

  v1 = result;
  if ( result )
  {
    if ( result[15] )
    {
      X509_free();
      v1[15] = 0;
    }

    v2 = v1[16];
    if ( v2 )
    {
      EVP_PKEY_free(v2);
      v1[16] = 0;
    }

    v3 = (void *)v1[18];
    if ( v3 )
    {
      sk_pop_free(v3);
      v1[18] = 0;
    }

    v4 = (void *)v1[19];
    if ( v4 )
    {
      CRYPTO_free(v4);
      v1[19] = 0;
      v1[20] = 0;
    }

    v5 = v1[22];
    v1[21] &= 256u;
    if ( v5 )
    {
      X509_free();
      v1[22] = 0;
    }

    v6 = v1[23];
    if ( v6 )
    {
      EVP_PKEY_free(v6);
      v1[23] = 0;
    }

    v7 = (void *)v1[25];
    if ( v7 )
    {
      sk_pop_free(v7);
      v1[25] = 0;
    }

    v8 = (void *)v1[26];
    if ( v8 )
    {
      CRYPTO_free(v8);
      v1[26] = 0;
      v1[27] = 0;
    }

    v9 = v1[29];
    v1[28] &= 256u;
    if ( v9 )
    {
      X509_free();
      v1[29] = 0;
    }

    v10 = v1[30];
    if ( v10 )
    {
      EVP_PKEY_free(v10);
      v1[30] = 0;
    }

    v11 = (void *)v1[32];
    if ( v11 )
    {
      sk_pop_free(v11);
      v1[32] = 0;
    }

    v12 = (void *)v1[33];
    if ( v12 )
    {
      CRYPTO_free(v12);
      v1[33] = 0;
      v1[34] = 0;
    }

    v13 = v1[36];
    v1[35] &= 256u;
    if ( v13 )
    {
      X509_free();
      v1[36] = 0;
    }

    v14 = v1[37];
    if ( v14 )
    {
      EVP_PKEY_free(v14);
      v1[37] = 0;
    }

    v15 = (void *)v1[39];
    if ( v15 )
    {
      sk_pop_free(v15);
      v1[39] = 0;
    }

    v16 = (void *)v1[40];
    if ( v16 )
    {
      CRYPTO_free(v16);
      v1[40] = 0;
      v1[41] = 0;
    }

    v17 = v1[43];
    v1[42] &= 256u;
    if ( v17 )
    {
      X509_free();
      v1[43] = 0;
    }

    v18 = v1[44];
    if ( v18 )
    {
      EVP_PKEY_free(v18);
      v1[44] = 0;
    }

    v19 = (void *)v1[46];
    if ( v19 )
    {
      sk_pop_free(v19);
      v1[46] = 0;
    }

    v20 = (void *)v1[47];
    if ( v20 )
    {
      CRYPTO_free(v20);
      v1[47] = 0;
      v1[48] = 0;
    }

    v21 = v1[50];
    v1[49] &= 256u;
    if ( v21 )
    {
      X509_free();
      v1[50] = 0;
    }

    v22 = v1[51];
    if ( v22 )
    {
      EVP_PKEY_free(v22);
      v1[51] = 0;
    }

    v23 = (void *)v1[53];
    if ( v23 )
    {
      sk_pop_free(v23);
      v1[53] = 0;
    }

    v24 = (void *)v1[54];
    if ( v24 )
    {
      CRYPTO_free(v24);
      v1[54] = 0;
      v1[55] = 0;
    }

    v25 = v1[57];
    v1[56] &= 256u;
    if ( v25 )
    {
      X509_free();
      v1[57] = 0;
    }

    v26 = v1[58];
    if ( v26 )
    {
      EVP_PKEY_free(v26);
      v1[58] = 0;
    }

    v27 = (void *)v1[60];
    if ( v27 )
    {
      sk_pop_free(v27);
      v1[60] = 0;
    }

    v28 = (void *)v1[61];
    if ( v28 )
    {
      CRYPTO_free(v28);
      v1[61] = 0;
      v1[62] = 0;
    }

    v29 = v1[64];
    v1[63] &= 256u;
    if ( v29 )
    {
      X509_free();
      v1[64] = 0;
    }

    v30 = v1[65];
    if ( v30 )
    {
      EVP_PKEY_free(v30);
      v1[65] = 0;
    }

    v31 = (void *)v1[67];
    if ( v31 )
    {
      sk_pop_free(v31);
      v1[67] = 0;
    }

    result = (_DWORD *)v1[68];
    if ( result )
    {
      result = (_DWORD *)CRYPTO_free(result);
      v1[68] = 0;
      v1[69] = 0;
    }

    v1[70] &= 256u;
  }

  return result;
}
