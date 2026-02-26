_DWORD *__fastcall DSA_new_method(_DWORD *default_DSA)
{
  _DWORD *v2; // r4
  int v3; // r0
  int DSA; // r5
  int v5; // r1
  int v6; // r7
  int (__fastcall *v7)(_DWORD *); // r3
  _DWORD *v8; // r0
  void *v9; // r0
  void *v11; // r0
  void *v12; // r0

  v2 = CRYPTO_malloc(68, (int)"dsa_lib.c", 132);
  if ( !v2 )
  {
    ERR_put_error(10, 103, 65, (int)"dsa_lib.c", 134);
    return v2;
  }

  v3 = default_DSA_method;
  if ( !default_DSA_method )
  {
    v3 = DSA_OpenSSL(0);
    default_DSA_method = v3;
  }

  v2[15] = v3;
  if ( default_DSA )
  {
    if ( !ENGINE_init(default_DSA) )
    {
      ERR_put_error(10, 103, 38, (int)"dsa_lib.c", 141);
      v11 = v2;
      v2 = nullptr;
      CRYPTO_free(v11);
      return v2;
    }

    v2[16] = default_DSA;
    goto LABEL_x2BE;
  }

  default_DSA = (_DWORD *)ENGINE_get_default_DSA();
  v2[16] = default_DSA;
  if ( default_DSA )
  {
LABEL_x2BE:
    DSA = ENGINE_get_DSA((int)default_DSA);
    v2[15] = DSA;
    if ( !DSA )
    {
      ERR_put_error(10, 103, 38, (int)"dsa_lib.c", 151);
      ENGINE_finish((_DWORD *)v2[16]);
      v12 = v2;
      v2 = nullptr;
      CRYPTO_free(v12);
      return v2;
    }
  }

  v5 = v2[15];
  *v2 = 0;
  v6 = *(_DWORD *)(v5 + 32);
  v2[1] = 0;
  v2[3] = 0;
  v2[4] = 0;
  v2[5] = 0;
  v2[6] = 0;
  v2[7] = 0;
  v2[8] = 0;
  v2[9] = 0;
  v2[11] = 0;
  v2[10] = v6 & 0xFFFFFBFF;
  v2[2] = 1;
  v2[12] = 1;
  CRYPTO_new_ex_data(7, (int)v2, (int)(v2 + 13));
  v7 = *(int (__fastcall **)(_DWORD *))(v2[15] + 24);
  if ( v7 )
  {
    if ( !v7(v2) )
    {
      v8 = (_DWORD *)v2[16];
      if ( v8 )
      {
        ENGINE_finish(v8);
      }

      CRYPTO_free_ex_data(7, (int)v2, (int)(v2 + 13));
      v9 = v2;
      v2 = nullptr;
      CRYPTO_free(v9);
    }
  }

  return v2;
}
