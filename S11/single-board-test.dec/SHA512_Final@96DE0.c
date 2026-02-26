int __fastcall SHA512_Final(_BYTE *a1, int *a2)
{
  int v2; // r2
  int v5; // r0
  unsigned __int8 *v6; // r6
  size_t v7; // r2
  unsigned __int8 *v8; // r1
  int v9; // r7
  int v10; // r6
  int v11; // r3
  char v12; // r11
  char v13; // r10
  char v14; // r9
  int v15; // r3
  int v17; // r2
  int v18; // r3
  int v19; // r3
  int v20; // r2
  int v21; // r3
  int v22; // r2
  int v23; // r2
  int v24; // r3
  int v25; // r3
  int v26; // r2
  int v27; // r3
  int v28; // r2
  int v29; // r3
  int v30; // r2
  int v31; // r2
  int v32; // r3
  int v33; // r2
  int v34; // r3
  int v35; // r3
  int v36; // r2
  int v37; // r3
  int v38; // r2
  int v39; // r2
  int v40; // r3
  int v41; // r3
  int v42; // r2
  int v43; // r2
  int v44; // r3

  v2 = a2[52];
  v5 = v2 + 1;
  v6 = (unsigned __int8 *)(a2 + 20);
  *((_BYTE *)a2 + v2 + 80) = -128;
  if ( (unsigned int)(v2 + 1) > 112 )
  {
    memset((char *)a2 + v2 + 81, 0, 127 - v2);
    sha512_block_data_order((__int64 *)a2, v6, 1);
    v7 = 112;
    v5 = 0;
  }
  else
  {
    v7 = 111 - v2;
  }

  memset((char *)a2 + v5 + 80, 0, v7);
  v8 = v6;
  v9 = a2[17];
  v10 = a2[18];
  v11 = a2[19];
  v12 = BYTE1(a2[16]);
  v13 = BYTE2(a2[16]);
  v14 = HIBYTE(a2[16]);
  *((_BYTE *)a2 + 207) = a2[16];
  *((_BYTE *)a2 + 206) = v12;
  *((_BYTE *)a2 + 205) = v13;
  *((_BYTE *)a2 + 204) = v14;
  *((_BYTE *)a2 + 203) = v9;
  *((_BYTE *)a2 + 202) = BYTE1(v9);
  *((_BYTE *)a2 + 201) = BYTE2(v9);
  *((_BYTE *)a2 + 200) = HIBYTE(v9);
  *((_BYTE *)a2 + 199) = v10;
  *((_BYTE *)a2 + 198) = BYTE1(v10);
  *((_BYTE *)a2 + 197) = BYTE2(v10);
  *((_BYTE *)a2 + 196) = HIBYTE(v10);
  *((_BYTE *)a2 + 195) = v11;
  *((_BYTE *)a2 + 194) = BYTE1(v11);
  *((_BYTE *)a2 + 193) = BYTE2(v11);
  *((_BYTE *)a2 + 192) = HIBYTE(v11);
  sha512_block_data_order((__int64 *)a2, v8, 1);
  if ( !a1 )
  {
    return 0;
  }

  v15 = a2[53];
  if ( v15 == 48 )
  {
    v33 = *a2;
    v34 = a2[1];
    a1[7] = *a2;
    a1[4] = HIBYTE(v33);
    *a1 = HIBYTE(v34);
    a1[1] = BYTE2(v34);
    a1[2] = BYTE1(v34);
    a1[5] = BYTE2(v33);
    a1[3] = v34;
    a1[6] = BYTE1(v33);
    v35 = a2[3];
    v36 = a2[2];
    a1[11] = v35;
    a1[15] = v36;
    a1[12] = HIBYTE(v36);
    a1[8] = HIBYTE(v35);
    a1[9] = BYTE2(v35);
    a1[10] = BYTE1(v35);
    a1[13] = BYTE2(v36);
    a1[14] = BYTE1(v36);
    v37 = a2[5];
    v38 = a2[4];
    a1[19] = v37;
    a1[23] = v38;
    a1[20] = HIBYTE(v38);
    a1[16] = HIBYTE(v37);
    a1[17] = BYTE2(v37);
    a1[18] = BYTE1(v37);
    a1[21] = BYTE2(v38);
    a1[22] = BYTE1(v38);
    v39 = a2[7];
    v40 = a2[6];
    a1[24] = HIBYTE(v39);
    a1[25] = BYTE2(v39);
    a1[26] = BYTE1(v39);
    a1[28] = HIBYTE(v40);
    a1[29] = BYTE2(v40);
    a1[30] = BYTE1(v40);
    a1[27] = v39;
    a1[31] = v40;
    v41 = a2[9];
    v42 = a2[8];
    a1[35] = v41;
    a1[39] = v42;
    a1[32] = HIBYTE(v41);
    a1[33] = BYTE2(v41);
    a1[34] = BYTE1(v41);
    a1[37] = BYTE2(v42);
    a1[36] = HIBYTE(v42);
    a1[38] = BYTE1(v42);
    v43 = a2[10];
    v44 = a2[11];
    a1[47] = v43;
    a1[44] = HIBYTE(v43);
    a1[43] = v44;
    a1[40] = HIBYTE(v44);
    a1[41] = BYTE2(v44);
    a1[42] = BYTE1(v44);
    a1[45] = BYTE2(v43);
    a1[46] = BYTE1(v43);
    return 1;
  }
  else
  {
    if ( v15 != 64 )
    {
      return 0;
    }

    v17 = *a2;
    v18 = a2[1];
    a1[7] = *a2;
    a1[4] = HIBYTE(v17);
    *a1 = HIBYTE(v18);
    a1[1] = BYTE2(v18);
    a1[2] = BYTE1(v18);
    a1[5] = BYTE2(v17);
    a1[3] = v18;
    a1[6] = BYTE1(v17);
    v19 = a2[3];
    v20 = a2[2];
    a1[11] = v19;
    a1[15] = v20;
    a1[12] = HIBYTE(v20);
    a1[8] = HIBYTE(v19);
    a1[9] = BYTE2(v19);
    a1[10] = BYTE1(v19);
    a1[13] = BYTE2(v20);
    a1[14] = BYTE1(v20);
    v21 = a2[5];
    v22 = a2[4];
    a1[19] = v21;
    a1[23] = v22;
    a1[20] = HIBYTE(v22);
    a1[16] = HIBYTE(v21);
    a1[17] = BYTE2(v21);
    a1[18] = BYTE1(v21);
    a1[21] = BYTE2(v22);
    a1[22] = BYTE1(v22);
    v23 = a2[7];
    v24 = a2[6];
    a1[24] = HIBYTE(v23);
    a1[25] = BYTE2(v23);
    a1[26] = BYTE1(v23);
    a1[28] = HIBYTE(v24);
    a1[29] = BYTE2(v24);
    a1[30] = BYTE1(v24);
    a1[27] = v23;
    a1[31] = v24;
    v25 = a2[9];
    v26 = a2[8];
    a1[35] = v25;
    a1[39] = v26;
    a1[36] = HIBYTE(v26);
    a1[32] = HIBYTE(v25);
    a1[33] = BYTE2(v25);
    a1[34] = BYTE1(v25);
    a1[37] = BYTE2(v26);
    a1[38] = BYTE1(v26);
    v27 = a2[11];
    v28 = a2[10];
    a1[43] = v27;
    a1[47] = v28;
    a1[44] = HIBYTE(v28);
    a1[40] = HIBYTE(v27);
    a1[41] = BYTE2(v27);
    a1[42] = BYTE1(v27);
    a1[45] = BYTE2(v28);
    a1[46] = BYTE1(v28);
    v29 = a2[12];
    v30 = a2[13];
    a1[51] = v30;
    a1[49] = BYTE2(v30);
    a1[50] = BYTE1(v30);
    a1[52] = HIBYTE(v29);
    a1[48] = HIBYTE(v30);
    a1[53] = BYTE2(v29);
    a1[54] = BYTE1(v29);
    a1[55] = v29;
    v31 = a2[14];
    v32 = a2[15];
    a1[63] = v31;
    a1[60] = HIBYTE(v31);
    a1[59] = v32;
    a1[56] = HIBYTE(v32);
    a1[57] = BYTE2(v32);
    a1[58] = BYTE1(v32);
    a1[61] = BYTE2(v31);
    a1[62] = BYTE1(v31);
    return 1;
  }
}
