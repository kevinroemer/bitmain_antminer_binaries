_BYTE *__fastcall private_RC4_set_key(_BYTE *result, int a2, int a3)
{
  _BYTE *v3; // r4
  int v4; // r6
  int v5; // r3
  char v6; // r7
  char v7; // r9
  char v8; // r8
  char v9; // r12
  char v10; // r11
  char v11; // r5
  int v12; // r7
  _BYTE *v13; // r3
  int v14; // r5
  _BYTE *v15; // r6
  char v16; // r8
  int v17; // r4
  char v18; // r9
  bool v19; // zf
  int v20; // r5
  int v21; // r10
  int v22; // r4
  unsigned __int8 v23; // r7
  _BYTE *v24; // r9
  char v25; // r10
  unsigned __int8 v26; // r7
  int v27; // r9
  _BYTE *v28; // r8
  char v29; // r8
  int v30; // r9
  char v31; // r8
  int v32; // [sp+4h] [bp-4h]

  v3 = result;
  v4 = 0;
  *result = 0;
  result[1] = 0;
  do
  {
    result[v4 + 2] = v4;
    v3[3] = v4 + 1;
    v3[4] = v4 + 2;
    v3[5] = v4 + 3;
    v3[6] = v4 + 4;
    v3[9] = v4 + 7;
    v3[10] = v4 + 8;
    v3[11] = v4 + 9;
    v3[12] = v4 + 10;
    v3[14] = v4 + 12;
    v32 = 224 - v4;
    __pld(&result[v4 + 42]);
    v3[7] = v4 + 5;
    v3[8] = v4 + 6;
    v3[15] = v4 + 13;
    v3[16] = v4 + 14;
    v3[17] = v4 + 15;
    v3[19] = v4 + 17;
    v3[20] = v4 + 18;
    v3[13] = v4 + 11;
    v3[18] = v4 + 16;
    v6 = v4 + 26;
    v3[21] = v4 + 19;
    v3[22] = v4 + 20;
    v7 = v4 + 27;
    v3[24] = v4 + 22;
    v8 = v4 + 28;
    v3[25] = v4 + 23;
    v9 = v4 + 29;
    v3[26] = v4 + 24;
    v10 = v4 + 30;
    v11 = v4 + 31;
    v3[23] = v4 + 21;
    v3[27] = v4 + 25;
    v4 += 32;
    v5 = v4;
    v3[28] = v6;
    v3[29] = v7;
    v3[30] = v8;
    v3[31] = v9;
    v3[32] = v10;
    v3[33] = v11;
    v3 += 32;
  }
  while ( v4 != 224 );

  do
  {
    result[v5 + 2] = v5;
    ++v5;
  }
  while ( v5 != v32 + 224 );

  LOBYTE(v12) = 0;
  v13 = result + 2;
  v14 = 0;
  v15 = result + 3;
  do
  {
    v16 = *(v15 - 1);
    v17 = v14 + 1;
    v18 = *(_BYTE *)(a3 + v14);
    v19 = v14 + 1 == a2;
    v20 = v14 + 2;
    if ( v19 )
    {
      v20 = 1;
    }

    if ( v17 == a2 )
    {
      v21 = 0;
    }
    else
    {
      v21 = v17;
    }

    v22 = v20 + 1;
    v23 = v12 + v18 + v16;
    if ( a2 == v20 )
    {
      v22 = 1;
    }

    v24 = &result[v23];
    *(v15 - 1) = v24[2];
    v15 += 4;
    v24[2] = v16;
    LOBYTE(v24) = *(_BYTE *)(a3 + v21);
    v25 = v13[1];
    v26 = v23 + (_BYTE)v24 + v25;
    if ( a2 == v20 )
    {
      v27 = 0;
    }
    else
    {
      v27 = v20;
    }

    v14 = v22 + 1;
    v28 = &result[v26];
    if ( a2 == v22 )
    {
      v14 = 1;
      v22 = 0;
    }

    if ( a2 == v14 )
    {
      v14 = 0;
    }

    v13[1] = v28[2];
    v28[2] = v25;
    v29 = v13[2];
    v30 = (unsigned __int8)(v26 + *(_BYTE *)(a3 + v27) + v29);
    v13[2] = result[v30 + 2];
    result[v30 + 2] = v29;
    v31 = v13[3];
    v12 = (unsigned __int8)(*(_BYTE *)(a3 + v22) + v31 + v30);
    v13[3] = result[v12 + 2];
    v13 += 4;
    result[v12 + 2] = v31;
  }
  while ( v13 != result + 258 );

  return result;
}
