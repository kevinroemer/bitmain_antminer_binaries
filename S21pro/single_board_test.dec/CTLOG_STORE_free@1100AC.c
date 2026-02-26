_DWORD *__fastcall CTLOG_STORE_free(_DWORD *result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = result;
    OPENSSL_sk_pop_free(*result, CTLOG_free);
    return (_DWORD *)CRYPTO_free(v1, "crypto/ct/ct_log.c", 115);
  }

  return result;
}
