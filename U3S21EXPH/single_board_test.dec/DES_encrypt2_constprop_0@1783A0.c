int __fastcall DES_encrypt2_constprop_0(_DWORD *a1, _DWORD *a2)
{
  int v2; // r7
  unsigned int v3; // r0
  unsigned int v4; // r2
  int v5; // r6
  unsigned int v6; // r5
  unsigned int v7; // t2
  int v8; // r5
  unsigned int v9; // r4
  unsigned int v10; // t2
  int v11; // r4
  unsigned int v12; // r0
  unsigned int v13; // t2
  int v14; // r5
  unsigned int v15; // r0
  unsigned int v16; // t2
  int v17; // r4
  unsigned int v18; // r0
  unsigned int v19; // t2
  int v20; // r5
  unsigned int v21; // r0
  unsigned int v22; // t2
  int v23; // r4
  unsigned int v24; // r0
  unsigned int v25; // t2
  int v26; // r5
  unsigned int v27; // r8
  unsigned int v28; // r0
  unsigned int v29; // t2
  int v30; // r7
  unsigned int v31; // r4
  unsigned int v32; // t2
  int v33; // r6
  unsigned int v34; // r5
  unsigned int v35; // t2
  int v36; // r5
  int v37; // r12
  unsigned int v38; // r4
  unsigned int v39; // t2
  int v40; // r11
  int v41; // r9
  int v42; // r6
  int v43; // r0
  int v44; // r4
  unsigned int v45; // t2
  int v46; // r1
  unsigned int v47; // t2
  int v48; // r2
  unsigned int v49; // t2
  int v50; // r1
  unsigned int v51; // r6
  unsigned int v52; // r4
  int result; // r0
  int v54; // r3
  unsigned int v55; // [sp+0h] [bp-10h]
  unsigned int v56; // [sp+8h] [bp-8h]

  v2 = __ROR4__(*a1, 29);
  v3 = *a2 ^ v2;
  v4 = __ROR4__(a2[1] ^ v2, 4);
  v5 = DES_SPtrans[(v3 >> 26) + 384]
     ^ __ROR4__(a1[1], 29)
     ^ DES_SPtrans[(unsigned __int8)v3 >> 2]
     ^ DES_SPtrans[((unsigned __int16)v3 >> 10) + 128]
     ^ DES_SPtrans[((v3 >> 18) & 0x3F) + 256]
     ^ DES_SPtrans[(v4 >> 26) + 448]
     ^ DES_SPtrans[((unsigned __int8)v4 >> 2) + 64]
     ^ DES_SPtrans[((unsigned __int16)v4 >> 10) + 192]
     ^ DES_SPtrans[((v4 >> 18) & 0x3F) + 320];
  v6 = v5 ^ a2[2];
  v7 = __ROR4__(v5 ^ a2[3], 4);
  v8 = v2
     ^ DES_SPtrans[(v6 >> 26) + 384]
     ^ DES_SPtrans[(unsigned __int8)v6 >> 2]
     ^ DES_SPtrans[((unsigned __int16)v6 >> 10) + 128]
     ^ DES_SPtrans[((v6 >> 18) & 0x3F) + 256]
     ^ DES_SPtrans[(v7 >> 26) + 448]
     ^ DES_SPtrans[((unsigned __int8)v7 >> 2) + 64]
     ^ DES_SPtrans[((unsigned __int16)v7 >> 10) + 192]
     ^ DES_SPtrans[((v7 >> 18) & 0x3F) + 320];
  v9 = v8 ^ a2[4];
  v10 = __ROR4__(v8 ^ a2[5], 4);
  v11 = v5
      ^ DES_SPtrans[(v9 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v9 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v9 >> 10) + 128]
      ^ DES_SPtrans[((v9 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v10 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v10 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v10 >> 10) + 192]
      ^ DES_SPtrans[((v10 >> 18) & 0x3F) + 320];
  v12 = v11 ^ a2[6];
  v13 = __ROR4__(v11 ^ a2[7], 4);
  v14 = v8
      ^ DES_SPtrans[(v12 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v12 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v12 >> 10) + 128]
      ^ DES_SPtrans[((v12 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v13 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v13 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v13 >> 10) + 192]
      ^ DES_SPtrans[((v13 >> 18) & 0x3F) + 320];
  v15 = v14 ^ a2[8];
  v16 = __ROR4__(v14 ^ a2[9], 4);
  v17 = v11
      ^ DES_SPtrans[(v15 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v15 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v15 >> 10) + 128]
      ^ DES_SPtrans[((v15 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v16 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v16 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v16 >> 10) + 192]
      ^ DES_SPtrans[((v16 >> 18) & 0x3F) + 320];
  v18 = v17 ^ a2[10];
  v19 = __ROR4__(v17 ^ a2[11], 4);
  v20 = v14
      ^ DES_SPtrans[(v18 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v18 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v18 >> 10) + 128]
      ^ DES_SPtrans[((v18 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v19 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v19 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v19 >> 10) + 192]
      ^ DES_SPtrans[((v19 >> 18) & 0x3F) + 320];
  v21 = v20 ^ a2[12];
  v22 = __ROR4__(v20 ^ a2[13], 4);
  v23 = v17
      ^ DES_SPtrans[(v21 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v21 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v21 >> 10) + 128]
      ^ DES_SPtrans[((v21 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v22 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v22 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v22 >> 10) + 192]
      ^ DES_SPtrans[((v22 >> 18) & 0x3F) + 320];
  v24 = v23 ^ a2[14];
  v25 = __ROR4__(v23 ^ a2[15], 4);
  v26 = v20
      ^ DES_SPtrans[(v24 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v24 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v24 >> 10) + 128]
      ^ DES_SPtrans[((v24 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v25 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v25 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v25 >> 10) + 192]
      ^ DES_SPtrans[((v25 >> 18) & 0x3F) + 320];
  v27 = a2[24];
  v28 = v26 ^ a2[16];
  v29 = __ROR4__(v26 ^ a2[17], 4);
  v30 = DES_SPtrans[(v29 >> 26) + 448]
      ^ v23
      ^ DES_SPtrans[(v28 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v28 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v28 >> 10) + 128]
      ^ DES_SPtrans[((v28 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[((unsigned __int8)v29 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v29 >> 10) + 192]
      ^ DES_SPtrans[((v29 >> 18) & 0x3F) + 320];
  v31 = v30 ^ a2[18];
  v32 = __ROR4__(v30 ^ a2[19], 4);
  v33 = DES_SPtrans[((v32 >> 18) & 0x3F) + 320]
      ^ v26
      ^ DES_SPtrans[(v31 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v31 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v31 >> 10) + 128]
      ^ DES_SPtrans[((v31 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v32 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v32 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v32 >> 10) + 192];
  v34 = v33 ^ a2[20];
  v35 = __ROR4__(v33 ^ a2[21], 4);
  v56 = a2[26];
  v36 = v30
      ^ DES_SPtrans[(v34 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v34 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v34 >> 10) + 128]
      ^ DES_SPtrans[((v34 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v35 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v35 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v35 >> 10) + 192]
      ^ DES_SPtrans[((v35 >> 18) & 0x3F) + 320];
  v37 = a2[27];
  v38 = v36 ^ a2[22];
  v55 = a2[28];
  v39 = __ROR4__(v36 ^ a2[23], 4);
  v40 = v33 ^ DES_SPtrans[(v38 >> 26) + 384] ^ DES_SPtrans[(unsigned __int8)v38 >> 2];
  v41 = a2[29];
  v42 = a2[30];
  v43 = DES_SPtrans[((v39 >> 18) & 0x3F) + 320]
      ^ DES_SPtrans[((unsigned __int16)v39 >> 10) + 192]
      ^ v40
      ^ DES_SPtrans[((unsigned __int16)v38 >> 10) + 128]
      ^ DES_SPtrans[((v38 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v39 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v39 >> 2) + 64];
  v44 = a2[31];
  v45 = __ROR4__(v43 ^ a2[25], 4);
  v46 = v36
      ^ DES_SPtrans[((v43 ^ v27) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v43 ^ v27) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v43 ^ v27) >> 10) + 128]
      ^ DES_SPtrans[(((v43 ^ v27) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v45 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v45 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v45 >> 10) + 192]
      ^ DES_SPtrans[((v45 >> 18) & 0x3F) + 320];
  v47 = __ROR4__(v46 ^ v37, 4);
  v48 = DES_SPtrans[(v47 >> 26) + 448]
      ^ v43
      ^ DES_SPtrans[((v46 ^ v56) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v46 ^ v56) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v46 ^ v56) >> 10) + 128]
      ^ DES_SPtrans[(((v46 ^ v56) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[((unsigned __int8)v47 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v47 >> 10) + 192]
      ^ DES_SPtrans[((v47 >> 18) & 0x3F) + 320];
  v49 = __ROR4__(v48 ^ v41, 4);
  v50 = v46
      ^ DES_SPtrans[((v48 ^ v55) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v48 ^ v55) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v48 ^ v55) >> 10) + 128]
      ^ DES_SPtrans[(((v48 ^ v55) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v49 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v49 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v49 >> 10) + 192]
      ^ DES_SPtrans[((v49 >> 18) & 0x3F) + 320];
  v51 = v42 ^ v50;
  v52 = __ROR4__(v44 ^ v50, 4);
  result = DES_SPtrans[((unsigned __int16)v52 >> 10) + 192];
  v54 = DES_SPtrans[((v51 >> 18) & 0x3F) + 256]
      ^ v48
      ^ DES_SPtrans[(v51 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v51 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v51 >> 10) + 128]
      ^ DES_SPtrans[(v52 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v52 >> 2) + 64]
      ^ result
      ^ DES_SPtrans[((v52 >> 18) & 0x3F) + 320];
  *a1 = __ROR4__(v50, 3);
  a1[1] = __ROR4__(v54, 3);
  return result;
}
