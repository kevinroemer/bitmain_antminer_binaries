void __fastcall X509_STORE_free(int a1)
{
  _DWORD *v2; // r6
  int v3; // r4
  int v4; // r0
  int v5; // r3
  _DWORD *v6; // r5
  void (*v7)(void); // r2
  void (__fastcall *v8)(_DWORD *); // r3
  bool v9; // cc
  unsigned int v10; // r1

  if ( a1 )
  {
    if ( CRYPTO_add_lock((_DWORD *)(a1 + 68), -1, 11, (int)"x509_lu.c", 241) <= 0 )
    {
      v2 = *(_DWORD **)(a1 + 8);
      v3 = 0;
      while ( 1 )
      {
        v9 = v3 < sk_num((int)v2);
        v10 = v3++;
        if ( !v9 )
        {
          break;
        }

        v4 = sk_value(v2, v10);
        v5 = *(_DWORD *)(v4 + 8);
        v6 = (_DWORD *)v4;
        if ( v5 )
        {
          v7 = *(void (**)(void))(v5 + 16);
          if ( !v7 || (v7(), (v5 = v6[2]) != 0) )
          {
            v8 = *(void (__fastcall **)(_DWORD *))(v5 + 8);
            if ( v8 )
            {
              v8(v6);
            }
          }
        }

        CRYPTO_free(v6);
      }

      sk_free(v2);
      sk_pop_free(*(int **)(a1 + 4), (void (__fastcall *)(int))cleanup);
      CRYPTO_free_ex_data(4, a1, a1 + 60);
      if ( *(_DWORD *)(a1 + 12) )
      {
        X509_VERIFY_PARAM_free();
      }

      CRYPTO_free((void *)a1);
    }
  }
}
