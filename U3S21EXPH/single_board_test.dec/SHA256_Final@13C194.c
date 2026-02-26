int __fastcall SHA256_Final(_BYTE *a1, int *a2)
{
  int v2; // r2
  char *v4; // r6
  int v5; // r0
  size_t v7; // r2
  int v8; // r3
  int v9; // r7
  unsigned int v10; // r3
  unsigned int v11; // r1
  int *v12; // r2
  int v13; // t1
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3

  v2 = a2[26];
  v4 = (char *)(a2 + 10);
  v5 = v2 + 1;
  *((_BYTE *)a2 + v2 + 40) = -128;
  if ( (unsigned int)(v2 + 1) > 56 )
  {
    memset(&v4[v5], 0, 63 - v2);
    sha256_block_data_order(a2, (int)v4, 1);
    v7 = 56;
    v5 = 0;
  }
  else
  {
    v7 = 55 - v2;
  }

  memset(&v4[v5], 0, v7);
  v8 = a2[8];
  v9 = a2[9];
  *((_BYTE *)a2 + 103) = v8;
  *((_BYTE *)a2 + 99) = v9;
  *((_BYTE *)a2 + 101) = BYTE2(v8);
  *((_BYTE *)a2 + 102) = BYTE1(v8);
  *((_BYTE *)a2 + 96) = HIBYTE(v9);
  *((_BYTE *)a2 + 97) = BYTE2(v9);
  *((_BYTE *)a2 + 98) = BYTE1(v9);
  *((_BYTE *)a2 + 100) = HIBYTE(v8);
  sha256_block_data_order(a2, (int)v4, 1);
  a2[26] = 0;
  memset(v4, 0, 64u);
  v10 = a2[27];
  if ( v10 == 28 )
  {
    v15 = *a2;
    a1[3] = *a2;
    *a1 = HIBYTE(v15);
    a1[1] = BYTE2(v15);
    a1[2] = BYTE1(v15);
    v16 = a2[1];
    a1[7] = v16;
    a1[4] = HIBYTE(v16);
    a1[5] = BYTE2(v16);
    a1[6] = BYTE1(v16);
    v17 = a2[2];
    a1[11] = v17;
    a1[8] = HIBYTE(v17);
    a1[9] = BYTE2(v17);
    a1[10] = BYTE1(v17);
    v18 = a2[3];
    a1[15] = v18;
    a1[12] = HIBYTE(v18);
    a1[13] = BYTE2(v18);
    a1[14] = BYTE1(v18);
    v19 = a2[4];
    a1[19] = v19;
    a1[16] = HIBYTE(v19);
    a1[17] = BYTE2(v19);
    a1[18] = BYTE1(v19);
    v20 = a2[5];
    a1[23] = v20;
    a1[20] = HIBYTE(v20);
    a1[21] = BYTE2(v20);
    a1[22] = BYTE1(v20);
    v21 = a2[6];
    a1[24] = HIBYTE(v21);
    a1[25] = BYTE2(v21);
    a1[26] = BYTE1(v21);
    a1[27] = v21;
    return 1;
  }

  else if ( v10 == 32 )
  {
    v22 = *a2;
    a1[3] = *a2;
    *a1 = HIBYTE(v22);
    a1[1] = BYTE2(v22);
    a1[2] = BYTE1(v22);
    v23 = a2[1];
    a1[7] = v23;
    a1[4] = HIBYTE(v23);
    a1[5] = BYTE2(v23);
    a1[6] = BYTE1(v23);
    v24 = a2[2];
    a1[11] = v24;
    a1[8] = HIBYTE(v24);
    a1[9] = BYTE2(v24);
    a1[10] = BYTE1(v24);
    v25 = a2[3];
    a1[15] = v25;
    a1[12] = HIBYTE(v25);
    a1[13] = BYTE2(v25);
    a1[14] = BYTE1(v25);
    v26 = a2[4];
    a1[19] = v26;
    a1[16] = HIBYTE(v26);
    a1[17] = BYTE2(v26);
    a1[18] = BYTE1(v26);
    v27 = a2[5];
    a1[23] = v27;
    a1[20] = HIBYTE(v27);
    a1[21] = BYTE2(v27);
    a1[22] = BYTE1(v27);
    v28 = a2[6];
    a1[24] = HIBYTE(v28);
    a1[25] = BYTE2(v28);
    a1[26] = BYTE1(v28);
    a1[27] = v28;
    v29 = a2[7];
    a1[31] = v29;
    a1[28] = HIBYTE(v29);
    a1[29] = BYTE2(v29);
    a1[30] = BYTE1(v29);
    return 1;
  }

  else if ( v10 > 32 )
  {
    return 0;
  }
  else
  {
    if ( v10 >> 2 )
    {
      v11 = 0;
      v12 = a2 - 1;
      do
      {
        v13 = v12[1];
        ++v12;
        ++v11;
        a1[3] = v13;
        *a1 = HIBYTE(v13);
        a1[1] = BYTE2(v13);
        a1[2] = BYTE1(v13);
        a1 += 4;
      }
      while ( v11 < (unsigned int)a2[27] >> 2 );
    }

    return 1;
  }
}
