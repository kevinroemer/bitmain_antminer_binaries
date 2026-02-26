_DWORD *__fastcall EVP_PKEY_asn1_copy(_DWORD *result, _DWORD *a2)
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
  int v16; // r7
  int v17; // r4
  int v18; // r2
  int v19; // r3
  int v20; // r6
  int v21; // r5
  int v22; // r1
  int v23; // [sp+4h] [bp-4h]

  v2 = a2[5];
  v3 = a2[8];
  v4 = a2[9];
  v5 = a2[6];
  v6 = a2[7];
  result[10] = a2[10];
  v7 = a2[11];
  result[5] = v2;
  v8 = a2[25];
  result[6] = v5;
  v9 = a2[24];
  result[7] = v6;
  v10 = a2[12];
  result[8] = v3;
  v11 = a2[13];
  result[9] = v4;
  v23 = a2[15];
  v12 = a2[16];
  result[11] = v7;
  v13 = a2[17];
  result[16] = v12;
  result[25] = v8;
  v14 = a2[18];
  result[24] = v9;
  v15 = a2[19];
  result[12] = v10;
  result[13] = v11;
  result[15] = v23;
  result[17] = v13;
  v16 = a2[20];
  v17 = a2[27];
  v18 = a2[26];
  v19 = a2[28];
  result[18] = v14;
  result[19] = v15;
  v20 = a2[22];
  v21 = a2[23];
  v22 = a2[29];
  result[20] = v16;
  result[22] = v20;
  result[23] = v21;
  result[27] = v17;
  result[26] = v18;
  result[28] = v19;
  result[29] = v22;
  return result;
}
