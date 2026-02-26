_DWORD *__fastcall EVP_PKEY_meth_copy(_DWORD *result, _DWORD *a2)
{
  int v2; // r6
  int v3; // r2
  int v4; // r3
  int v5; // r5
  int v6; // r4
  int v7; // r7
  int v8; // r6
  int v9; // r5
  int v10; // r4
  int v11; // r2
  int v12; // r3
  int v13; // r7
  int v14; // r6
  int v15; // r5
  int v16; // r3
  int v17; // r7
  int v18; // r6
  int v19; // r3
  int v20; // r4
  int v21; // r2
  int v22; // r5
  int v23; // r7
  int v24; // r6
  int v25; // r1
  int v26; // [sp+4h] [bp-4h]
  int v27; // [sp+4h] [bp-4h]

  v2 = a2[2];
  v3 = a2[5];
  v4 = a2[6];
  v5 = a2[3];
  v6 = a2[4];
  result[7] = a2[7];
  v7 = a2[8];
  result[2] = v2;
  v8 = a2[9];
  result[3] = v5;
  v9 = a2[10];
  result[4] = v6;
  v10 = a2[11];
  result[5] = v3;
  v11 = a2[12];
  result[6] = v4;
  v26 = a2[13];
  v12 = a2[14];
  result[8] = v7;
  v13 = a2[15];
  result[14] = v12;
  result[9] = v8;
  v14 = a2[16];
  result[10] = v9;
  v15 = a2[17];
  result[11] = v10;
  result[12] = v11;
  result[13] = v26;
  result[15] = v13;
  v16 = a2[23];
  v17 = a2[18];
  result[16] = v14;
  v27 = v16;
  v18 = a2[19];
  v19 = a2[24];
  v20 = a2[21];
  v21 = a2[22];
  result[17] = v15;
  v22 = a2[20];
  result[24] = v19;
  result[18] = v17;
  v23 = a2[25];
  result[19] = v18;
  v24 = a2[26];
  v25 = a2[29];
  result[20] = v22;
  result[21] = v20;
  result[22] = v21;
  result[23] = v27;
  result[25] = v23;
  result[26] = v24;
  result[29] = v25;
  return result;
}
