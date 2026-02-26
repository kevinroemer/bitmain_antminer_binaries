int __fastcall CRYPTO_free_ex_index(unsigned int a1, int a2)
{
  int v4; // r1
  int v5; // r2
  int *v6; // r4
  int v7; // r4
  _DWORD *v9; // r0

  if ( a1 > 15 )
  {
    ERR_put_error(15, 113, 7, (int)"crypto/ex_data.c", 55);
    return 0;
  }

  if ( !CRYPTO_THREAD_run_once(&ex_data_init, do_ex_data_init_ossl_) || !do_ex_data_init_ossl_ret_ )
  {
    ERR_put_error(15, 113, 65, (int)"crypto/ex_data.c", 60);
    return 0;
  }

  if ( !ex_data_lock[0] )
  {
    return 0;
  }

  CRYPTO_THREAD_write_lock(ex_data_lock[0]);
  if ( a2 >= 0
    && (v6 = &ex_data_lock[a1], a2 < OPENSSL_sk_num(v6[2], v4, v5))
    && (v9 = (_DWORD *)OPENSSL_sk_value(v6[2], a2)) != nullptr )
  {
    v7 = 1;
    v9[2] = dummy_new;
    v9[4] = dummy_dup;
    v9[3] = dummy_free;
  }
  else
  {
    v7 = 0;
  }

  CRYPTO_THREAD_unlock(ex_data_lock[0]);
  return v7;
}
