void __fastcall EC_GROUP_free(void *a1)
{
  void (*v2)(void); // r3
  void (__fastcall **v3)(_DWORD); // r4
  void (__fastcall *v4)(_DWORD); // r5
  void *v5; // r0
  int v6; // r3
  void *v7; // r4
  void (__fastcall *v8)(_DWORD); // r3
  void *v9; // r0

  if ( a1 )
  {
    v2 = *(void (**)(void))(*(_DWORD *)a1 + 12);
    if ( v2 )
    {
      v2();
    }

    v3 = *((void (__fastcall ***)(_DWORD))a1 + 17);
    if ( v3 )
    {
      do
      {
        v4 = *v3;
        v3[3](v3[1]);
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

    v7 = *((void **)a1 + 1);
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(_DWORD))(*(_DWORD *)v7 + 44);
      if ( v8 )
      {
        v8(*((_DWORD *)a1 + 1));
      }

      CRYPTO_free(v7);
    }

    BN_free((void **)a1 + 2);
    BN_free((void **)a1 + 7);
    v9 = *((void **)a1 + 15);
    if ( v9 )
    {
      CRYPTO_free(v9);
    }

    CRYPTO_free(a1);
  }
}
