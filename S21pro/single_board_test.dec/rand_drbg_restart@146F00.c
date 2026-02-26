int __fastcall rand_drbg_restart(_DWORD *a1, int a2, unsigned int a3, unsigned int a4)
{
  int v5; // r0
  int result; // r0
  int v7; // r7
  unsigned int v8; // r6
  int v9; // r2
  _BOOL4 v10; // r3
  int v11; // r4

  if ( a1[6] )
  {
    ERR_put_error(36, 102, 68, (int)"crypto/rand/drbg_lib.c", 478);
    v5 = a1[6];
    a1[23] = 2;
    rand_pool_free(v5);
    result = 0;
    a1[6] = 0;
    return result;
  }

  v7 = a2;
  if ( a2 )
  {
    v8 = a3;
    if ( !a4 )
    {
      if ( a3 > a1[15] )
      {
        ERR_put_error(36, 102, 102, (int)"crypto/rand/drbg_lib.c", 507);
        a1[23] = 2;
        return 0;
      }

      goto LABEL_x6F46;
    }

    if ( a3 > a1[11] )
    {
      ERR_put_error(36, 102, 106, (int)"crypto/rand/drbg_lib.c", 489);
    }
    else
    {
      if ( a4 <= 8 * a3 )
      {
        result = rand_pool_attach(a2, a3, a4);
        a1[6] = result;
        if ( !result )
        {
          return result;
        }

        goto LABEL_x6F8C;
      }

      ERR_put_error(36, 102, 124, (int)"crypto/rand/drbg_lib.c", 495);
    }

    a1[23] = 2;
    return 0;
  }

LABEL_x6F8C:
  v8 = 0;
  v7 = 0;

LABEL_x6F46:
  v9 = a1[23];
  if ( v9 == 2 )
  {
    RAND_DRBG_uninstantiate((int)a1);
    v9 = a1[23];
  }

  v10 = 0;
  if ( !v9 )
  {
    RAND_DRBG_instantiate((int)a1, (int)"OpenSSL NIST SP 800-90A DRBG", 28u);
    v9 = a1[23];
    v10 = v9 == 1;
  }

  if ( v9 == 1 )
  {
    if ( v7 )
    {
      (*(void (__fastcall **)(_DWORD *, int, unsigned int))(a1[60] + 4))(a1, v7, v8);
    }

    else if ( !v10 && !RAND_DRBG_reseed(a1, 0, 0, 0) )
    {
      ERR_put_error(36, 102, 118, (int)"crypto/rand/drbg_lib.c", 545);
    }
  }

  rand_pool_free(a1[6]);
  v11 = a1[23];
  a1[6] = 0;
  return v11 == 1;
}
