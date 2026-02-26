int __fastcall CRYPTO_get_ex_new_index(unsigned int a1, int a2, int a3, int a4, int a5, int a6)
{
  unsigned int v10; // r4
  int v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r5
  int *v14; // r4
  int v15; // r1
  int v16; // r2
  int v17; // r6
  int v19; // r0
  int v20; // r2

  if ( a1 > 15 )
  {
    ERR_put_error(15, 113, 7, (int)"crypto/ex_data.c", 55);
    return -1;
  }

  if ( CRYPTO_THREAD_run_once(&ex_data_init, do_ex_data_init_ossl_) && do_ex_data_init_ossl_ret_ )
  {
    if ( ex_data_lock[0] )
    {
      v10 = a1;
      v11 = CRYPTO_THREAD_write_lock(ex_data_lock[0]);
      if ( ex_data_lock[v10 + 2]
        || (v19 = OPENSSL_sk_new_null(v11), (ex_data_lock[v10 + 2] = v19) != 0) && OPENSSL_sk_push(v19, 0) )
      {
        v12 = (_DWORD *)CRYPTO_malloc(20, "crypto/ex_data.c", 177);
        v13 = v12;
        if ( v12 )
        {
          *v12 = a2;
          v12[1] = a3;
          v12[2] = a4;
          v14 = &ex_data_lock[v10];
          v12[4] = a5;
          v12[3] = a6;
          if ( OPENSSL_sk_push(v14[2], 0) )
          {
            v17 = OPENSSL_sk_num(v14[2], v15, v16) - 1;
            OPENSSL_sk_set(v14[2], v17, v13);
          }
          else
          {
            ERR_put_error(15, 100, 65, (int)"crypto/ex_data.c", 189);
            v17 = -1;
            CRYPTO_free(v13, "crypto/ex_data.c", 190);
          }

          goto LABEL_xB10;
        }

        v20 = 179;
      }
      else
      {
        v20 = 172;
      }

      ERR_put_error(15, 100, 65, (int)"crypto/ex_data.c", v20);
      v17 = -1;

LABEL_xB10:
      CRYPTO_THREAD_unlock(ex_data_lock[0]);
      return v17;
    }

    return -1;
  }

  ERR_put_error(15, 113, 65, (int)"crypto/ex_data.c", 60);
  return -1;
}
