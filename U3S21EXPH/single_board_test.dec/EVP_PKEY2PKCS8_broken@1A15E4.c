_DWORD *__fastcall EVP_PKEY2PKCS8_broken(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  int v6; // r3
  int (*v7)(void); // r3
  int *v8; // r3
  int v9; // r1
  void *v11; // r0

  v4 = (_DWORD *)PKCS8_PRIV_KEY_INFO_new();
  v5 = v4;
  if ( !v4 )
  {
    ERR_put_error(6, 113, 65, (int)"evp_pkey.c", 119);
    return v5;
  }

  v6 = *(_DWORD *)(a1 + 12);
  *v4 = a2;
  if ( !v6 )
  {
    ERR_put_error(6, 113, 118, (int)"evp_pkey.c", 137);
    goto LABEL_x62E;
  }

  v7 = *(int (**)(void))(v6 + 40);
  if ( !v7 )
  {
    ERR_put_error(6, 113, 144, (int)"evp_pkey.c", 132);
    goto LABEL_x62E;
  }

  if ( !v7() )
  {
    ERR_put_error(6, 113, 146, (int)"evp_pkey.c", 128);

LABEL_x62E:
    v11 = v5;
    v5 = nullptr;
    PKCS8_PRIV_KEY_INFO_free(v11);
    return v5;
  }

  v8 = *(int **)(v5[3] + 4);
  v9 = *v8;
  RAND_add(v8[2]);
  return v5;
}
