void __fastcall DSA_free(_DWORD *a1)
{
  void (__fastcall *v2)(_DWORD *); // r3
  _DWORD *v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 12, -1, 8, (int)"dsa_lib.c", 196) <= 0 )
    {
      v2 = *(void (__fastcall **)(_DWORD *))(a1[15] + 28);
      if ( v2 )
      {
        v2(a1);
      }

      v3 = (_DWORD *)a1[16];
      if ( v3 )
      {
        ENGINE_finish(v3);
      }

      CRYPTO_free_ex_data(7, (int)a1, (int)(a1 + 13));
      v4 = a1[3];
      if ( v4 )
      {
        BN_clear_free(v4);
      }

      v5 = a1[4];
      if ( v5 )
      {
        BN_clear_free(v5);
      }

      v6 = a1[5];
      if ( v6 )
      {
        BN_clear_free(v6);
      }

      v7 = a1[6];
      if ( v7 )
      {
        BN_clear_free(v7);
      }

      v8 = a1[7];
      if ( v8 )
      {
        BN_clear_free(v8);
      }

      v9 = a1[8];
      if ( v9 )
      {
        BN_clear_free(v9);
      }

      v10 = a1[9];
      if ( v10 )
      {
        BN_clear_free(v10);
      }

      CRYPTO_free(a1);
    }
  }
}
