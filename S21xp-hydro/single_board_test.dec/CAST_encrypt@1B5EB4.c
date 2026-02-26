_DWORD *__fastcall CAST_encrypt(int *a1, int a2)
{
  int v2; // r12
  unsigned int v3; // r10
  _DWORD *result; // r0
  int v6; // r5
  unsigned int v7; // r6
  int v8; // r12
  unsigned int v9; // r8
  int v10; // r5
  unsigned int v11; // r6
  int v12; // r12
  unsigned int v13; // r8
  int v14; // r5
  unsigned int v15; // r7
  int v16; // r12
  unsigned int v17; // r6
  int v18; // r5
  unsigned int v19; // r7
  int v20; // r9
  unsigned int v21; // r8
  int v22; // r8
  unsigned int v23; // r6
  int v24; // r12
  unsigned int v25; // r5
  int v26; // r5
  unsigned int v27; // r6
  int v28; // r6
  unsigned int v29; // r8
  int v30; // r5
  unsigned int v31; // r12
  int v32; // r12
  unsigned int v33; // r7
  unsigned int v34; // r1

  v2 = a1[1];
  v3 = __ROR4__(v2 + *(_DWORD *)a2, 32 - *(_DWORD *)(a2 + 4));
  result = CAST_S_table3;
  v6 = (CAST_S_table3[BYTE2(v3)]
      - CAST_S_table2[HIBYTE(v3)]
      + (CAST_S_table0[BYTE1(v3)] ^ CAST_S_table1[(unsigned __int8)v3]))
     ^ *a1;
  v7 = __ROR4__(v6 ^ *(_DWORD *)(a2 + 8), 32 - *(_DWORD *)(a2 + 12));
  v8 = v2
     ^ CAST_S_table3[BYTE2(v7)]
     ^ (CAST_S_table0[BYTE1(v7)] - CAST_S_table1[(unsigned __int8)v7] + CAST_S_table2[HIBYTE(v7)]);
  v9 = __ROR4__(*(_DWORD *)(a2 + 16) - v8, 32 - *(_DWORD *)(a2 + 20));
  v10 = (((CAST_S_table1[(unsigned __int8)v9] + CAST_S_table0[BYTE1(v9)]) ^ CAST_S_table2[HIBYTE(v9)])
       - CAST_S_table3[BYTE2(v9)])
      ^ v6;
  v11 = __ROR4__(v10 + *(_DWORD *)(a2 + 24), 32 - *(_DWORD *)(a2 + 28));
  v12 = (CAST_S_table3[BYTE2(v11)]
       - CAST_S_table2[HIBYTE(v11)]
       + (CAST_S_table0[BYTE1(v11)] ^ CAST_S_table1[(unsigned __int8)v11]))
      ^ v8;
  v13 = __ROR4__(v12 ^ *(_DWORD *)(a2 + 32), 32 - *(_DWORD *)(a2 + 36));
  v14 = v10
      ^ CAST_S_table3[BYTE2(v13)]
      ^ (CAST_S_table0[BYTE1(v13)] - CAST_S_table1[(unsigned __int8)v13] + CAST_S_table2[HIBYTE(v13)]);
  v15 = __ROR4__(*(_DWORD *)(a2 + 40) - v14, 32 - *(_DWORD *)(a2 + 44));
  v16 = (((CAST_S_table1[(unsigned __int8)v15] + CAST_S_table0[BYTE1(v15)]) ^ CAST_S_table2[HIBYTE(v15)])
       - CAST_S_table3[BYTE2(v15)])
      ^ v12;
  v17 = __ROR4__(v16 + *(_DWORD *)(a2 + 48), 32 - *(_DWORD *)(a2 + 52));
  v18 = (CAST_S_table3[BYTE2(v17)]
       - CAST_S_table2[HIBYTE(v17)]
       + (CAST_S_table0[BYTE1(v17)] ^ CAST_S_table1[(unsigned __int8)v17]))
      ^ v14;
  v19 = __ROR4__(v18 ^ *(_DWORD *)(a2 + 56), 32 - *(_BYTE *)(a2 + 60));
  v20 = v16
      ^ CAST_S_table3[BYTE2(v19)]
      ^ (CAST_S_table0[BYTE1(v19)] - CAST_S_table1[(unsigned __int8)v19] + CAST_S_table2[HIBYTE(v19)]);
  v21 = __ROR4__(*(_DWORD *)(a2 + 64) - v20, 32 - *(_DWORD *)(a2 + 68));
  v22 = (((CAST_S_table0[BYTE1(v21)] + CAST_S_table1[(unsigned __int8)v21]) ^ CAST_S_table2[HIBYTE(v21)])
       - CAST_S_table3[BYTE2(v21)])
      ^ v18;
  v23 = __ROR4__(v22 + *(_DWORD *)(a2 + 72), 32 - *(_DWORD *)(a2 + 76));
  v24 = (CAST_S_table3[BYTE2(v23)]
       - CAST_S_table2[HIBYTE(v23)]
       + (CAST_S_table0[BYTE1(v23)] ^ CAST_S_table1[(unsigned __int8)v23]))
      ^ v20;
  v25 = __ROR4__(v24 ^ *(_DWORD *)(a2 + 80), 32 - *(_BYTE *)(a2 + 84));
  v26 = v22
      ^ CAST_S_table3[BYTE2(v25)]
      ^ (CAST_S_table2[HIBYTE(v25)] + CAST_S_table0[BYTE1(v25)] - CAST_S_table1[(unsigned __int8)v25]);
  v27 = __ROR4__(*(_DWORD *)(a2 + 88) - v26, 32 - *(_DWORD *)(a2 + 92));
  v28 = (((CAST_S_table1[(unsigned __int8)v27] + CAST_S_table0[BYTE1(v27)]) ^ CAST_S_table2[HIBYTE(v27)])
       - CAST_S_table3[BYTE2(v27)])
      ^ v24;
  if ( !*(_DWORD *)(a2 + 128) )
  {
    v29 = __ROR4__(v28 + *(_DWORD *)(a2 + 96), 32 - *(_DWORD *)(a2 + 100));
    v30 = (CAST_S_table3[BYTE2(v29)]
         - CAST_S_table2[HIBYTE(v29)]
         + (CAST_S_table0[BYTE1(v29)] ^ CAST_S_table1[(unsigned __int8)v29]))
        ^ v26;
    v31 = __ROR4__(v30 ^ *(_DWORD *)(a2 + 104), 32 - *(_DWORD *)(a2 + 108));
    v32 = v28
        ^ CAST_S_table3[BYTE2(v31)]
        ^ (CAST_S_table2[HIBYTE(v31)] + CAST_S_table0[BYTE1(v31)] - CAST_S_table1[(unsigned __int8)v31]);
    v33 = __ROR4__(*(_DWORD *)(a2 + 112) - v32, 32 - *(_BYTE *)(a2 + 116));
    v26 = v30
        ^ (((CAST_S_table1[(unsigned __int8)v33] + CAST_S_table0[BYTE1(v33)]) ^ CAST_S_table2[HIBYTE(v33)])
         - CAST_S_table3[BYTE2(v33)]);
    v34 = __ROR4__(*(_DWORD *)(a2 + 120) + v26, 32 - *(_DWORD *)(a2 + 124));
    v28 = (CAST_S_table3[BYTE2(v34)]
         - CAST_S_table2[HIBYTE(v34)]
         + (CAST_S_table0[BYTE1(v34)] ^ CAST_S_table1[(unsigned __int8)v34]))
        ^ v32;
  }

  a1[1] = v26;
  *a1 = v28;
  return result;
}
