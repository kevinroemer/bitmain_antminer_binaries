void __fastcall DH_free(_DWORD *a1)
{
  void (__fastcall *v2)(_DWORD *); // r3
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  void *v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 14, -1, 26, (int)"dh_lib.c", 187) <= 0 )
    {
      v2 = *(void (__fastcall **)(_DWORD *))(a1[17] + 20);
      if ( v2 )
      {
        v2(a1);
      }

      v3 = a1[18];
      if ( v3 )
      {
        ENGINE_finish(v3);
      }

      CRYPTO_free_ex_data(8, (int)a1, (int)(a1 + 15));
      v4 = a1[2];
      if ( v4 )
      {
        BN_clear_free(v4);
      }

      v5 = a1[3];
      if ( v5 )
      {
        BN_clear_free(v5);
      }

      v6 = a1[9];
      if ( v6 )
      {
        BN_clear_free(v6);
      }

      v7 = a1[10];
      if ( v7 )
      {
        BN_clear_free(v7);
      }

      v8 = (void *)a1[11];
      if ( v8 )
      {
        CRYPTO_free(v8);
      }

      v9 = a1[13];
      if ( v9 )
      {
        BN_clear_free(v9);
      }

      v10 = a1[5];
      if ( v10 )
      {
        BN_clear_free(v10);
      }

      v11 = a1[6];
      if ( v11 )
      {
        BN_clear_free(v11);
      }

      CRYPTO_free(a1);
    }
  }
}
