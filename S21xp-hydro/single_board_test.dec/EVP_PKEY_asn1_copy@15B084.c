_DWORD *__fastcall EVP_PKEY_asn1_copy(_DWORD *result, _DWORD *a2)
{
  int v2; // r7
  int v3; // r6
  int v4; // r5
  int v5; // r4
  int v6; // r2
  int v7; // r3
  int v8; // r3
  int v9; // r7
  int v10; // r5
  int v11; // r6
  int v12; // r3
  int v13; // r3
  int v14; // r4
  int v15; // r2
  int v16; // r3

  v2 = a2[7];
  result[5] = a2[5];
  v3 = a2[8];
  v4 = a2[9];
  result[6] = a2[6];
  v5 = a2[10];
  v6 = a2[11];
  result[24] = a2[24];
  v7 = a2[23];
  result[7] = v2;
  result[8] = v3;
  result[23] = v7;
  v8 = a2[12];
  v9 = a2[17];
  result[9] = v4;
  result[12] = v8;
  v10 = a2[19];
  v11 = a2[18];
  result[13] = a2[13];
  v12 = a2[14];
  result[10] = v5;
  result[11] = v6;
  result[14] = v12;
  v13 = a2[15];
  result[17] = v9;
  result[15] = v13;
  result[16] = a2[16];
  result[18] = v11;
  result[19] = v10;
  v14 = a2[22];
  v15 = a2[26];
  v16 = a2[25];
  result[21] = a2[21];
  result[22] = v14;
  result[26] = v15;
  result[25] = v16;
  return result;
}
