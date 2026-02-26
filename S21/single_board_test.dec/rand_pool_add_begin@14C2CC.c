char *__fastcall rand_pool_add_begin(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // r6
  int v4; // r2
  char *v5; // r5
  unsigned int v6; // r3
  bool v7; // cc
  char *v8; // r7

  if ( a2 )
  {
    v3 = a1[5];
    v4 = a1[1];
    if ( a2 > v3 - v4 )
    {
      v5 = nullptr;
      ERR_put_error(36, 113, 125, (int)"crypto/rand/rand_lib.c", 785);
      return v5;
    }

    v5 = (char *)*a1;
    if ( !*a1 )
    {
      ERR_put_error(36, 113, 68, (int)"crypto/rand/rand_lib.c", 790);
      return v5;
    }

    v6 = a1[6];
    if ( a2 <= v6 - v4 )
    {
LABEL_x340:
      v5 += v4;
      return v5;
    }

    if ( a1[2] )
    {
      ERR_put_error(36, 125, 68, (int)"crypto/rand/rand_lib.c", 632);
    }
    else
    {
      while ( 1 )
      {
        v7 = v3 >> 1 > v6;
        v6 *= 2;
        if ( !v7 )
        {
          break;
        }

        if ( a2 <= v6 - v4 )
        {
          v3 = v6;
          break;
        }
      }

      if ( a1[3] )
      {
        v8 = (char *)CRYPTO_secure_zalloc((void *)v3);
      }
      else
      {
        v8 = (char *)CRYPTO_zalloc((void *)v3);
      }

      if ( v8 )
      {
        memcpy(v8, (const void *)*a1, a1[1]);
        if ( a1[3] )
        {
          ((void (__fastcall *)(_DWORD, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
            *a1,
            a1[6],
            "crypto/rand/rand_lib.c",
            650);
        }
        else
        {
          CRYPTO_clear_free((void *)*a1, a1[6], (size_t)"crypto/rand/rand_lib.c");
        }

        v4 = a1[1];
        v5 = v8;
        *a1 = v8;
        a1[6] = v3;
        goto LABEL_x340;
      }

      ERR_put_error(36, 125, 65, (int)"crypto/rand/rand_lib.c", 645);
    }
  }

  return nullptr;
}
