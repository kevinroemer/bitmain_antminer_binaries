unsigned int __fastcall gostdecrypt(_DWORD *a1, unsigned __int8 *a2, _BYTE *a3)
{
  int v3; // r10
  int v4; // r6
  int v5; // r11
  unsigned int v6; // r3
  int v7; // r7
  int v8; // r1
  int v9; // r4
  int v10; // r9
  int v11; // r5
  int v12; // r6
  unsigned int v13; // r7
  int v14; // r8
  unsigned int v15; // r7
  int v16; // r3
  int v17; // r12
  int v18; // r11
  int v19; // r10
  int v20; // r9
  int v21; // r8
  int v22; // r12
  int v23; // r11
  int v24; // r10
  int v25; // r9
  int v26; // r8
  int v27; // r12
  unsigned int v28; // r7
  int v29; // r11
  unsigned int v30; // r7
  int v31; // r10
  unsigned int v32; // r7
  int v33; // r9
  int v34; // r8
  int v35; // r12
  int v36; // r11
  int v37; // r10
  int v38; // r9
  unsigned int v39; // r7
  int v40; // r8
  unsigned int v41; // r7
  int v42; // r12
  unsigned int v43; // r7
  int v44; // r8
  int v45; // r12
  int v46; // r8
  int v47; // r12
  int v48; // r8
  int v49; // r6
  unsigned int v50; // r3
  int v51; // r5
  unsigned int v52; // r3
  unsigned int v53; // t2
  unsigned int v54; // r3
  int v55; // r9
  int v56; // r8
  int v57; // r7
  int v58; // r3
  int v59; // r8
  unsigned int v60; // t2
  unsigned int result; // r0

  v3 = a2[7];
  v4 = a2[4];
  v5 = (a2[2] << 16) | (a2[1] << 8) | *a2 | (a2[3] << 24);
  v6 = v5 + *a1;
  v7 = (a2[6] << 16) | (a2[5] << 8);
  v8 = a1[4];
  v9 = a1[5];
  v10 = (v4 | v7 | (v3 << 24))
      ^ __ROR4__(a1[(unsigned __int8)v6 + 776] | a1[HIBYTE(v6) + 8] | a1[BYTE2(v6) + 264] | a1[BYTE1(v6) + 520], 21);
  v11 = a1[6];
  v12 = a1[7];
  v13 = v10 + a1[1];
  v14 = v5
      ^ __ROR4__(a1[(unsigned __int8)v13 + 776] | a1[HIBYTE(v13) + 8] | a1[BYTE2(v13) + 264] | a1[BYTE1(v13) + 520], 21);
  v15 = v14 + a1[2];
  v16 = a1[3];
  v17 = v10
      ^ __ROR4__(a1[(unsigned __int8)v15 + 776] | a1[HIBYTE(v15) + 8] | a1[BYTE2(v15) + 264] | a1[BYTE1(v15) + 520], 21);
  v18 = v14
      ^ __ROR4__(
          a1[(unsigned __int8)(v17 + v16) + 776]
        | a1[((unsigned int)(v17 + v16) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v17 + v16) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v17 + v16) >> 8) + 520],
          21);
  v19 = v17
      ^ __ROR4__(
          a1[(unsigned __int8)(v18 + v8) + 776]
        | a1[((unsigned int)(v18 + v8) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v18 + v8) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v18 + v8) >> 8) + 520],
          21);
  v20 = v18
      ^ __ROR4__(
          a1[(unsigned __int8)(v19 + v9) + 776]
        | a1[((unsigned int)(v19 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v19 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v19 + v9) >> 8) + 520],
          21);
  v21 = v19
      ^ __ROR4__(
          a1[(unsigned __int8)(v20 + v11) + 776]
        | a1[((unsigned int)(v20 + v11) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v20 + v11) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v20 + v11) >> 8) + 520],
          21);
  v22 = v20
      ^ __ROR4__(
          a1[(unsigned __int8)(v21 + v12) + 776]
        | a1[((unsigned int)(v21 + v12) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v21 + v12) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v21 + v12) >> 8) + 520],
          21);
  v23 = v21
      ^ __ROR4__(
          a1[(unsigned __int8)(v22 + v12) + 776]
        | a1[((unsigned int)(v22 + v12) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v22 + v12) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v22 + v12) >> 8) + 520],
          21);
  v24 = v22
      ^ __ROR4__(
          a1[(unsigned __int8)(v23 + v11) + 776]
        | a1[((unsigned int)(v23 + v11) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v23 + v11) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v23 + v11) >> 8) + 520],
          21);
  v25 = v23
      ^ __ROR4__(
          a1[(unsigned __int8)(v24 + v9) + 776]
        | a1[((unsigned int)(v24 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v24 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v24 + v9) >> 8) + 520],
          21);
  v26 = v24
      ^ __ROR4__(
          a1[(unsigned __int8)(v25 + v8) + 776]
        | a1[((unsigned int)(v25 + v8) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v25 + v8) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v25 + v8) >> 8) + 520],
          21);
  v27 = v25
      ^ __ROR4__(
          a1[(unsigned __int8)(v26 + v16) + 776]
        | a1[((unsigned int)(v26 + v16) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v26 + v16) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v26 + v16) >> 8) + 520],
          21);
  v28 = v27 + a1[2];
  v29 = v26
      ^ __ROR4__(a1[(unsigned __int8)v28 + 776] | a1[HIBYTE(v28) + 8] | a1[BYTE2(v28) + 264] | a1[BYTE1(v28) + 520], 21);
  v30 = v29 + a1[1];
  v31 = v27
      ^ __ROR4__(a1[(unsigned __int8)v30 + 776] | a1[HIBYTE(v30) + 8] | a1[BYTE2(v30) + 264] | a1[BYTE1(v30) + 520], 21);
  v32 = v31 + *a1;
  v33 = v29
      ^ __ROR4__(a1[(unsigned __int8)v32 + 776] | a1[HIBYTE(v32) + 8] | a1[BYTE2(v32) + 264] | a1[BYTE1(v32) + 520], 21);
  v34 = v31
      ^ __ROR4__(
          a1[(unsigned __int8)(v33 + v12) + 776]
        | a1[((unsigned int)(v33 + v12) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v33 + v12) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v33 + v12) >> 8) + 520],
          21);
  v35 = v33
      ^ __ROR4__(
          a1[(unsigned __int8)(v34 + v11) + 776]
        | a1[((unsigned int)(v34 + v11) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v34 + v11) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v34 + v11) >> 8) + 520],
          21);
  v36 = v34
      ^ __ROR4__(
          a1[(unsigned __int8)(v35 + v9) + 776]
        | a1[((unsigned int)(v35 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v35 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v35 + v9) >> 8) + 520],
          21);
  v37 = v35
      ^ __ROR4__(
          a1[(unsigned __int8)(v36 + v8) + 776]
        | a1[((unsigned int)(v36 + v8) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v36 + v8) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v36 + v8) >> 8) + 520],
          21);
  v38 = v36
      ^ __ROR4__(
          a1[(unsigned __int8)(v37 + v16) + 776]
        | a1[((unsigned int)(v37 + v16) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v37 + v16) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v37 + v16) >> 8) + 520],
          21);
  v39 = v38 + a1[2];
  v40 = v37
      ^ __ROR4__(a1[(unsigned __int8)v39 + 776] | a1[HIBYTE(v39) + 8] | a1[BYTE2(v39) + 264] | a1[BYTE1(v39) + 520], 21);
  v41 = v40 + a1[1];
  v42 = v38
      ^ __ROR4__(a1[(unsigned __int8)v41 + 776] | a1[HIBYTE(v41) + 8] | a1[BYTE2(v41) + 264] | a1[BYTE1(v41) + 520], 21);
  v43 = v42 + *a1;
  v44 = v40
      ^ __ROR4__(a1[(unsigned __int8)v43 + 776] | a1[HIBYTE(v43) + 8] | a1[BYTE2(v43) + 264] | a1[BYTE1(v43) + 520], 21);
  v45 = v42
      ^ __ROR4__(
          a1[(unsigned __int8)((unsigned __int16)(v12 + v44) >> 8) + 520]
        | a1[(unsigned __int8)(v12 + v44) + 776]
        | a1[((unsigned int)(v12 + v44) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v12 + v44) >> 16) + 264],
          21);
  v46 = v44
      ^ __ROR4__(
          a1[((unsigned int)(v11 + v45) >> 24) + 8]
        | a1[(unsigned __int8)(v11 + v45) + 776]
        | a1[(unsigned __int8)((unsigned int)(v11 + v45) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v11 + v45) >> 8) + 520],
          21);
  v47 = v45
      ^ __ROR4__(
          a1[(unsigned __int8)((unsigned int)(v9 + v46) >> 16) + 264]
        | a1[((unsigned int)(v9 + v46) >> 24) + 8]
        | a1[(unsigned __int8)(v9 + v46) + 776]
        | a1[(unsigned __int8)((unsigned __int16)(v9 + v46) >> 8) + 520],
          21);
  v48 = v46
      ^ __ROR4__(
          a1[((unsigned int)(v8 + v47) >> 24) + 8]
        | a1[(unsigned __int8)(v8 + v47) + 776]
        | a1[(unsigned __int8)((unsigned int)(v8 + v47) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v8 + v47) >> 8) + 520],
          21);
  v49 = v47
      ^ __ROR4__(
          a1[(unsigned __int8)(v48 + v16) + 776]
        | a1[((unsigned int)(v48 + v16) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v48 + v16) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v48 + v16) >> 8) + 520],
          21);
  v50 = v49 + a1[2];
  v51 = v48
      ^ __ROR4__(a1[(unsigned __int8)v50 + 776] | a1[HIBYTE(v50) + 8] | a1[BYTE2(v50) + 264] | a1[BYTE1(v50) + 520], 21);
  v52 = v51 + a1[1];
  v53 = __ROR4__(a1[(unsigned __int8)v52 + 776] | a1[HIBYTE(v52) + 8] | a1[BYTE2(v52) + 264] | a1[BYTE1(v52) + 520], 21);
  BYTE2(v47) = BYTE2(v49) ^ BYTE2(v53);
  v54 = (v49 ^ v53) + *a1;
  v55 = a1[(unsigned __int8)v54 + 776];
  v56 = a1[HIBYTE(v54) + 8];
  v57 = BYTE2(v54) + 264;
  v58 = a1[BYTE1(v54) + 520];
  v59 = v55 | v56 | a1[v57];
  *a3 = v49 ^ v53;
  a3[3] = (v49 ^ v53) >> 24;
  a3[1] = (unsigned __int16)(v49 ^ v53) >> 8;
  v60 = __ROR4__(v59 | v58, 21);
  a3[2] = BYTE2(v47);
  result = (v51 ^ v60) >> 8;
  a3[4] = v51 ^ v60;
  a3[5] = result;
  a3[6] = (v51 ^ v60) >> 16;
  a3[7] = (v51 ^ v60) >> 24;
  return result;
}
