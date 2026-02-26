_DWORD *__fastcall sha2_finish(_DWORD *a1, _BYTE *a2)
{
  int v2; // r3
  _DWORD *result; // r0
  unsigned int v6; // [sp+8h] [bp+8h] BYREF
  char v7; // [sp+Ch] [bp+Ch]
  char v8; // [sp+Dh] [bp+Dh]
  char v9; // [sp+Eh] [bp+Eh]
  char v10; // [sp+Fh] [bp+Fh]
  int v11; // [sp+10h] [bp+10h]
  unsigned int v12; // [sp+14h] [bp+14h]
  __int64 v13; // [sp+18h] [bp+18h]

  v13 = 8LL * *(_QWORD *)a1;
  LOBYTE(v6) = HIBYTE(v13);
  BYTE1(v6) = BYTE6(v13);
  BYTE2(v6) = BYTE5(v13);
  HIBYTE(v6) = BYTE4(v13);
  v7 = BYTE3(v13);
  v8 = BYTE2(v13);
  v9 = BYTE1(v13);
  v10 = v13;
  v12 = *a1 & 0x3F;
  if ( v12 > 55 )
  {
    v2 = 120 - v12;
  }
  else
  {
    v2 = 56 - v12;
  }

  v11 = v2;
  sha2_update(a1, sha2_padding, v2);
  result = sha2_update(a1, &v6, 8);
  *a2 = HIBYTE(a1[2]);
  a2[1] = BYTE2(a1[2]);
  a2[2] = BYTE1(a1[2]);
  a2[3] = a1[2];
  a2[4] = HIBYTE(a1[3]);
  a2[5] = BYTE2(a1[3]);
  a2[6] = BYTE1(a1[3]);
  a2[7] = a1[3];
  a2[8] = HIBYTE(a1[4]);
  a2[9] = BYTE2(a1[4]);
  a2[10] = BYTE1(a1[4]);
  a2[11] = a1[4];
  a2[12] = HIBYTE(a1[5]);
  a2[13] = BYTE2(a1[5]);
  a2[14] = BYTE1(a1[5]);
  a2[15] = a1[5];
  a2[16] = HIBYTE(a1[6]);
  a2[17] = BYTE2(a1[6]);
  a2[18] = BYTE1(a1[6]);
  a2[19] = a1[6];
  a2[20] = HIBYTE(a1[7]);
  a2[21] = BYTE2(a1[7]);
  a2[22] = BYTE1(a1[7]);
  a2[23] = a1[7];
  a2[24] = HIBYTE(a1[8]);
  a2[25] = BYTE2(a1[8]);
  a2[26] = BYTE1(a1[8]);
  a2[27] = a1[8];
  a2[28] = HIBYTE(a1[9]);
  a2[29] = BYTE2(a1[9]);
  a2[30] = BYTE1(a1[9]);
  a2[31] = a1[9];
  return result;
}
