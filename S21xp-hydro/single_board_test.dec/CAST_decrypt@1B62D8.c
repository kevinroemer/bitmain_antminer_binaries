_DWORD *__fastcall CAST_decrypt(int *a1, int a2)
{
  int v2; // r12
  int v3; // r7
  _DWORD *result; // r0
  unsigned int v5; // r10
  int v6; // r12
  unsigned int v7; // r6
  int v8; // r7
  unsigned int v9; // r5
  unsigned int v10; // r6
  unsigned int v11; // r6
  int v12; // r12
  unsigned int v13; // r9
  int v14; // r7
  unsigned int v15; // r5
  int v16; // r12
  unsigned int v17; // r6
  int v18; // r7
  unsigned int v19; // r5
  int v20; // r5
  unsigned int v21; // r11
  int v22; // r7
  unsigned int v23; // r8
  int v24; // r8
  unsigned int v25; // r12
  int v26; // r12
  unsigned int v27; // r6
  int v28; // r6
  unsigned int v29; // r5
  int v30; // r12
  unsigned int v31; // r7
  int v32; // r6
  unsigned int v33; // r1
  int v34; // r3
  int v35; // r4
  int v36; // r5
  int v37; // r2

  v2 = *a1;
  v3 = a1[1];
  result = CAST_S_table3;
  if ( !*(_DWORD *)(a2 + 128) )
  {
    v5 = __ROR4__(v3 + *(_DWORD *)(a2 + 120), 32 - *(_DWORD *)(a2 + 124));
    v6 = (CAST_S_table3[BYTE2(v5)]
        - CAST_S_table2[HIBYTE(v5)]
        + (CAST_S_table0[BYTE1(v5)] ^ CAST_S_table1[(unsigned __int8)v5]))
       ^ v2;
    v7 = __ROR4__(*(_DWORD *)(a2 + 112) - v6, 32 - *(_DWORD *)(a2 + 116));
    v8 = (((CAST_S_table1[(unsigned __int8)v7] + CAST_S_table0[BYTE1(v7)]) ^ CAST_S_table2[HIBYTE(v7)])
        - CAST_S_table3[BYTE2(v7)])
       ^ v3;
    v9 = __ROR4__(v8 ^ *(_DWORD *)(a2 + 104), 32 - *(_DWORD *)(a2 + 108));
    v2 = v6
       ^ CAST_S_table3[BYTE2(v9)]
       ^ (CAST_S_table2[HIBYTE(v9)] + CAST_S_table0[BYTE1(v9)] - CAST_S_table1[(unsigned __int8)v9]);
    v10 = __ROR4__(v2 + *(_DWORD *)(a2 + 96), 32 - *(_BYTE *)(a2 + 100));
    v3 = v8
       ^ (CAST_S_table3[BYTE2(v10)]
        - CAST_S_table2[HIBYTE(v10)]
        + (CAST_S_table0[BYTE1(v10)] ^ CAST_S_table1[(unsigned __int8)v10]));
  }

  v11 = __ROR4__(*(_DWORD *)(a2 + 88) - v3, 32 - *(_DWORD *)(a2 + 92));
  v12 = (((CAST_S_table1[(unsigned __int8)v11] + CAST_S_table0[BYTE1(v11)]) ^ CAST_S_table2[HIBYTE(v11)])
       - CAST_S_table3[BYTE2(v11)])
      ^ v2;
  v13 = __ROR4__(v12 ^ *(_DWORD *)(a2 + 80), 32 - *(_DWORD *)(a2 + 84));
  v14 = v3
      ^ CAST_S_table3[BYTE2(v13)]
      ^ (CAST_S_table2[HIBYTE(v13)] + CAST_S_table0[BYTE1(v13)] - CAST_S_table1[(unsigned __int8)v13]);
  v15 = __ROR4__(v14 + *(_DWORD *)(a2 + 72), 32 - *(_DWORD *)(a2 + 76));
  v16 = (CAST_S_table3[BYTE2(v15)]
       - CAST_S_table2[HIBYTE(v15)]
       + (CAST_S_table0[BYTE1(v15)] ^ CAST_S_table1[(unsigned __int8)v15]))
      ^ v12;
  v17 = __ROR4__(*(_DWORD *)(a2 + 64) - v16, 32 - *(_DWORD *)(a2 + 68));
  v18 = v14
      ^ (((CAST_S_table1[(unsigned __int8)v17] + CAST_S_table0[BYTE1(v17)]) ^ CAST_S_table2[HIBYTE(v17)])
       - CAST_S_table3[BYTE2(v17)]);
  v19 = __ROR4__(v18 ^ *(_DWORD *)(a2 + 56), 32 - *(_DWORD *)(a2 + 60));
  v20 = v16
      ^ CAST_S_table3[BYTE2(v19)]
      ^ (CAST_S_table2[HIBYTE(v19)] + CAST_S_table0[BYTE1(v19)] - CAST_S_table1[(unsigned __int8)v19]);
  v21 = __ROR4__(v20 + *(_DWORD *)(a2 + 48), 32 - *(_DWORD *)(a2 + 52));
  v22 = (CAST_S_table3[BYTE2(v21)]
       - CAST_S_table2[HIBYTE(v21)]
       + (CAST_S_table0[BYTE1(v21)] ^ CAST_S_table1[(unsigned __int8)v21]))
      ^ v18;
  v23 = __ROR4__(*(_DWORD *)(a2 + 40) - v22, 32 - *(_DWORD *)(a2 + 44));
  v24 = (((CAST_S_table0[BYTE1(v23)] + CAST_S_table1[(unsigned __int8)v23]) ^ CAST_S_table2[HIBYTE(v23)])
       - CAST_S_table3[BYTE2(v23)])
      ^ v20;
  v25 = __ROR4__(v24 ^ *(_DWORD *)(a2 + 32), 32 - *(_DWORD *)(a2 + 36));
  v26 = v22
      ^ CAST_S_table3[BYTE2(v25)]
      ^ (CAST_S_table0[BYTE1(v25)] - CAST_S_table1[(unsigned __int8)v25] + CAST_S_table2[HIBYTE(v25)]);
  v27 = __ROR4__(v26 + *(_DWORD *)(a2 + 24), 32 - *(_DWORD *)(a2 + 28));
  v28 = ((CAST_S_table0[BYTE1(v27)] ^ CAST_S_table1[(unsigned __int8)v27])
       + CAST_S_table3[BYTE2(v27)]
       - CAST_S_table2[HIBYTE(v27)])
      ^ v24;
  v29 = __ROR4__(*(_DWORD *)(a2 + 16) - v28, 32 - *(_DWORD *)(a2 + 20));
  v30 = (((CAST_S_table1[(unsigned __int8)v29] + CAST_S_table0[BYTE1(v29)]) ^ CAST_S_table2[HIBYTE(v29)])
       - CAST_S_table3[BYTE2(v29)])
      ^ v26;
  v31 = __ROR4__(v30 ^ *(_DWORD *)(a2 + 8), 32 - *(_BYTE *)(a2 + 12));
  v32 = v28
      ^ CAST_S_table3[BYTE2(v31)]
      ^ (CAST_S_table0[BYTE1(v31)] - CAST_S_table1[(unsigned __int8)v31] + CAST_S_table2[HIBYTE(v31)]);
  v33 = __ROR4__(*(_DWORD *)a2 + v32, 32 - *(_DWORD *)(a2 + 4));
  v34 = CAST_S_table0[BYTE1(v33)];
  v35 = CAST_S_table2[HIBYTE(v33)];
  v36 = CAST_S_table3[BYTE2(v33)];
  v37 = CAST_S_table1[(unsigned __int8)v33];
  a1[1] = v32;
  *a1 = (v36 - v35 + (v34 ^ v37)) ^ v30;
  return result;
}
