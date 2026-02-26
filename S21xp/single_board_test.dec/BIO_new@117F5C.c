_DWORD *__fastcall BIO_new(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  _DWORD *v4; // r7
  int v5; // r0
  int v6; // r0
  int (__fastcall *v7)(_DWORD *); // r3

  v2 = (_DWORD *)CRYPTO_zalloc(80, "crypto/bio/bio_lib.c", 73);
  v3 = v2;
  if ( v2 )
  {
    v4 = v2 + 18;
    *v2 = a1;
    v2[5] = 1;
    __dmb(11u);
    v2[12] = 1;
    __dmb(11u);
    v5 = CRYPTO_new_ex_data(12, v2, v2 + 18);
    if ( v5 )
    {
      v6 = CRYPTO_THREAD_lock_new(v5);
      v3[19] = v6;
      if ( v6 )
      {
        v7 = *(int (__fastcall **)(_DWORD *))(a1 + 36);
        if ( !v7 )
        {
LABEL_x17FB2:
          v3[4] = 1;
          return v3;
        }

        if ( v7(v3) )
        {
          if ( *(_DWORD *)(a1 + 36) )
          {
            return v3;
          }

          goto LABEL_x17FB2;
        }

        ERR_put_error(32, 108, 70, "crypto/bio/bio_lib.c", 95);
        CRYPTO_free_ex_data(12, v3, v4);
        CRYPTO_THREAD_lock_free(v3[19]);
      }
      else
      {
        ERR_put_error(32, 108, 65, "crypto/bio/bio_lib.c", 89);
        CRYPTO_free_ex_data(12, v3, v4);
      }
    }

    CRYPTO_free(v3, "crypto/bio/bio_lib.c", 106);
    return nullptr;
  }
  else
  {
    ERR_put_error(32, 108, 65, "crypto/bio/bio_lib.c", 76);
    return nullptr;
  }
}
