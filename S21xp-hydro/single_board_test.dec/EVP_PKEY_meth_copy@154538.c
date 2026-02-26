_DWORD *__fastcall EVP_PKEY_meth_copy(_DWORD *result, _DWORD *a2)
{
  int v2; // r7
  int v3; // r6
  int v4; // r5
  int v5; // r4
  int v6; // r2
  int v7; // r3
  int v8; // r7
  int v9; // r6
  int v10; // r3
  int v11; // r3
  int v12; // r5
  int v13; // r3
  int v14; // r3
  int v15; // r7
  int v16; // r6
  int v17; // r4
  int v18; // r2
  int v19; // r5
  int v20; // r3
  int v21; // r1

  v2 = a2[4];
  result[2] = a2[2];
  v3 = a2[5];
  v4 = a2[6];
  result[3] = a2[3];
  v5 = a2[7];
  v6 = a2[8];
  result[9] = a2[9];
  v7 = a2[10];
  result[4] = v2;
  result[5] = v3;
  result[10] = v7;
  v8 = a2[16];
  v9 = a2[17];
  result[11] = a2[11];
  v10 = a2[12];
  result[6] = v4;
  result[7] = v5;
  result[12] = v10;
  v11 = a2[13];
  v12 = a2[18];
  result[8] = v6;
  result[13] = v11;
  v13 = a2[14];
  result[16] = v8;
  result[14] = v13;
  result[15] = a2[15];
  result[17] = v9;
  v14 = a2[24];
  v15 = a2[19];
  v16 = a2[20];
  v17 = a2[22];
  v18 = a2[23];
  result[18] = v12;
  result[24] = v14;
  v19 = a2[21];
  v20 = a2[25];
  v21 = a2[26];
  result[19] = v15;
  result[25] = v20;
  result[20] = v16;
  result[21] = v19;
  result[22] = v17;
  result[23] = v18;
  result[26] = v21;
  return result;
}
