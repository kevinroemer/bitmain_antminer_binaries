unsigned int __fastcall gostcrypt(_DWORD *a1, unsigned __int8 *a2, _BYTE *a3)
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
  int v16; // r12
  unsigned int v17; // r7
  int v18; // r11
  int v19; // r10
  int v20; // r9
  int v21; // r8
  int v22; // r12
  unsigned int v23; // r7
  int v24; // r11
  unsigned int v25; // r7
  int v26; // r10
  unsigned int v27; // r7
  int v28; // r9
  unsigned int v29; // r7
  int v30; // r8
  int v31; // r12
  int v32; // r11
  int v33; // r10
  int v34; // r9
  unsigned int v35; // r7
  int v36; // r8
  unsigned int v37; // r7
  int v38; // r12
  unsigned int v39; // r7
  int v40; // r3
  int v41; // r11
  int v42; // r10
  int v43; // r9
  int v44; // r8
  int v45; // r12
  int v46; // r8
  int v47; // r12
  int v48; // r8
  int v49; // r12
  int v50; // r8
  int v51; // r6
  unsigned int v52; // r3
  int v53; // r5
  unsigned int v54; // r3
  unsigned int v55; // t2
  unsigned int v56; // r3
  int v57; // r9
  int v58; // r8
  int v59; // r7
  int v60; // r3
  int v61; // r8
  unsigned int v62; // t2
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
  v16 = v10
      ^ __ROR4__(a1[(unsigned __int8)v15 + 776] | a1[HIBYTE(v15) + 8] | a1[BYTE2(v15) + 264] | a1[BYTE1(v15) + 520], 21);
  v17 = v16 + a1[3];
  v18 = v14
      ^ __ROR4__(a1[(unsigned __int8)v17 + 776] | a1[HIBYTE(v17) + 8] | a1[BYTE2(v17) + 264] | a1[BYTE1(v17) + 520], 21);
  v19 = v16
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
  v23 = v22 + *a1;
  v24 = v21
      ^ __ROR4__(a1[(unsigned __int8)v23 + 776] | a1[HIBYTE(v23) + 8] | a1[BYTE2(v23) + 264] | a1[BYTE1(v23) + 520], 21);
  v25 = v24 + a1[1];
  v26 = v22
      ^ __ROR4__(a1[(unsigned __int8)v25 + 776] | a1[HIBYTE(v25) + 8] | a1[BYTE2(v25) + 264] | a1[BYTE1(v25) + 520], 21);
  v27 = v26 + a1[2];
  v28 = v24
      ^ __ROR4__(a1[(unsigned __int8)v27 + 776] | a1[HIBYTE(v27) + 8] | a1[BYTE2(v27) + 264] | a1[BYTE1(v27) + 520], 21);
  v29 = v28 + a1[3];
  v30 = v26
      ^ __ROR4__(a1[(unsigned __int8)v29 + 776] | a1[HIBYTE(v29) + 8] | a1[BYTE2(v29) + 264] | a1[BYTE1(v29) + 520], 21);
  v31 = v28
      ^ __ROR4__(
          a1[(unsigned __int8)(v30 + v8) + 776]
        | a1[((unsigned int)(v30 + v8) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v30 + v8) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v30 + v8) >> 8) + 520],
          21);
  v32 = v30
      ^ __ROR4__(
          a1[(unsigned __int8)(v31 + v9) + 776]
        | a1[((unsigned int)(v31 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v31 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v31 + v9) >> 8) + 520],
          21);
  v33 = v31
      ^ __ROR4__(
          a1[(unsigned __int8)(v32 + v11) + 776]
        | a1[((unsigned int)(v32 + v11) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v32 + v11) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v32 + v11) >> 8) + 520],
          21);
  v34 = v32
      ^ __ROR4__(
          a1[(unsigned __int8)(v33 + v12) + 776]
        | a1[((unsigned int)(v33 + v12) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v33 + v12) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v33 + v12) >> 8) + 520],
          21);
  v35 = v34 + *a1;
  v36 = v33
      ^ __ROR4__(a1[(unsigned __int8)v35 + 776] | a1[HIBYTE(v35) + 8] | a1[BYTE2(v35) + 264] | a1[BYTE1(v35) + 520], 21);
  v37 = v36 + a1[1];
  v38 = v34
      ^ __ROR4__(a1[(unsigned __int8)v37 + 776] | a1[HIBYTE(v37) + 8] | a1[BYTE2(v37) + 264] | a1[BYTE1(v37) + 520], 21);
  v39 = v38 + a1[2];
  v40 = a1[3];
  v41 = v36
      ^ __ROR4__(a1[(unsigned __int8)v39 + 776] | a1[HIBYTE(v39) + 8] | a1[BYTE2(v39) + 264] | a1[BYTE1(v39) + 520], 21);
  v42 = v38
      ^ __ROR4__(
          a1[(unsigned __int8)(v41 + v40) + 776]
        | a1[((unsigned int)(v41 + v40) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v41 + v40) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v41 + v40) >> 8) + 520],
          21);
  v43 = v41
      ^ __ROR4__(
          a1[(unsigned __int8)(v42 + v8) + 776]
        | a1[((unsigned int)(v42 + v8) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v42 + v8) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v42 + v8) >> 8) + 520],
          21);
  v44 = v42
      ^ __ROR4__(
          a1[(unsigned __int8)(v43 + v9) + 776]
        | a1[((unsigned int)(v43 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v43 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v43 + v9) >> 8) + 520],
          21);
  v45 = v43
      ^ __ROR4__(
          a1[(unsigned __int8)(v44 + v11) + 776]
        | a1[((unsigned int)(v44 + v11) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v44 + v11) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v44 + v11) >> 8) + 520],
          21);
  v46 = v44
      ^ __ROR4__(
          a1[(unsigned __int8)(v45 + v12) + 776]
        | a1[((unsigned int)(v45 + v12) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v45 + v12) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v45 + v12) >> 8) + 520],
          21);
  v47 = v45
      ^ __ROR4__(
          a1[(unsigned __int8)((unsigned __int16)(v12 + v46) >> 8) + 520]
        | a1[(unsigned __int8)(v12 + v46) + 776]
        | a1[((unsigned int)(v12 + v46) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v12 + v46) >> 16) + 264],
          21);
  v48 = v46
      ^ __ROR4__(
          a1[((unsigned int)(v11 + v47) >> 24) + 8]
        | a1[(unsigned __int8)(v11 + v47) + 776]
        | a1[(unsigned __int8)((unsigned int)(v11 + v47) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v11 + v47) >> 8) + 520],
          21);
  v49 = v47
      ^ __ROR4__(
          a1[(unsigned __int8)((unsigned int)(v9 + v48) >> 16) + 264]
        | a1[((unsigned int)(v9 + v48) >> 24) + 8]
        | a1[(unsigned __int8)(v9 + v48) + 776]
        | a1[(unsigned __int8)((unsigned __int16)(v9 + v48) >> 8) + 520],
          21);
  v50 = v48
      ^ __ROR4__(
          a1[((unsigned int)(v8 + v49) >> 24) + 8]
        | a1[(unsigned __int8)(v8 + v49) + 776]
        | a1[(unsigned __int8)((unsigned int)(v8 + v49) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v8 + v49) >> 8) + 520],
          21);
  v51 = v49
      ^ __ROR4__(
          a1[(unsigned __int8)(v40 + v50) + 776]
        | a1[((unsigned int)(v40 + v50) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v40 + v50) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v40 + v50) >> 8) + 520],
          21);
  v52 = v51 + a1[2];
  v53 = v50
      ^ __ROR4__(a1[(unsigned __int8)v52 + 776] | a1[HIBYTE(v52) + 8] | a1[BYTE2(v52) + 264] | a1[BYTE1(v52) + 520], 21);
  v54 = v53 + a1[1];
  v55 = __ROR4__(a1[(unsigned __int8)v54 + 776] | a1[HIBYTE(v54) + 8] | a1[BYTE2(v54) + 264] | a1[BYTE1(v54) + 520], 21);
  BYTE2(v49) = BYTE2(v51) ^ BYTE2(v55);
  v56 = (v51 ^ v55) + *a1;
  v57 = a1[(unsigned __int8)v56 + 776];
  v58 = a1[HIBYTE(v56) + 8];
  v59 = BYTE2(v56) + 264;
  v60 = a1[BYTE1(v56) + 520];
  v61 = v57 | v58 | a1[v59];
  *a3 = v51 ^ v55;
  a3[3] = (v51 ^ v55) >> 24;
  a3[1] = (unsigned __int16)(v51 ^ v55) >> 8;
  v62 = __ROR4__(v61 | v60, 21);
  a3[2] = BYTE2(v49);
  result = (v53 ^ v62) >> 8;
  a3[4] = v53 ^ v62;
  a3[5] = result;
  a3[6] = (v53 ^ v62) >> 16;
  a3[7] = (v53 ^ v62) >> 24;
  return result;
}
