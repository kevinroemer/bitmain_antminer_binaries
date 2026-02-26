int __fastcall ASYNC_start_job(_DWORD *a1, int a2, _DWORD *a3, int a4, void *src, size_t n)
{
  int v10; // r4
  int ctx; // r6
  _DWORD *v13; // r5
  int v14; // r9
  int *v15; // r10
  int v16; // r0
  _DWORD *v17; // r8
  _DWORD *local; // r8
  _DWORD *v19; // r0
  _DWORD *v20; // r5
  int v21; // r0
  int v22; // r3
  int v23; // r8
  int *v24; // r9
  int v25; // r0
  int v26; // r0
  unsigned int v27; // r3
  int v28; // r0
  int v29; // r4
  int v30; // r7
  _DWORD *v31; // r9

  if ( !OPENSSL_init_crypto(256, 0, 0) )
  {
    return 0;
  }

  ctx = async_get_ctx();
  if ( !ctx )
  {
    if ( ossl_init_thread_start(1, 0) )
    {
      v26 = CRYPTO_malloc(12, "crypto/async/async.c", 40);
      ctx = v26;
      if ( v26 )
      {
        *(_DWORD *)(v26 + 4) = 0;
        *(_DWORD *)(v26 + 8) = 0;
        if ( CRYPTO_THREAD_set_local(&ctxkey, v26) )
        {
          goto LABEL_xAE66;
        }
      }
      else
      {
        ERR_put_error(51, 100, 65, "crypto/async/async.c", 42);
      }

      CRYPTO_free(ctx, "crypto/async/async.c", 54);
    }

    return 0;
  }

LABEL_xAE66:
  v13 = (_DWORD *)*a1;
  if ( *a1 )
  {
    *(_DWORD *)(ctx + 4) = v13;
    goto LABEL_xAE6E;
  }

  v13 = *(_DWORD **)(ctx + 4);
  if ( !v13 )
  {
    local = (_DWORD *)CRYPTO_THREAD_get_local(&poolkey);
    if ( !local )
    {
      if ( !ASYNC_init_thread(0, 0) )
      {
        goto LABEL_xB05E;
      }

      local = (_DWORD *)CRYPTO_THREAD_get_local(&poolkey);
    }

    v19 = (_DWORD *)OPENSSL_sk_pop(*local);
    v20 = v19;
    if ( v19 )
    {
      *(_DWORD *)(ctx + 4) = v19;
      if ( src )
      {
        v21 = CRYPTO_malloc(n, "crypto/async/async.c", 227);
        v22 = *(_DWORD *)(ctx + 4);
        v20[2] = v21;
        if ( !*(_DWORD *)(v22 + 8) )
        {
          ERR_put_error(51, 105, 65, "crypto/async/async.c", 229);
          v10 = 0;
          v30 = *(_DWORD *)(ctx + 4);
          v31 = (_DWORD *)CRYPTO_THREAD_get_local(&poolkey);
          CRYPTO_free(*(_DWORD *)(v30 + 8), "crypto/async/async.c", 139);
          *(_DWORD *)(v30 + 8) = 0;
          OPENSSL_sk_push(*v31, v30);
          *(_DWORD *)(ctx + 4) = 0;
          return v10;
        }

        memcpy(*(void **)(v22 + 8), src, n);
        v20 = *(_DWORD **)(ctx + 4);
      }
      else
      {
        v19[2] = 0;
      }

      v20[1] = a4;
      v20[5] = a2;
      ERR_put_error(51, 105, 102, "crypto/async/async.c", 243);
      goto LABEL_xAFA4;
    }

    v27 = local[2];
    if ( !v27 || v27 > local[1] )
    {
      v28 = CRYPTO_zalloc(24, "crypto/async/async.c", 82);
      v29 = v28;
      if ( v28 )
      {
        *(_DWORD *)(v28 + 16) = 0;
        CRYPTO_free(*(_DWORD *)(v28 + 8), "crypto/async/async.c", 96);
        CRYPTO_free(v29, "crypto/async/async.c", 98);
      }
      else
      {
        ERR_put_error(51, 102, 65, "crypto/async/async.c", 84);
      }
    }

LABEL_xB05E:
    v10 = 1;
    *(_DWORD *)(ctx + 4) = 0;
    return v10;
  }

LABEL_xAE6E:
  v10 = v13[4];
  if ( v10 == 3 )
  {
    *a3 = v13[3];
    v13[5] = 0;
    v17 = (_DWORD *)CRYPTO_THREAD_get_local(&poolkey);
    CRYPTO_free(v13[2], "crypto/async/async.c", 139);
    v13[2] = 0;
    OPENSSL_sk_push(*v17, v13);
    *(_DWORD *)(ctx + 4) = 0;
    *a1 = 0;
    return v10;
  }

  if ( v10 != 1 )
  {
    if ( v10 != 2 )
    {
      v10 = 0;
      ERR_put_error(51, 105, 68, "crypto/async/async.c", 215);
      v14 = *(_DWORD *)(ctx + 4);
      v15 = (int *)CRYPTO_THREAD_get_local(&poolkey);
      CRYPTO_free(*(_DWORD *)(v14 + 8), "crypto/async/async.c", 139);
      v16 = *v15;
      *(_DWORD *)(v14 + 8) = 0;
      OPENSSL_sk_push(v16, v14);
      *(_DWORD *)(ctx + 4) = 0;
      *a1 = 0;
      return v10;
    }

    *(_DWORD *)(ctx + 4) = *a1;
    ERR_put_error(51, 105, 102, "crypto/async/async.c", 208);

LABEL_xAFA4:
    v23 = *(_DWORD *)(ctx + 4);
    v10 = 0;
    v24 = (int *)CRYPTO_THREAD_get_local(&poolkey);
    CRYPTO_free(*(_DWORD *)(v23 + 8), "crypto/async/async.c", 139);
    v25 = *v24;
    *(_DWORD *)(v23 + 8) = 0;
    OPENSSL_sk_push(v25, v23);
    *(_DWORD *)(ctx + 4) = 0;
    *a1 = 0;
    return v10;
  }

  *a1 = v13;
  *(_DWORD *)(*(_DWORD *)(ctx + 4) + 16) = 2;
  *(_DWORD *)(ctx + 4) = 0;
  return 2;
}
