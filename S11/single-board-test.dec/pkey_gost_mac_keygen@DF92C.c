int __fastcall pkey_gost_mac_keygen(int a1, _DWORD *a2)
{
  _DWORD *data; // r4
  _BYTE *v4; // r0
  _DWORD *v5; // r4
  int v6; // t1
  _DWORD *v7; // r3
  _DWORD *v8; // r0
  int v9; // r7
  int v10; // r6
  int v11; // r5
  int v12; // r7
  int v13; // r6
  int v14; // r5

  data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
  if ( *data )
  {
    v4 = CRYPTO_malloc(32, (int)"gost_pmeth.c", 535);
    v6 = data[2];
    v5 = data + 2;
    v7 = v4;
    v8 = a2;
    v9 = v5[1];
    v10 = v5[2];
    v11 = v5[3];
    *v7 = v6;
    v7[1] = v9;
    v7[2] = v10;
    v7[3] = v11;
    v12 = v5[5];
    v13 = v5[6];
    v14 = v5[7];
    v7[4] = v5[4];
    v7[5] = v12;
    v7[6] = v13;
    v7[7] = v14;
    EVP_PKEY_assign(v8, 815, (int)v7);
    return 1;
  }
  else
  {
    ERR_GOST_error(130, 116, "gost_pmeth.c", 532);
    return 0;
  }
}
