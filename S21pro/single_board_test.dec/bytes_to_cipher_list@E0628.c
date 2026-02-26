int __fastcall bytes_to_cipher_list(int a1, const void **a2, int *a3, int *a4, int a5, int a6)
{
  char *v6; // r8
  size_t v7; // r5
  int v11; // r8
  int v12; // r9
  bool v13; // zf
  size_t v14; // r4
  size_t i; // r10
  char *v16; // r5
  _DWORD *v17; // r0
  _DWORD *v18; // r4
  char *v19; // r10
  int v20; // r2
  _DWORD *cipher_by_char; // r0
  _DWORD *v22; // r4
  int v23; // r2
  int v24; // r3
  unsigned __int8 dest; // [sp+1Ch] [bp-8h] BYREF
  char v28[7]; // [sp+1Dh] [bp-7h] BYREF

  v6 = (char *)a2[1];
  if ( a5 )
  {
    v7 = 3;
  }
  else
  {
    v7 = 2;
  }

  if ( v6 )
  {
    if ( (unsigned int)v6 % v7 )
    {
      if ( a6 )
      {
        ossl_statem_fatal(a1, 50, 519, 151, "ssl/ssl_lib.c", 5466);
      }
      else
      {
        ERR_put_error(20, 519, 151, "ssl/ssl_lib.c", 5469);
      }

      return 0;
    }
    else
    {
      v11 = OPENSSL_sk_new_null((unsigned int)v6 / v7);
      v12 = OPENSSL_sk_new_null(v11);
      v13 = v12 == 0;
      if ( v12 )
      {
        v13 = v11 == 0;
      }

      if ( v13 )
      {
        if ( !a6 )
        {
          v23 = 5480;
          goto LABEL_x7D0;
        }

        v24 = 5478;

LABEL_x7FA:
        ossl_statem_fatal(a1, 80, 519, 65, "ssl/ssl_lib.c", v24);

LABEL_x7DE:
        OPENSSL_sk_free(v11);
        OPENSSL_sk_free(v12);
        return 0;
      }
      else
      {
        v14 = (size_t)a2[1];
        if ( a5 )
        {
          while ( 1 )
          {
            do
            {
              if ( v7 > v14 )
              {
                if ( !v14 )
                {
                  goto LABEL_x74C;
                }

                goto LABEL_x80E;
              }

              v19 = (char *)*a2;
              v14 -= v7;
              memcpy(&dest, *a2, v7);
              v20 = dest;
              *a2 = &v19[v7];
              a2[1] = (const void *)v14;
            }
            while ( v20 );

            cipher_by_char = ssl_get_cipher_by_char(a1, (int)v28, 1);
            v22 = cipher_by_char;
            if ( cipher_by_char )
            {
              if ( !*cipher_by_char )
              {
                goto LABEL_x798;
              }

              if ( !OPENSSL_sk_push(v11, cipher_by_char) )
              {
LABEL_x842:
                if ( a6 )
                {
                  v24 = 5500;
                  goto LABEL_x7FA;
                }

                v23 = 5502;

LABEL_x7D0:
                ERR_put_error(20, 519, 65, "ssl/ssl_lib.c", v23);
                goto LABEL_x7DE;
              }

              if ( !*v22 )
              {
LABEL_x798:
                if ( !OPENSSL_sk_push(v12, v22) )
                {
                  goto LABEL_x842;
                }
              }
            }

            v14 = (size_t)a2[1];
          }
        }

        for ( i = v7; i <= v14; v14 = (size_t)a2[1] )
        {
          v16 = (char *)*a2;
          memcpy(&dest, *a2, i);
          a2[1] = (const void *)(v14 - i);
          *a2 = &v16[i];
          v17 = ssl_get_cipher_by_char(a1, (int)&dest, 1);
          v18 = v17;
          if ( v17 )
          {
            if ( !*v17 )
            {
              goto LABEL_x736;
            }

            if ( !OPENSSL_sk_push(v11, v17) )
            {
              goto LABEL_x842;
            }

            if ( !*v18 )
            {
LABEL_x736:
              if ( !OPENSSL_sk_push(v12, v18) )
              {
                goto LABEL_x842;
              }
            }
          }
        }

        if ( v14 )
        {
LABEL_x80E:
          if ( a6 )
          {
            ossl_statem_fatal(a1, 50, 519, 271, "ssl/ssl_lib.c", 5510);
          }
          else
          {
            ERR_put_error(20, 519, 271, "ssl/ssl_lib.c", 5512);
          }

          goto LABEL_x7DE;
        }

LABEL_x74C:
        if ( a3 )
        {
          *a3 = v11;
        }
        else
        {
          OPENSSL_sk_free(v11);
        }

        if ( a4 )
        {
          *a4 = v12;
        }
        else
        {
          OPENSSL_sk_free(v12);
        }

        return 1;
      }
    }
  }
  else
  {
    if ( a6 )
    {
      ossl_statem_fatal(a1, 47, 519, 183, "ssl/ssl_lib.c", 5457);
    }
    else
    {
      ERR_put_error(20, 519, 183, "ssl/ssl_lib.c", 5459);
    }

    return 0;
  }
}
