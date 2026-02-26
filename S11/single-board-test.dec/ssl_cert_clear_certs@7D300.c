_DWORD *__fastcall ssl_cert_clear_certs(_DWORD *result)
{
  _DWORD *v1; // r4
  int v2; // r0
  int v3; // r0
  void *v4; // r0
  void *v5; // r0
  int v6; // r0
  int v7; // r0
  void *v8; // r0
  void *v9; // r0
  int v10; // r0
  int v11; // r0
  void *v12; // r0
  void *v13; // r0
  int v14; // r0
  int v15; // r0
  void *v16; // r0
  void *v17; // r0
  int v18; // r0
  int v19; // r0
  void *v20; // r0
  void *v21; // r0
  int v22; // r0
  int v23; // r0
  void *v24; // r0
  void *v25; // r0
  int v26; // r0
  int v27; // r0
  void *v28; // r0
  void *v29; // r0
  int v30; // r0
  int v31; // r0
  void *v32; // r0

  v1 = result;
  if ( result )
  {
    v2 = result[15];
    if ( v2 )
    {
      X509_free(v2);
      v1[15] = 0;
    }

    v3 = v1[16];
    if ( v3 )
    {
      EVP_PKEY_free(v3);
      v1[16] = 0;
    }

    v4 = (void *)v1[18];
    if ( v4 )
    {
      sk_pop_free(v4);
      v1[18] = 0;
    }

    v5 = (void *)v1[19];
    if ( v5 )
    {
      CRYPTO_free(v5);
      v1[19] = 0;
      v1[20] = 0;
    }

    v6 = v1[22];
    v1[21] &= 256u;
    if ( v6 )
    {
      X509_free(v6);
      v1[22] = 0;
    }

    v7 = v1[23];
    if ( v7 )
    {
      EVP_PKEY_free(v7);
      v1[23] = 0;
    }

    v8 = (void *)v1[25];
    if ( v8 )
    {
      sk_pop_free(v8);
      v1[25] = 0;
    }

    v9 = (void *)v1[26];
    if ( v9 )
    {
      CRYPTO_free(v9);
      v1[26] = 0;
      v1[27] = 0;
    }

    v10 = v1[29];
    v1[28] &= 256u;
    if ( v10 )
    {
      X509_free(v10);
      v1[29] = 0;
    }

    v11 = v1[30];
    if ( v11 )
    {
      EVP_PKEY_free(v11);
      v1[30] = 0;
    }

    v12 = (void *)v1[32];
    if ( v12 )
    {
      sk_pop_free(v12);
      v1[32] = 0;
    }

    v13 = (void *)v1[33];
    if ( v13 )
    {
      CRYPTO_free(v13);
      v1[33] = 0;
      v1[34] = 0;
    }

    v14 = v1[36];
    v1[35] &= 256u;
    if ( v14 )
    {
      X509_free(v14);
      v1[36] = 0;
    }

    v15 = v1[37];
    if ( v15 )
    {
      EVP_PKEY_free(v15);
      v1[37] = 0;
    }

    v16 = (void *)v1[39];
    if ( v16 )
    {
      sk_pop_free(v16);
      v1[39] = 0;
    }

    v17 = (void *)v1[40];
    if ( v17 )
    {
      CRYPTO_free(v17);
      v1[40] = 0;
      v1[41] = 0;
    }

    v18 = v1[43];
    v1[42] &= 256u;
    if ( v18 )
    {
      X509_free(v18);
      v1[43] = 0;
    }

    v19 = v1[44];
    if ( v19 )
    {
      EVP_PKEY_free(v19);
      v1[44] = 0;
    }

    v20 = (void *)v1[46];
    if ( v20 )
    {
      sk_pop_free(v20);
      v1[46] = 0;
    }

    v21 = (void *)v1[47];
    if ( v21 )
    {
      CRYPTO_free(v21);
      v1[47] = 0;
      v1[48] = 0;
    }

    v22 = v1[50];
    v1[49] &= 256u;
    if ( v22 )
    {
      X509_free(v22);
      v1[50] = 0;
    }

    v23 = v1[51];
    if ( v23 )
    {
      EVP_PKEY_free(v23);
      v1[51] = 0;
    }

    v24 = (void *)v1[53];
    if ( v24 )
    {
      sk_pop_free(v24);
      v1[53] = 0;
    }

    v25 = (void *)v1[54];
    if ( v25 )
    {
      CRYPTO_free(v25);
      v1[54] = 0;
      v1[55] = 0;
    }

    v26 = v1[57];
    v1[56] &= 256u;
    if ( v26 )
    {
      X509_free(v26);
      v1[57] = 0;
    }

    v27 = v1[58];
    if ( v27 )
    {
      EVP_PKEY_free(v27);
      v1[58] = 0;
    }

    v28 = (void *)v1[60];
    if ( v28 )
    {
      sk_pop_free(v28);
      v1[60] = 0;
    }

    v29 = (void *)v1[61];
    if ( v29 )
    {
      CRYPTO_free(v29);
      v1[61] = 0;
      v1[62] = 0;
    }

    v30 = v1[64];
    v1[63] &= 256u;
    if ( v30 )
    {
      X509_free(v30);
      v1[64] = 0;
    }

    v31 = v1[65];
    if ( v31 )
    {
      EVP_PKEY_free(v31);
      v1[65] = 0;
    }

    v32 = (void *)v1[67];
    if ( v32 )
    {
      sk_pop_free(v32);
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
