int __fastcall SSL_connect(int a1, int a2)
{
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  int v10; // r0
  int v11; // r0

  if ( !*(_DWORD *)(a1 + 32) )
  {
    v4 = *(_DWORD *)(a1 + 8);
    v5 = *(void **)(a1 + 128);
    *(_DWORD *)(a1 + 36) = 0;
    v6 = *(_DWORD *)(v4 + 20);
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 52) = 20480;
    *(_DWORD *)(a1 + 32) = v6;
    if ( v5 )
    {
      EVP_CIPHER_CTX_cleanup(v5);
      CRYPTO_free(*(void **)(a1 + 128));
      *(_DWORD *)(a1 + 128) = 0;
    }

    v7 = *(void **)(a1 + 140);
    if ( v7 )
    {
      EVP_CIPHER_CTX_cleanup(v7);
      CRYPTO_free(*(void **)(a1 + 140));
      *(_DWORD *)(a1 + 140) = 0;
    }

    v8 = *(void **)(a1 + 136);
    if ( v8 )
    {
      COMP_CTX_free(v8);
      *(_DWORD *)(a1 + 136) = 0;
    }

    v9 = *(void **)(a1 + 148);
    if ( v9 )
    {
      COMP_CTX_free(v9);
      *(_DWORD *)(a1 + 148) = 0;
    }

    v10 = *(_DWORD *)(a1 + 132);
    if ( v10 )
    {
      EVP_MD_CTX_destroy(v10, a2);
    }

    v11 = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 132) = 0;
    if ( v11 )
    {
      EVP_MD_CTX_destroy(v11, a2);
    }

    *(_DWORD *)(a1 + 144) = 0;
  }

  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 20))(a1);
}
