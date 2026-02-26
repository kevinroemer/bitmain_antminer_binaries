int __fastcall ssl_cert_free(int result)
{
  int v1; // r4
  int v2; // r0
  int v3; // r0
  int v4; // r0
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
  void *v32; // r0
  int v33; // r0
  int v34; // r0
  void *v35; // r0
  void *v36; // r0
  void *v37; // r0
  void *v38; // r0
  void *v39; // r0
  void *v40; // r0
  void *v41; // r0
  void *v42; // r0

  v1 = result;
  if ( result )
  {
    result = CRYPTO_add_lock(result + 364, -1, 13, "ssl_cert.c", 461);
    if ( result <= 0 )
    {
      v2 = *(_DWORD *)(v1 + 28);
      if ( v2 )
      {
        RSA_free(v2);
      }

      v3 = *(_DWORD *)(v1 + 36);
      if ( v3 )
      {
        DH_free(v3);
      }

      v4 = *(_DWORD *)(v1 + 44);
      if ( v4 )
      {
        EC_KEY_free(v4);
      }

      v5 = *(_DWORD *)(v1 + 60);
      if ( v5 )
      {
        X509_free(v5);
        *(_DWORD *)(v1 + 60) = 0;
      }

      v6 = *(_DWORD *)(v1 + 64);
      if ( v6 )
      {
        EVP_PKEY_free(v6);
        *(_DWORD *)(v1 + 64) = 0;
      }

      v7 = *(void **)(v1 + 72);
      if ( v7 )
      {
        sk_pop_free(v7);
        *(_DWORD *)(v1 + 72) = 0;
      }

      v8 = *(void **)(v1 + 76);
      if ( v8 )
      {
        CRYPTO_free(v8);
        *(_DWORD *)(v1 + 76) = 0;
        *(_DWORD *)(v1 + 80) = 0;
      }

      v9 = *(_DWORD *)(v1 + 88);
      *(_DWORD *)(v1 + 84) &= 256u;
      if ( v9 )
      {
        X509_free(v9);
        *(_DWORD *)(v1 + 88) = 0;
      }

      v10 = *(_DWORD *)(v1 + 92);
      if ( v10 )
      {
        EVP_PKEY_free(v10);
        *(_DWORD *)(v1 + 92) = 0;
      }

      v11 = *(void **)(v1 + 100);
      if ( v11 )
      {
        sk_pop_free(v11);
        *(_DWORD *)(v1 + 100) = 0;
      }

      v12 = *(void **)(v1 + 104);
      if ( v12 )
      {
        CRYPTO_free(v12);
        *(_DWORD *)(v1 + 104) = 0;
        *(_DWORD *)(v1 + 108) = 0;
      }

      v13 = *(_DWORD *)(v1 + 116);
      *(_DWORD *)(v1 + 112) &= 256u;
      if ( v13 )
      {
        X509_free(v13);
        *(_DWORD *)(v1 + 116) = 0;
      }

      v14 = *(_DWORD *)(v1 + 120);
      if ( v14 )
      {
        EVP_PKEY_free(v14);
        *(_DWORD *)(v1 + 120) = 0;
      }

      v15 = *(void **)(v1 + 128);
      if ( v15 )
      {
        sk_pop_free(v15);
        *(_DWORD *)(v1 + 128) = 0;
      }

      v16 = *(void **)(v1 + 132);
      if ( v16 )
      {
        CRYPTO_free(v16);
        *(_DWORD *)(v1 + 132) = 0;
        *(_DWORD *)(v1 + 136) = 0;
      }

      v17 = *(_DWORD *)(v1 + 144);
      *(_DWORD *)(v1 + 140) &= 256u;
      if ( v17 )
      {
        X509_free(v17);
        *(_DWORD *)(v1 + 144) = 0;
      }

      v18 = *(_DWORD *)(v1 + 148);
      if ( v18 )
      {
        EVP_PKEY_free(v18);
        *(_DWORD *)(v1 + 148) = 0;
      }

      v19 = *(void **)(v1 + 156);
      if ( v19 )
      {
        sk_pop_free(v19);
        *(_DWORD *)(v1 + 156) = 0;
      }

      v20 = *(void **)(v1 + 160);
      if ( v20 )
      {
        CRYPTO_free(v20);
        *(_DWORD *)(v1 + 160) = 0;
        *(_DWORD *)(v1 + 164) = 0;
      }

      v21 = *(_DWORD *)(v1 + 172);
      *(_DWORD *)(v1 + 168) &= 256u;
      if ( v21 )
      {
        X509_free(v21);
        *(_DWORD *)(v1 + 172) = 0;
      }

      v22 = *(_DWORD *)(v1 + 176);
      if ( v22 )
      {
        EVP_PKEY_free(v22);
        *(_DWORD *)(v1 + 176) = 0;
      }

      v23 = *(void **)(v1 + 184);
      if ( v23 )
      {
        sk_pop_free(v23);
        *(_DWORD *)(v1 + 184) = 0;
      }

      v24 = *(void **)(v1 + 188);
      if ( v24 )
      {
        CRYPTO_free(v24);
        *(_DWORD *)(v1 + 188) = 0;
        *(_DWORD *)(v1 + 192) = 0;
      }

      v25 = *(_DWORD *)(v1 + 200);
      *(_DWORD *)(v1 + 196) &= 256u;
      if ( v25 )
      {
        X509_free(v25);
        *(_DWORD *)(v1 + 200) = 0;
      }

      v26 = *(_DWORD *)(v1 + 204);
      if ( v26 )
      {
        EVP_PKEY_free(v26);
        *(_DWORD *)(v1 + 204) = 0;
      }

      v27 = *(void **)(v1 + 212);
      if ( v27 )
      {
        sk_pop_free(v27);
        *(_DWORD *)(v1 + 212) = 0;
      }

      v28 = *(void **)(v1 + 216);
      if ( v28 )
      {
        CRYPTO_free(v28);
        *(_DWORD *)(v1 + 216) = 0;
        *(_DWORD *)(v1 + 220) = 0;
      }

      v29 = *(_DWORD *)(v1 + 228);
      *(_DWORD *)(v1 + 224) &= 256u;
      if ( v29 )
      {
        X509_free(v29);
        *(_DWORD *)(v1 + 228) = 0;
      }

      v30 = *(_DWORD *)(v1 + 232);
      if ( v30 )
      {
        EVP_PKEY_free(v30);
        *(_DWORD *)(v1 + 232) = 0;
      }

      v31 = *(void **)(v1 + 240);
      if ( v31 )
      {
        sk_pop_free(v31);
        *(_DWORD *)(v1 + 240) = 0;
      }

      v32 = *(void **)(v1 + 244);
      if ( v32 )
      {
        CRYPTO_free(v32);
        *(_DWORD *)(v1 + 244) = 0;
        *(_DWORD *)(v1 + 248) = 0;
      }

      v33 = *(_DWORD *)(v1 + 256);
      *(_DWORD *)(v1 + 252) &= 256u;
      if ( v33 )
      {
        X509_free(v33);
        *(_DWORD *)(v1 + 256) = 0;
      }

      v34 = *(_DWORD *)(v1 + 260);
      if ( v34 )
      {
        EVP_PKEY_free(v34);
        *(_DWORD *)(v1 + 260) = 0;
      }

      v35 = *(void **)(v1 + 268);
      if ( v35 )
      {
        sk_pop_free(v35);
        *(_DWORD *)(v1 + 268) = 0;
      }

      v36 = *(void **)(v1 + 272);
      if ( v36 )
      {
        CRYPTO_free(v36);
        *(_DWORD *)(v1 + 272) = 0;
        *(_DWORD *)(v1 + 276) = 0;
      }

      v37 = *(void **)(v1 + 292);
      *(_DWORD *)(v1 + 280) &= 256u;
      if ( v37 )
      {
        CRYPTO_free(v37);
      }

      v38 = *(void **)(v1 + 300);
      if ( v38 )
      {
        CRYPTO_free(v38);
      }

      v39 = *(void **)(v1 + 308);
      if ( v39 )
      {
        CRYPTO_free(v39);
      }

      v40 = *(void **)(v1 + 316);
      if ( v40 )
      {
        CRYPTO_free(v40);
      }

      v41 = *(void **)(v1 + 284);
      if ( v41 )
      {
        CRYPTO_free(v41);
      }

      if ( *(_DWORD *)(v1 + 336) )
      {
        X509_STORE_free();
      }

      if ( *(_DWORD *)(v1 + 332) )
      {
        X509_STORE_free();
      }

      v42 = *(void **)(v1 + 340);
      if ( v42 )
      {
        CRYPTO_free(v42);
      }

      custom_exts_free((void **)(v1 + 348));
      custom_exts_free((void **)(v1 + 356));
      return CRYPTO_free((void *)v1);
    }
  }

  return result;
}
