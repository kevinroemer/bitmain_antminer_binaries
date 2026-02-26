int __fastcall ssl3_free(int result)
{
  int v1; // r4
  _DWORD *v2; // r3
  void *v3; // r0
  int v4; // r0
  int v5; // r0
  void *v6; // r0
  int v7; // r0
  void *v8; // r0

  v1 = result;
  if ( result )
  {
    ssl3_cleanup_key_block(result);
    v2 = *(_DWORD **)(v1 + 88);
    if ( v2[59] )
    {
      ssl3_release_read_buffer(v1);
      v2 = *(_DWORD **)(v1 + 88);
    }

    if ( v2[63] )
    {
      ssl3_release_write_buffer(v1);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v3 = (void *)v2[72];
    if ( v3 )
    {
      CRYPTO_free(v3);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v4 = v2[210];
    if ( v4 )
    {
      DH_free(v4);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v5 = v2[211];
    if ( v5 )
    {
      EC_KEY_free(v5);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v6 = (void *)v2[219];
    if ( v6 )
    {
      sk_pop_free(v6);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v7 = v2[94];
    if ( v7 )
    {
      BIO_free(v7);
      v2 = *(_DWORD **)(v1 + 88);
    }

    if ( v2[95] )
    {
      ssl3_free_digest_list(v1);
      v2 = *(_DWORD **)(v1 + 88);
    }

    v8 = (void *)v2[265];
    if ( v8 )
    {
      CRYPTO_free(v8);
    }

    SSL_SRP_CTX_free(v1);
    OPENSSL_cleanse(*(_DWORD *)(v1 + 88), 1068u);
    result = CRYPTO_free(*(void **)(v1 + 88));
    *(_DWORD *)(v1 + 88) = 0;
  }

  return result;
}
