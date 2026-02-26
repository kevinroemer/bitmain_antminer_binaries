int __fastcall add_cert_dir_isra_0(int *a1, char *a2, int a3)
{
  char *v3; // r8
  int v4; // r3
  char *v6; // r9
  char *i; // r7
  char *v8; // r10
  signed int v9; // r4
  int *v10; // r11
  int v11; // t1
  bool v12; // zf
  const char *v13; // r5
  int *v14; // r0
  int *v15; // r4
  unsigned __int8 *v16; // r0
  void **v18; // r0
  int v19; // r2

  if ( a2 )
  {
    v3 = a2;
    v4 = (unsigned __int8)*a2;
    if ( *a2 )
    {
      v6 = a2 + 1;
      for ( i = a2; ; ++i )
      {
        v12 = v4 == 0;
        if ( v4 )
        {
          v12 = v4 == 58;
        }

        if ( v12 )
        {
          v8 = v6;
          if ( i == v3 )
          {
            ++v6;
            if ( !v4 )
            {
              return 1;
            }
          }
          else
          {
            v9 = 0;
            v10 = a1;
            while ( v9 < OPENSSL_sk_num(*v10) )
            {
              v13 = *(const char **)OPENSSL_sk_value((_DWORD *)*v10, v9);
              if ( i - v3 == strlen(v13) && !strncmp(v13, v3, i - v3) )
              {
                break;
              }

              ++v9;
            }

            a1 = v10;
            if ( v9 >= OPENSSL_sk_num(*v10) )
            {
              if ( !*v10 )
              {
                v18 = OPENSSL_sk_new_null();
                *v10 = (int)v18;
                if ( !v18 )
                {
                  v19 = 185;

LABEL_x50D0:
                  ERR_put_error(11, 100, 65, (int)"crypto/x509/by_dir.c", v19);
                  return 0;
                }
              }

              v14 = (int *)CRYPTO_malloc((void *)12);
              v15 = v14;
              if ( !v14 )
              {
                v19 = 191;
                goto LABEL_x50D0;
              }

              v14[1] = a3;
              v14[2] = (int)OPENSSL_sk_new(by_dir_hash_cmp);
              v16 = CRYPTO_strndup((unsigned __int8 *)v3, i - v3);
              *v15 = (int)v16;
              if ( !v16 || !v15[2] )
              {
                CRYPTO_free(v16);
                OPENSSL_sk_pop_free(v15[2], (void (__fastcall *)(int))by_dir_hash_free);
                CRYPTO_free(v15);
                return 0;
              }

              if ( !OPENSSL_sk_push((int *)*v10, (int)v15) )
              {
                CRYPTO_free((void *)*v15);
                OPENSSL_sk_pop_free(v15[2], (void (__fastcall *)(int))by_dir_hash_free);
                CRYPTO_free(v15);
                ERR_put_error(11, 100, 65, (int)"crypto/x509/by_dir.c", 203);
                return 0;
              }
            }

            ++v6;
            if ( !*i )
            {
              return 1;
            }
          }

          v3 = v8;
        }
        else
        {
          ++v6;
        }

        v11 = (unsigned __int8)i[1];
        v4 = v11;
      }
    }
  }

  ERR_put_error(11, 100, 113, (int)"crypto/x509/by_dir.c", 160);
  return 0;
}
