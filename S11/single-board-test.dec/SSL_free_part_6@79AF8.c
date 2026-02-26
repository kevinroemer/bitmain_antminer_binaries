int __fastcall SSL_free_part_6(int a1)
{
  int v2; // r3
  int v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  void *v14; // r0
  _DWORD *v15; // r5
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0
  int v24; // r3
  _DWORD *v25; // r5
  void *v26; // r0
  void *v27; // r0
  int v29; // r0

  if ( *(_DWORD *)(a1 + 112) )
  {
    X509_VERIFY_PARAM_free();
  }

  CRYPTO_free_ex_data(1, a1, a1 + 240);
  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 )
  {
    if ( v2 == *(_DWORD *)(a1 + 16) )
    {
      v29 = BIO_pop(*(_DWORD *)(a1 + 20));
      v2 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 16) = v29;
    }

    BIO_free(v2);
    *(_DWORD *)(a1 + 20) = 0;
  }

  if ( *(_DWORD *)(a1 + 12) )
  {
    BIO_free_all();
  }

  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 )
  {
    if ( v3 != *(_DWORD *)(a1 + 12) )
    {
      BIO_free_all();
    }
  }

  v4 = *(void **)(a1 + 60);
  if ( v4 )
  {
    BUF_MEM_free(v4);
  }

  v5 = *(void **)(a1 + 116);
  if ( v5 )
  {
    sk_free(v5);
  }

  v6 = *(void **)(a1 + 120);
  if ( v6 )
  {
    sk_free(v6);
  }

  if ( *(_DWORD *)(a1 + 192) )
  {
    ssl_clear_bad_session(a1);
    SSL_SESSION_free(*(_DWORD *)(a1 + 192));
  }

  v7 = *(void **)(a1 + 128);
  if ( v7 )
  {
    EVP_CIPHER_CTX_cleanup(v7);
    CRYPTO_free(*(void **)(a1 + 128));
    *(_DWORD *)(a1 + 128) = 0;
  }

  v8 = *(void **)(a1 + 140);
  if ( v8 )
  {
    EVP_CIPHER_CTX_cleanup(v8);
    CRYPTO_free(*(void **)(a1 + 140));
    *(_DWORD *)(a1 + 140) = 0;
  }

  v9 = *(void **)(a1 + 136);
  if ( v9 )
  {
    COMP_CTX_free(v9);
    *(_DWORD *)(a1 + 136) = 0;
  }

  v10 = *(void **)(a1 + 148);
  if ( v10 )
  {
    COMP_CTX_free(v10);
    *(_DWORD *)(a1 + 148) = 0;
  }

  v11 = *(_DWORD *)(a1 + 132);
  if ( v11 )
  {
    EVP_MD_CTX_destroy(v11);
  }

  v12 = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 132) = 0;
  if ( v12 )
  {
    EVP_MD_CTX_destroy(v12);
  }

  v13 = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 144) = 0;
  if ( v13 )
  {
    ssl_cert_free();
  }

  v14 = *(void **)(a1 + 288);
  if ( v14 )
  {
    CRYPTO_free(v14);
  }

  v15 = *(_DWORD **)(a1 + 368);
  if ( v15 )
  {
    if ( CRYPTO_add_lock(v15 + 24, -1, 12, "ssl_lib.c", 2090) <= 0 )
    {
      SSL_CTX_free_part_5(v15);
    }
  }

  v16 = *(void **)(a1 + 328);
  if ( v16 )
  {
    CRYPTO_free(v16);
  }

  v17 = *(void **)(a1 + 336);
  if ( v17 )
  {
    CRYPTO_free(v17);
  }

  v18 = *(void **)(a1 + 340);
  if ( v18 )
  {
    CRYPTO_free(v18);
  }

  v19 = *(void **)(a1 + 308);
  if ( v19 )
  {
    sk_pop_free(v19);
  }

  v20 = *(void **)(a1 + 304);
  if ( v20 )
  {
    sk_pop_free(v20);
  }

  v21 = *(void **)(a1 + 312);
  if ( v21 )
  {
    CRYPTO_free(v21);
  }

  v22 = *(void **)(a1 + 468);
  if ( v22 )
  {
    CRYPTO_free(v22);
  }

  v23 = *(void **)(a1 + 248);
  if ( v23 )
  {
    sk_pop_free(v23);
  }

  v24 = *(_DWORD *)(a1 + 8);
  if ( v24 )
  {
    (*(void (__fastcall **)(int))(v24 + 12))(a1);
  }

  v25 = *(_DWORD **)(a1 + 228);
  if ( v25 )
  {
    if ( CRYPTO_add_lock(v25 + 24, -1, 12, "ssl_lib.c", 2090) <= 0 )
    {
      SSL_CTX_free_part_5(v25);
    }
  }

  v26 = *(void **)(a1 + 372);
  if ( v26 )
  {
    CRYPTO_free(v26);
  }

  v27 = *(void **)(a1 + 380);
  if ( v27 )
  {
    sk_free(v27);
  }

  return CRYPTO_free((void *)a1);
}
