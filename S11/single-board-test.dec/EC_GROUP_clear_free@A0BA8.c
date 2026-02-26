void __fastcall EC_GROUP_clear_free(unsigned __int8 *a1)
{
  void (*v2)(void); // r3
  void (__fastcall **v3)(_DWORD); // r4
  void (__fastcall *v4)(_DWORD); // r5
  void *v5; // r0
  int v6; // r3
  unsigned __int8 *v7; // r4
  void (__fastcall *v8)(_DWORD); // r3
  unsigned __int8 *v9; // r0

  if ( a1 )
  {
    v2 = *(void (**)(void))(*(_DWORD *)a1 + 16);
    if ( v2 || (v2 = *(void (**)(void))(*(_DWORD *)a1 + 12)) != nullptr )
    {
      v2();
    }

    v3 = *((void (__fastcall ***)(_DWORD))a1 + 17);
    if ( v3 )
    {
      do
      {
        v4 = *v3;
        v3[4](v3[1]);
        v5 = v3;
        v3 = (void (__fastcall **)(_DWORD))v4;
        CRYPTO_free(v5);
      }
      while ( v4 );
    }

    v6 = *((_DWORD *)a1 + 13);
    *((_DWORD *)a1 + 17) = 0;
    if ( v6 < 0 )
    {
      if ( *((_DWORD *)a1 + 43) )
      {
        BN_MONT_CTX_free();
      }
    }

    v7 = *((unsigned __int8 **)a1 + 1);
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(_DWORD))(*(_DWORD *)v7 + 48);
      if ( v8 || (v8 = *(void (__fastcall **)(_DWORD))(*(_DWORD *)v7 + 44)) != nullptr )
      {
        v8(*((_DWORD *)a1 + 1));
      }

      OPENSSL_cleanse(v7, 68u);
      CRYPTO_free(v7);
    }

    BN_clear_free((int)(a1 + 8));
    BN_clear_free((int)(a1 + 28));
    v9 = *((unsigned __int8 **)a1 + 15);
    if ( v9 )
    {
      OPENSSL_cleanse(v9, *((_DWORD *)a1 + 16));
      CRYPTO_free(*((void **)a1 + 15));
    }

    OPENSSL_cleanse(a1, 176u);
    CRYPTO_free(a1);
  }
}
