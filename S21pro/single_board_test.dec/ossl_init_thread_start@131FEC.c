int __fastcall ossl_init_thread_start(char a1)
{
  int result; // r0
  int *local; // r1
  bool v4; // zf
  int v5; // r3
  int v6; // r2
  __int64 v7; // r4
  int v8; // r3
  int v9; // r0
  int *v10; // r6
  int v11; // r0

  if ( !OPENSSL_init_crypto(0, 0, 0) )
  {
    return 0;
  }

  local = (int *)CRYPTO_THREAD_get_local(&destructor_key);
  if ( !local )
  {
    v9 = CRYPTO_zalloc(12, "crypto/init.c", 66);
    v10 = (int *)v9;
    if ( v9 )
    {
      v11 = CRYPTO_THREAD_set_local(&destructor_key, v9);
      local = v10;
      if ( v11 )
      {
        goto LABEL_x2012;
      }

      CRYPTO_free(v10, "crypto/init.c", 68);
    }

    return 0;
  }

LABEL_x2012:
  v5 = a1 & 1;
  v4 = v5 == 0;
  v6 = a1 & 2;
  if ( (a1 & 1) != 0 )
  {
    v5 = 1;
  }

  LODWORD(v7) = a1 & 4;
  if ( !v4 )
  {
    *local = v5;
  }

  v8 = v6;
  HIDWORD(v7) = 0;
  if ( v6 )
  {
    v8 = 1;
  }

  result = 1;
  if ( v6 )
  {
    local[1] = v8;
  }

  if ( v7 )
  {
    local[2] = 1;
  }

  return result;
}
