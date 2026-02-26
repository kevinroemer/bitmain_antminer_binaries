void **__fastcall BN_MONT_CTX_set_locked(void ***a1, int a2, void **a3, int *a4)
{
  void **v8; // r4
  void **v10; // r0
  void **v11; // r9
  void *v12; // r11
  void **v13; // r10
  void **ptr; // [sp+4h] [bp-8h]

  CRYPTO_lock(5, a2, (int)"bn_mont.c", 524);
  v8 = *a1;
  CRYPTO_lock(6, a2, (int)"bn_mont.c", 526);
  if ( !v8 )
  {
    v10 = (void **)CRYPTO_malloc(76, (int)"bn_mont.c", 341);
    v11 = v10;
    if ( v10 )
    {
      v12 = v10 + 6;
      *v10 = nullptr;
      v13 = v10 + 1;
      BN_init(v10 + 1);
      ptr = v11 + 11;
      BN_init(v12);
      BN_init(v11 + 11);
      v11[17] = nullptr;
      v11[16] = nullptr;
      v11[18] = (void *)1;
      if ( BN_MONT_CTX_set((int)v11, a3, a4) )
      {
        CRYPTO_lock(9, a2, (int)"bn_mont.c", 547);
        if ( *a1 )
        {
          BN_free(v13);
          BN_free((void **)v12);
          BN_free(ptr);
          if ( ((unsigned int)v11[18] & 1) != 0 )
          {
            CRYPTO_free(v11);
          }

          v8 = *a1;
        }
        else
        {
          v8 = v11;
          *a1 = v11;
        }

        CRYPTO_lock(10, a2, (int)"bn_mont.c", 553);
      }
      else
      {
        BN_free(v13);
        BN_free((void **)v12);
        BN_free(ptr);
        if ( ((unsigned int)v11[18] & 1) != 0 )
        {
          CRYPTO_free(v11);
        }
      }
    }
  }

  return v8;
}
