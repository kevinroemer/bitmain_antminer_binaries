void *__fastcall ssl3_clear(int a1)
{
  int v2; // r3
  void *v3; // r0
  void *v4; // r0
  int v5; // r0
  int v6; // r0
  _DWORD *v7; // r3
  int v8; // r0
  int v9; // r10
  int v10; // r9
  int v11; // r8
  int v12; // r7
  int v13; // r6
  void *v14; // r0
  _DWORD *v15; // r3
  _DWORD *v16; // r3
  void *result; // r0

  ssl3_cleanup_key_block(a1);
  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(void **)(v2 + 876);
  if ( v3 )
  {
    sk_pop_free(v3);
    v2 = *(_DWORD *)(a1 + 88);
  }

  v4 = *(void **)(v2 + 288);
  if ( v4 )
  {
    CRYPTO_free(v4);
    v2 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v2 + 288) = 0;
  }

  v5 = *(_DWORD *)(v2 + 840);
  if ( v5 )
  {
    DH_free(v5);
    v2 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v2 + 840) = 0;
  }

  v6 = *(_DWORD *)(v2 + 844);
  if ( v6 )
  {
    EC_KEY_free(v6);
    v2 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v2 + 844) = 0;
  }

  *(_BYTE *)(v2 + 1056) = 0;
  v7 = *(_DWORD **)(a1 + 88);
  v8 = v7[94];
  v9 = v7[59];
  v10 = v7[63];
  v11 = v7[60];
  v12 = v7[64];
  v13 = v7[58];
  if ( v8 )
  {
    BIO_free(v8);
    v7 = *(_DWORD **)(a1 + 88);
    v7[94] = 0;
  }

  if ( v7[95] )
  {
    ssl3_free_digest_list(a1);
    v7 = *(_DWORD **)(a1 + 88);
  }

  v14 = (void *)v7[265];
  if ( v14 )
  {
    free(v14);
    v7 = *(_DWORD **)(a1 + 88);
    v7[265] = 0;
  }

  memset(v7, 0, 1068u);
  v15 = *(_DWORD **)(a1 + 88);
  v15[59] = v9;
  v15[63] = v10;
  v15[60] = v11;
  v15[64] = v12;
  v15[58] = v13;
  ssl_free_wbio_buffer(a1);
  v16 = *(_DWORD **)(a1 + 88);
  result = *(void **)(a1 + 372);
  *(_DWORD *)(a1 + 80) = 0;
  v16[101] = 0;
  v16[102] = 0;
  v16[103] = 0;
  v16[104] = 0;
  *(_DWORD *)a1 = 768;
  if ( result )
  {
    result = (void *)CRYPTO_free(result);
    *(_DWORD *)(a1 + 372) = 0;
    *(_BYTE *)(a1 + 376) = 0;
  }

  return result;
}
