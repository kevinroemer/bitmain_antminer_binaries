_DWORD *__fastcall EVP_PKEY_meth_new(int a1, int a2)
{
  _BYTE *v4; // r0
  _DWORD *v5; // r4

  v4 = CRYPTO_malloc(108, (int)"pmeth_lib.c", 200);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 108u);
    *v5 = a1;
    v5[1] = a2 | 1;
    v5[2] = 0;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    v5[10] = 0;
    v5[11] = 0;
    v5[12] = 0;
    v5[13] = 0;
    v5[14] = 0;
    v5[15] = 0;
    v5[16] = 0;
    v5[17] = 0;
    v5[18] = 0;
    v5[19] = 0;
    v5[20] = 0;
    v5[21] = 0;
    v5[22] = 0;
    v5[23] = 0;
    v5[24] = 0;
    v5[25] = 0;
    v5[26] = 0;
  }

  return v5;
}
