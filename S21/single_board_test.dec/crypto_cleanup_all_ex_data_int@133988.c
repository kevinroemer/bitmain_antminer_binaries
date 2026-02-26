int crypto_cleanup_all_ex_data_int()
{
  _DWORD *v0; // r4
  int result; // r0

  v0 = &ex_data;
  do
  {
    OPENSSL_sk_pop_free(*v0, cleanup_cb);
    *v0++ = 0;
  }
  while ( v0 != (_DWORD *)&ex_data_init );

  result = CRYPTO_THREAD_lock_free(ex_data_lock);
  ex_data_lock = 0;
  return result;
}
