_DWORD *__fastcall DH_new_method(int default_DH)
{
  _DWORD *v2; // r4
  char **v3; // r0
  int DH; // r5
  int v5; // r1
  int v6; // r7
  int (__fastcall *v7)(_DWORD *); // r3
  int v8; // r0
  void *v9; // r0
  void *v11; // r0
  void *v12; // r0

  v2 = CRYPTO_malloc(76, (int)"dh_lib.c", 126);
  if ( !v2 )
  {
    ERR_put_error(5, 105, 65, "dh_lib.c", 128);
    return v2;
  }

  v3 = (char **)default_DH_method;
  if ( !default_DH_method )
  {
    v3 = DH_OpenSSL();
    default_DH_method = (int)v3;
  }

  v2[17] = v3;
  if ( default_DH )
  {
    if ( !ENGINE_init(default_DH) )
    {
      ERR_put_error(5, 105, 38, "dh_lib.c", 136);
      v11 = v2;
      v2 = nullptr;
      CRYPTO_free(v11);
      return v2;
    }

    v2[18] = default_DH;
    goto LABEL_x996;
  }

  default_DH = ENGINE_get_default_DH();
  v2[18] = default_DH;
  if ( default_DH )
  {
LABEL_x996:
    DH = ENGINE_get_DH(default_DH);
    v2[17] = DH;
    if ( !DH )
    {
      ERR_put_error(5, 105, 38, "dh_lib.c", 146);
      ENGINE_finish(v2[18]);
      v12 = v2;
      v2 = nullptr;
      CRYPTO_free(v12);
      return v2;
    }
  }

  v5 = v2[17];
  *v2 = 0;
  v6 = *(_DWORD *)(v5 + 24);
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = 0;
  v2[4] = 0;
  v2[5] = 0;
  v2[6] = 0;
  v2[9] = 0;
  v2[10] = 0;
  v2[11] = 0;
  v2[12] = 0;
  v2[13] = 0;
  v2[8] = 0;
  v2[7] = v6 & 0xFFFFFBFF;
  v2[14] = 1;
  CRYPTO_new_ex_data(8, (int)v2, (int)(v2 + 15));
  v7 = *(int (__fastcall **)(_DWORD *))(v2[17] + 16);
  if ( v7 )
  {
    if ( !v7(v2) )
    {
      v8 = v2[18];
      if ( v8 )
      {
        ENGINE_finish(v8);
      }

      CRYPTO_free_ex_data(8, (int)v2, (int)(v2 + 15));
      v9 = v2;
      v2 = nullptr;
      CRYPTO_free(v9);
    }
  }

  return v2;
}
