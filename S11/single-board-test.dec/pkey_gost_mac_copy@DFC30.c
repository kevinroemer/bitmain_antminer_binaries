int __fastcall pkey_gost_mac_copy(int a1, int a2)
{
  _BYTE *v4; // r0
  int v5; // r6
  int *data; // r5
  int *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1

  v4 = CRYPTO_malloc(40, (int)"gost_pmeth.c", 410);
  v5 = (int)v4;
  if ( v4 )
  {
    memset(v4, 0, 40u);
    EVP_PKEY_CTX_set_data(a1, v5);
    v5 = 1;
    data = (int *)EVP_PKEY_CTX_get_data(a2);
    v7 = (int *)EVP_PKEY_CTX_get_data(a1);
    v8 = *data;
    v9 = data[1];
    v10 = data[2];
    v11 = data[3];
    data += 4;
    *v7 = v8;
    v7[1] = v9;
    v7[2] = v10;
    v7[3] = v11;
    v7 += 4;
    v12 = *data;
    v13 = data[1];
    v14 = data[2];
    v15 = data[3];
    data += 4;
    *v7 = v12;
    v7[1] = v13;
    v7[2] = v14;
    v7[3] = v15;
    v7 += 4;
    v16 = data[1];
    *v7 = *data;
    v7[1] = v16;
  }

  return v5;
}
