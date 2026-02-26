int __fastcall SSL_set_connect_state(int a1, int a2)
{
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  int v9; // r0
  int result; // r0

  v3 = *(_DWORD *)(a1 + 8);
  v4 = *(void **)(a1 + 128);
  v5 = *(_DWORD *)(v3 + 20);
  *(_DWORD *)(a1 + 52) = 20480;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 32) = v5;
  if ( v4 )
  {
    EVP_CIPHER_CTX_cleanup(v4);
    CRYPTO_free(*(void **)(a1 + 128));
    *(_DWORD *)(a1 + 128) = 0;
  }

  v6 = *(void **)(a1 + 140);
  if ( v6 )
  {
    EVP_CIPHER_CTX_cleanup(v6);
    CRYPTO_free(*(void **)(a1 + 140));
    *(_DWORD *)(a1 + 140) = 0;
  }

  v7 = *(void **)(a1 + 136);
  if ( v7 )
  {
    COMP_CTX_free(v7);
    *(_DWORD *)(a1 + 136) = 0;
  }

  v8 = *(void **)(a1 + 148);
  if ( v8 )
  {
    COMP_CTX_free(v8);
    *(_DWORD *)(a1 + 148) = 0;
  }

  v9 = *(_DWORD *)(a1 + 132);
  if ( v9 )
  {
    EVP_MD_CTX_destroy(v9, a2);
  }

  result = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 132) = 0;
  if ( result )
  {
    result = EVP_MD_CTX_destroy(result, a2);
  }

  *(_DWORD *)(a1 + 144) = 0;
  return result;
}
