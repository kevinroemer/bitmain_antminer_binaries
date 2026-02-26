int __fastcall dtls1_clear_record_buffer(int a1)
{
  void *v2; // r0
  void *v3; // r0
  int result; // r0
  int v5; // r5
  int v6; // r4
  int v7; // r1

  while ( 1 )
  {
    result = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 584));
    v5 = result;
    if ( !result )
    {
      break;
    }

    v6 = *(_DWORD *)(result + 8);
    if ( *(_DWORD *)(v6 + 20) )
    {
      EVP_CIPHER_CTX_free(*(void **)(v6 + 24));
      EVP_MD_CTX_destroy(*(_DWORD *)(v6 + 28), v7);
    }

    v2 = *(void **)(v6 + 44);
    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    v3 = *(void **)(v6 + 48);
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    CRYPTO_free((void *)v6);
    pitem_free(v5);
  }

  return result;
}
