int ERR_load_ERR_strings()
{
  int result; // r0
  int *v1; // r4
  int v2; // t1
  int *v3; // r4
  int v4; // t1
  int v5; // r3
  int *v6; // r2
  int v7; // t1
  int *v8; // r4
  int v9; // t1
  int *v10; // r9
  const char *v11; // r11
  unsigned int v12; // r6
  int v13; // r5
  _DWORD *v14; // r4
  const char *v15; // r3
  _BOOL4 v16; // r2
  int *v17; // r4
  int v18; // r0
  int v19; // t1
  size_t v20; // r0
  const char *v21; // r10
  unsigned int v22; // r6
  const char *v23; // r11
  unsigned int v24; // r0
  int v25; // [sp+4h] [bp-8h]

  result = CRYPTO_THREAD_run_once(&err_string_init, do_err_strings_init_ossl_);
  if ( result )
  {
    result = do_err_strings_init_ossl_ret_;
    if ( do_err_strings_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(err_string_lock);
      v1 = &ERR_str_libraries;
      if ( ERR_str_libraries )
      {
        do
        {
          OPENSSL_LH_insert(int_error_hash, v1);
          v2 = v1[2];
          v1 += 2;
        }
        while ( v2 );
      }

      CRYPTO_THREAD_unlock(err_string_lock);
      v3 = &ERR_str_reasons;
      CRYPTO_THREAD_write_lock(err_string_lock);
      if ( ERR_str_reasons )
      {
        do
        {
          OPENSSL_LH_insert(int_error_hash, v3);
          v4 = v3[2];
          v3 += 2;
        }
        while ( v4 );
      }

      CRYPTO_THREAD_unlock(err_string_lock);
      v5 = ERR_str_functs;
      v6 = &ERR_str_functs;
      if ( ERR_str_functs )
      {
        do
        {
          *v6 = v5 | 0x2000000;
          v7 = v6[2];
          v6 += 2;
          v5 = v7;
        }
        while ( v7 );
      }

      CRYPTO_THREAD_write_lock(err_string_lock);
      v8 = &ERR_str_functs;
      if ( ERR_str_functs )
      {
        do
        {
          OPENSSL_LH_insert(int_error_hash, v8);
          v9 = v8[2];
          v8 += 2;
        }
        while ( v9 );
      }

      CRYPTO_THREAD_unlock(err_string_lock);
      v10 = _errno_location();
      v25 = *v10;
      CRYPTO_THREAD_write_lock(err_string_lock);
      if ( !init_9307 )
      {
LABEL_xFFA:
        CRYPTO_THREAD_unlock(err_string_lock);
        return 1;
      }

      v11 = strerror_pool_9304;
      v12 = 0;
      v13 = 1;
      v14 = &unk_21B82E4;
      while ( 1 )
      {
        v15 = (const char *)*(v14 - 6);
        *(v14 - 7) = v13 | 0x2000000;
        __pld(v14);
        v16 = v15 == nullptr;
        if ( v12 >= 8192 )
        {
          v16 = 0;
        }

        if ( !v16 )
        {
          goto LABEL_xFB4;
        }

        if ( openssl_strerror_r(v13, v11, 8192 - v12) )
        {
          v20 = strlen(v11);
          v21 = &v11[v20];
          v22 = v12 + v20;
          *(v14 - 6) = v11;
          if ( &v11[v20] > strerror_pool_9304 )
          {
            v23 = &v11[v20];
            do
            {
              v24 = *((unsigned __int8 *)v23 - 1);
              v21 = v23--;
              if ( !ossl_ctype_check(v24, 8) )
              {
                v15 = (const char *)*(v14 - 6);
                goto LABEL_x1070;
              }

              --v22;
            }
            while ( v23 != strerror_pool_9304 );

            v15 = (const char *)*(v14 - 6);
            v21 = strerror_pool_9304;
          }
          else
          {
            v15 = v11;
          }

LABEL_x1070:
          v12 = v22 + 1;
          v11 = v21 + 1;
          *v21 = 0;

LABEL_xFB4:
          if ( !v15 )
          {
            goto LABEL_x1022;
          }

          goto LABEL_xFB8;
        }

        if ( !*(v14 - 6) )
        {
LABEL_x1022:
          *(v14 - 6) = "unknown";
        }

LABEL_xFB8:
        ++v13;
        v14 += 2;
        if ( v13 == 128 )
        {
          init_9307 = 0;
          CRYPTO_THREAD_unlock(err_string_lock);
          v17 = &SYS_str_reasons;
          v18 = err_string_lock;
          *v10 = v25;
          CRYPTO_THREAD_write_lock(v18);
          if ( SYS_str_reasons )
          {
            do
            {
              OPENSSL_LH_insert(int_error_hash, v17);
              v19 = v17[2];
              v17 += 2;
            }
            while ( v19 );
          }

          goto LABEL_xFFA;
        }
      }
    }
  }

  return result;
}
