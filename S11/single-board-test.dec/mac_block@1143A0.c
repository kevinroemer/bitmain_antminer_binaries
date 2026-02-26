unsigned int __fastcall mac_block(_DWORD *a1, unsigned __int8 *a2, unsigned int a3)
{
  bool v3; // cf
  char v4; // r3
  int v5; // r3
  int v6; // r9
  int v7; // r6
  unsigned int v8; // r3
  int v9; // r5
  int v10; // r4
  int v11; // r8
  int v12; // t2
  int v13; // r12
  int v14; // r11
  int v15; // r10
  unsigned int v16; // r3
  int v17; // r9
  unsigned int v18; // r3
  int v19; // r8
  unsigned int v20; // r3
  int v21; // r12
  unsigned int v22; // r3
  int v23; // r8
  unsigned int v24; // r7
  int v25; // r12
  int v26; // r8
  int v27; // r12
  int v28; // r6
  unsigned int v29; // r2
  int v30; // r4
  unsigned int v31; // r2
  int v32; // r8
  unsigned int v33; // r2
  unsigned int v34; // t2
  unsigned int v35; // r2
  unsigned int v36; // t2
  unsigned int result; // r0
  unsigned __int8 v38; // r3
  unsigned __int8 v39; // r12
  unsigned __int8 v40; // r7
  unsigned __int8 v41; // r6
  unsigned __int8 v42; // r5
  unsigned __int8 v43; // r4
  unsigned __int8 v44; // r3

  v3 = a3 >= (unsigned int)(a2 + 4);
  if ( a3 < (unsigned int)(a2 + 4) )
  {
    v3 = (unsigned int)a2 >= a3 + 4;
  }

  v4 = v3;
  if ( (((((unsigned __int8)a2 | (unsigned __int8)a3) & 3) == 0) & (unsigned __int8)v4) != 0 )
  {
    v5 = *((_DWORD *)a2 + 1);
    *(_DWORD *)a2 ^= *(_DWORD *)a3;
    *((_DWORD *)a2 + 1) = v5 ^ *(_DWORD *)(a3 + 4);
  }
  else
  {
    v38 = a2[1];
    v39 = a2[2];
    v40 = a2[3];
    *a2 ^= *(_BYTE *)a3;
    v41 = a2[4];
    v42 = a2[5];
    v43 = a2[6];
    a2[1] = v38 ^ *(_BYTE *)(a3 + 1);
    v44 = a2[7];
    a2[2] = *(_BYTE *)(a3 + 2) ^ v39;
    a2[3] = *(_BYTE *)(a3 + 3) ^ v40;
    a2[4] = v41 ^ *(_BYTE *)(a3 + 4);
    a2[5] = v42 ^ *(_BYTE *)(a3 + 5);
    a2[6] = v43 ^ *(_BYTE *)(a3 + 6);
    a2[7] = v44 ^ *(_BYTE *)(a3 + 7);
  }

  v6 = (a2[2] << 16) | (a2[1] << 8) | *a2 | (a2[3] << 24);
  v7 = a1[1];
  v8 = v6 + *a1;
  v9 = a1[2];
  v10 = a1[3];
  v12 = __ROR4__(a1[(unsigned __int8)v8 + 776] | a1[HIBYTE(v8) + 8] | a1[BYTE2(v8) + 264] | a1[BYTE1(v8) + 520], 21);
  v11 = ((a2[6] << 16) | (a2[5] << 8) | a2[4] | (a2[7] << 24)) ^ v12;
  v13 = v6
      ^ __ROR4__(
          a1[(unsigned __int8)((a2[4] ^ v12) + v7) + 776]
        | a1[((unsigned int)(v11 + v7) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v11 + v7) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)((((a2[5] << 8) | a2[4]) ^ v12) + v7) >> 8) + 520],
          21);
  v14 = v11
      ^ __ROR4__(
          a1[(unsigned __int8)(v13 + v9) + 776]
        | a1[((unsigned int)(v13 + v9) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v13 + v9) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v13 + v9) >> 8) + 520],
          21);
  v15 = v13
      ^ __ROR4__(
          a1[(unsigned __int8)(v14 + v10) + 776]
        | a1[((unsigned int)(v14 + v10) >> 24) + 8]
        | a1[(unsigned __int8)((unsigned int)(v14 + v10) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v14 + v10) >> 8) + 520],
          21);
  v16 = v15 + a1[4];
  v17 = v14
      ^ __ROR4__(a1[(unsigned __int8)v16 + 776] | a1[HIBYTE(v16) + 8] | a1[BYTE2(v16) + 264] | a1[BYTE1(v16) + 520], 21);
  v18 = v17 + a1[5];
  v19 = v15
      ^ __ROR4__(a1[(unsigned __int8)v18 + 776] | a1[HIBYTE(v18) + 8] | a1[BYTE2(v18) + 264] | a1[BYTE1(v18) + 520], 21);
  v20 = v19 + a1[6];
  v21 = v17
      ^ __ROR4__(a1[(unsigned __int8)v20 + 776] | a1[HIBYTE(v20) + 8] | a1[BYTE2(v20) + 264] | a1[BYTE1(v20) + 520], 21);
  v22 = v21 + a1[7];
  v23 = v19
      ^ __ROR4__(a1[(unsigned __int8)v22 + 776] | a1[HIBYTE(v22) + 8] | a1[BYTE2(v22) + 264] | a1[BYTE1(v22) + 520], 21);
  v24 = *a1 + v23;
  v25 = v21
      ^ __ROR4__(a1[BYTE1(v24) + 520] | a1[(unsigned __int8)v24 + 776] | a1[HIBYTE(v24) + 8] | a1[BYTE2(v24) + 264], 21);
  v26 = v23
      ^ __ROR4__(
          a1[((unsigned int)(v7 + v25) >> 24) + 8]
        | a1[(unsigned __int8)(v7 + v25) + 776]
        | a1[(unsigned __int8)((unsigned int)(v7 + v25) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v7 + v25) >> 8) + 520],
          21);
  v27 = v25
      ^ __ROR4__(
          a1[(unsigned __int8)((unsigned int)(v9 + v26) >> 16) + 264]
        | a1[((unsigned int)(v9 + v26) >> 24) + 8]
        | a1[(unsigned __int8)(v9 + v26) + 776]
        | a1[(unsigned __int8)((unsigned __int16)(v9 + v26) >> 8) + 520],
          21);
  v28 = v26
      ^ __ROR4__(
          a1[((unsigned int)(v10 + v27) >> 24) + 8]
        | a1[(unsigned __int8)(v10 + v27) + 776]
        | a1[(unsigned __int8)((unsigned int)(v10 + v27) >> 16) + 264]
        | a1[(unsigned __int8)((unsigned __int16)(v10 + v27) >> 8) + 520],
          21);
  v29 = v28 + a1[4];
  v30 = v27
      ^ __ROR4__(a1[HIBYTE(v29) + 8] | a1[(unsigned __int8)v29 + 776] | a1[BYTE2(v29) + 264] | a1[BYTE1(v29) + 520], 21);
  v31 = v30 + a1[5];
  v32 = v28
      ^ __ROR4__(a1[(unsigned __int8)v31 + 776] | a1[HIBYTE(v31) + 8] | a1[BYTE2(v31) + 264] | a1[BYTE1(v31) + 520], 21);
  v33 = v32 + a1[6];
  v34 = __ROR4__(a1[(unsigned __int8)v33 + 776] | a1[HIBYTE(v33) + 8] | a1[BYTE2(v33) + 264] | a1[BYTE1(v33) + 520], 21);
  LOBYTE(v27) = v30 ^ v34;
  v35 = (v30 ^ v34) + a1[7];
  LOBYTE(v28) = (unsigned __int16)(v30 ^ v34) >> 8;
  LOBYTE(v9) = (v30 ^ v34) >> 16;
  LOBYTE(v30) = (v30 ^ v34) >> 24;
  v36 = __ROR4__(a1[(unsigned __int8)v35 + 776] | a1[HIBYTE(v35) + 8] | a1[BYTE2(v35) + 264] | a1[BYTE1(v35) + 520], 21);
  result = (v32 ^ v36) >> 16;
  *a2 = v32 ^ v36;
  a2[4] = v27;
  a2[1] = (unsigned __int16)(v32 ^ v36) >> 8;
  a2[2] = result;
  a2[3] = (v32 ^ v36) >> 24;
  a2[5] = v28;
  a2[6] = v9;
  a2[7] = v30;
  return result;
}
