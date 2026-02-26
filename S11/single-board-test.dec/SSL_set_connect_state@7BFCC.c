int __fastcall SSL_set_connect_state(int a1)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  int v8; // r0
  int result; // r0

  v2 = *(_DWORD *)(a1 + 8);
  v3 = *(void **)(a1 + 128);
  v4 = *(_DWORD *)(v2 + 20);
  *(_DWORD *)(a1 + 52) = 20480;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 32) = v4;
  if ( v3 )
  {
    EVP_CIPHER_CTX_cleanup(v3);
    CRYPTO_free(*(void **)(a1 + 128));
    *(_DWORD *)(a1 + 128) = 0;
  }

  v5 = *(void **)(a1 + 140);
  if ( v5 )
  {
    EVP_CIPHER_CTX_cleanup(v5);
    CRYPTO_free(*(void **)(a1 + 140));
    *(_DWORD *)(a1 + 140) = 0;
  }

  v6 = *(void **)(a1 + 136);
  if ( v6 )
  {
    COMP_CTX_free(v6);
    *(_DWORD *)(a1 + 136) = 0;
  }

  v7 = *(void **)(a1 + 148);
  if ( v7 )
  {
    COMP_CTX_free(v7);
    *(_DWORD *)(a1 + 148) = 0;
  }

  v8 = *(_DWORD *)(a1 + 132);
  if ( v8 )
  {
    EVP_MD_CTX_destroy(v8);
  }

  result = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 132) = 0;
  if ( result )
  {
    result = EVP_MD_CTX_destroy(result);
  }

  *(_DWORD *)(a1 + 144) = 0;
  return result;
}
