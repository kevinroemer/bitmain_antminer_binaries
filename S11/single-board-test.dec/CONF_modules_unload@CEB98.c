void __fastcall CONF_modules_unload(int a1)
{
  int *v2; // r0
  int v3; // r3
  int *v4; // r4
  void (*v5)(void); // r2
  void *v6; // r0
  int v7; // r4
  void **v8; // r6
  void **v10; // r0
  void **v11; // r6

  while ( sk_num(initialized_modules) > 0 )
  {
    v2 = sk_pop((int *)initialized_modules);
    v3 = *v2;
    v4 = v2;
    v5 = *(void (**)(void))(*v2 + 12);
    if ( v5 )
    {
      v5();
      v3 = *v4;
    }

    v6 = (void *)v4[1];
    --*(_DWORD *)(v3 + 16);
    CRYPTO_free(v6);
    CRYPTO_free((void *)v4[2]);
    CRYPTO_free(v4);
  }

  sk_free((_DWORD *)initialized_modules);
  initialized_modules = 0;
  v7 = sk_num(supported_modules) - 1;
  if ( v7 >= 0 )
  {
    if ( a1 )
    {
      do
      {
        v8 = (void **)sk_value((_DWORD *)supported_modules, v7);
        sk_delete((int *)supported_modules, v7);
        if ( *v8 )
        {
          DSO_free(*v8);
        }

        --v7;
        CRYPTO_free(v8[1]);
        CRYPTO_free(v8);
      }
      while ( v7 != -1 );
    }
    else
    {
      do
      {
        v10 = (void **)sk_value((_DWORD *)supported_modules, v7);
        v11 = v10;
        if ( (int)v10[4] <= 0 )
        {
          if ( *v10 )
          {
            sk_delete((int *)supported_modules, v7);
            if ( *v11 )
            {
              DSO_free(*v11);
            }

            CRYPTO_free(v11[1]);
            CRYPTO_free(v11);
          }
        }
      }
      while ( v7-- != 0 );
    }
  }

  if ( !sk_num(supported_modules) )
  {
    sk_free((_DWORD *)supported_modules);
    supported_modules = 0;
  }
}
