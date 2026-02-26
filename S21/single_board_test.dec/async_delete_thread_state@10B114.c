int async_delete_thread_state()
{
  _DWORD *local; // r0
  _DWORD *v1; // r6
  int v2; // r0
  int v3; // r0
  int i; // r4
  int ctx; // r4
  int result; // r0

  local = (_DWORD *)CRYPTO_THREAD_get_local(&poolkey);
  if ( local )
  {
    v1 = local;
    v2 = *local;
    if ( v2 )
    {
      v3 = OPENSSL_sk_pop(v2);
      for ( i = v3; v3; i = v3 )
      {
        CRYPTO_free(*(_DWORD *)(v3 + 8), "crypto/async/async.c", 96);
        CRYPTO_free(i, "crypto/async/async.c", 98);
        v3 = OPENSSL_sk_pop(*v1);
      }

      v2 = *v1;
    }

    OPENSSL_sk_free(v2);
    CRYPTO_free(v1, "crypto/async/async.c", 384);
    local = (_DWORD *)CRYPTO_THREAD_set_local(&poolkey, 0);
  }

  async_local_cleanup(local);
  ctx = async_get_ctx();
  result = CRYPTO_THREAD_set_local(&ctxkey, 0);
  if ( result )
  {
    return CRYPTO_free(ctx, "crypto/async/async.c", 73);
  }

  return result;
}
