int __fastcall idea_set_encrypt_key(unsigned __int8 *a1, _DWORD *a2)
{
  int v2; // r7
  unsigned int v3; // r7
  int v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // r3
  int v7; // r4
  unsigned int v8; // r4
  unsigned int v9; // r2
  int v10; // r5
  unsigned int v11; // r5
  unsigned int v12; // r4
  int v13; // r6
  unsigned int v14; // r6
  __int16 v15; // r8
  unsigned __int16 v16; // r12
  int v17; // r6
  int v18; // r5
  unsigned int v19; // r12
  unsigned int v20; // r10
  int v21; // r8
  unsigned int v22; // r8
  int v23; // r9
  int v24; // r0
  unsigned int v25; // r0
  unsigned int v26; // r2
  unsigned int v27; // r7
  unsigned int v28; // r9
  unsigned int v29; // r5
  unsigned int v30; // r3
  unsigned int v31; // r2
  int v32; // r11
  unsigned int v33; // r4
  unsigned int v34; // r0
  unsigned int v35; // r5
  unsigned int v36; // r7
  int v37; // r0
  unsigned int v38; // r10
  unsigned int v39; // r3
  int v40; // r0
  unsigned int v41; // r2
  int result; // r0
  int v43; // r7
  unsigned int v44; // r5
  unsigned int v45; // r3
  unsigned int v46; // r7
  int v47; // r2
  unsigned int v48; // [sp+4h] [bp-Ch]
  int v49; // [sp+8h] [bp-8h]
  unsigned int v50; // [sp+Ch] [bp-4h]

  v2 = *a1 << 8;
  *a2 = v2;
  v3 = v2 | a1[1];
  *a2 = v3;
  v4 = a1[2] << 8;
  a2[1] = v4;
  v5 = a1[3] | v4;
  a2[1] = v5;
  LOWORD(v4) = (_WORD)v5 << 9;
  v6 = (unsigned __int16)(((_WORD)v3 << 9) | (v5 >> 7));
  v7 = a1[4] << 8;
  a2[2] = v7;
  v8 = v7 | a1[5];
  a2[2] = v8;
  v9 = (unsigned __int16)(v4 | (v8 >> 7));
  v10 = a1[6] << 8;
  a2[3] = v10;
  v48 = (unsigned __int16)(((_WORD)v6 << 9) | (v9 >> 7));
  v11 = v10 | a1[7];
  a2[3] = v11;
  v12 = (unsigned __int16)(((_WORD)v8 << 9) | (v11 >> 7));
  v13 = a1[8] << 8;
  a2[4] = v13;
  v49 = (unsigned __int16)(((_WORD)v9 << 9) | (v12 >> 7));
  v14 = v13 | a1[9];
  a2[4] = v14;
  v15 = (_WORD)v14 << 9;
  v50 = (unsigned __int16)((((unsigned __int16)((_WORD)v6 << 9) | (unsigned __int16)(v9 >> 7)) << 9)
                         | ((unsigned __int16)(((_WORD)v9 << 9) | (v12 >> 7)) >> 7));
  v16 = ((_WORD)v11 << 9) | (v14 >> 7);
  v17 = v16;
  v18 = a1[10] << 8;
  v19 = (unsigned __int16)(((_WORD)v12 << 9) | (v16 >> 7));
  a2[5] = v18;
  v20 = v18 | a1[11];
  a2[5] = v20;
  LOWORD(v18) = v15 | (v20 >> 7);
  v21 = a1[12] << 8;
  a2[6] = v21;
  v22 = v21 | a1[13];
  a2[6] = v22;
  LOWORD(v20) = ((_WORD)v20 << 9) | (v22 >> 7);
  v23 = a1[14] << 8;
  a2[7] = v23;
  v24 = a1[15];
  a2[8] = v9;
  a2[9] = v12;
  v25 = v23 | v24;
  a2[11] = (unsigned __int16)v18;
  a2[7] = v25;
  v26 = (unsigned __int16)(((_WORD)v22 << 9) | (v25 >> 7));
  LOWORD(v25) = ((_WORD)v25 << 9) | (v3 >> 7);
  a2[12] = (unsigned __int16)v20;
  a2[13] = v26;
  LOWORD(v12) = ((_WORD)v26 << 9) | ((unsigned __int16)v25 >> 7);
  a2[14] = (unsigned __int16)v25;
  v27 = (unsigned __int16)(((_WORD)v17 << 9) | ((unsigned __int16)v18 >> 7));
  v28 = (unsigned __int16)(((_WORD)v25 << 9) | (v6 >> 7));
  v29 = (unsigned __int16)(((_WORD)v18 << 9) | ((unsigned __int16)v20 >> 7));
  LOWORD(v20) = ((_WORD)v20 << 9) | (v26 >> 7);
  a2[10] = v17;
  LOWORD(v17) = ((_WORD)v28 << 9) | (v48 >> 7);
  a2[15] = v6;
  v30 = (unsigned __int16)(((_WORD)v27 << 9) | (v29 >> 7));
  a2[17] = v27;
  a2[31] = (unsigned __int16)(((_WORD)v19 << 9) | (v27 >> 7));
  v31 = (unsigned __int16)(((_WORD)v12 << 9) | (v28 >> 7));
  a2[21] = v28;
  v32 = (unsigned __int16)(((_WORD)v49 << 9) | (v19 >> 7));
  a2[20] = (unsigned __int16)v12;
  a2[19] = (unsigned __int16)v20;
  LOWORD(v22) = ((_WORD)v20 << 9) | ((unsigned __int16)v12 >> 7);
  a2[23] = v49;
  v33 = (unsigned __int16)(((_WORD)v29 << 9) | ((unsigned __int16)v20 >> 7));
  v34 = a2[31];
  a2[18] = v29;
  a2[16] = v19;
  v35 = (unsigned __int16)v22;
  a2[24] = v30;
  LOWORD(v28) = ((_WORD)v32 << 9) | (v34 >> 7);
  LOWORD(v22) = ((_WORD)v17 << 9) | (v50 >> 7);
  v36 = (unsigned __int16)(((_WORD)v31 << 9) | ((unsigned __int16)v17 >> 7));
  LOWORD(v20) = (_WORD)v34 << 9;
  v37 = (unsigned __int16)(((_WORD)v50 << 9) | ((unsigned __int16)(((_WORD)v49 << 9) | (v19 >> 7)) >> 7));
  LOWORD(v19) = (_WORD)v30 << 9;
  a2[36] = v37;
  v38 = (unsigned __int16)(v20 | (v30 >> 7));
  v39 = a2[36];
  a2[28] = (unsigned __int16)v17;
  LOWORD(v17) = v19 | (v33 >> 7);
  a2[22] = v48;
  v40 = (unsigned __int16)v28;
  a2[26] = v35;
  LOWORD(v19) = ((_WORD)v33 << 9) | (v35 >> 7);
  LOWORD(v28) = ((_WORD)v22 << 9) | (v39 >> 7);
  a2[25] = v33;
  a2[37] = v40;
  a2[27] = v31;
  LOWORD(v35) = ((_WORD)v35 << 9) | (v31 >> 7);
  LOWORD(v33) = (_WORD)v39 << 9;
  LOWORD(v39) = (_WORD)v40 << 9;
  a2[42] = (unsigned __int16)v28;
  a2[30] = v32;
  a2[41] = (unsigned __int16)(((_WORD)v36 << 9) | ((unsigned __int16)v22 >> 7));
  v41 = a2[37];
  a2[29] = v50;
  result = (unsigned __int16)(((_WORD)v17 << 9) | ((unsigned __int16)v19 >> 7));
  a2[34] = v36;
  a2[35] = (unsigned __int16)v22;
  LOWORD(v32) = ((_WORD)v35 << 9) | (v36 >> 7);
  v43 = a2[41];
  LOWORD(v33) = v33 | (v41 >> 7);
  a2[33] = (unsigned __int16)v35;
  v44 = (unsigned __int16)(((_WORD)v19 << 9) | ((unsigned __int16)v35 >> 7));
  v45 = (unsigned __int16)(v39 | (v38 >> 7));
  LOWORD(v22) = (_WORD)v43 << 9;
  v46 = a2[42];
  v47 = (unsigned __int16)(((_WORD)v38 << 9) | ((unsigned __int16)v17 >> 7));
  a2[32] = (unsigned __int16)v19;
  a2[39] = (unsigned __int16)v17;
  a2[38] = v38;
  a2[50] = (unsigned __int16)(((_WORD)v33 << 9) | (v45 >> 7));
  a2[40] = (unsigned __int16)v32;
  a2[43] = (unsigned __int16)v33;
  a2[49] = (unsigned __int16)(((_WORD)v46 << 9) | ((unsigned __int16)v33 >> 7));
  a2[48] = (unsigned __int16)(v22 | (v46 >> 7));
  a2[47] = v44;
  a2[46] = result;
  a2[45] = v47;
  a2[44] = v45;
  a2[53] = (unsigned __int16)(((_WORD)result << 9) | (v44 >> 7));
  a2[52] = (unsigned __int16)(((_WORD)v47 << 9)
                            | ((unsigned __int16)(((_WORD)v17 << 9) | ((unsigned __int16)v19 >> 7)) >> 7));
  a2[51] = (unsigned __int16)(((_WORD)v45 << 9)
                            | ((unsigned __int16)(((_WORD)v38 << 9) | ((unsigned __int16)v17 >> 7)) >> 7));
  return result;
}
