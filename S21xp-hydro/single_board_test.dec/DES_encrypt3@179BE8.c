int __fastcall DES_encrypt3(int *a1, _DWORD *a2, int *a3, _DWORD *a4)
{
  unsigned int v7; // r3
  int v8; // lr
  int v9; // r3
  int v10; // r5
  int v11; // r6
  int v12; // lr
  unsigned int v13; // r6
  int v14; // r5
  int v15; // r6
  unsigned int v16; // r5
  int v17; // r7
  int v18; // r5
  unsigned int v19; // r7
  int v20; // r6
  unsigned int v21; // r5
  int v22; // r0
  int v23; // r5
  unsigned int v24; // r0
  int v25; // r2
  int result; // r0
  unsigned int v27; // r2
  int v28; // r3
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v32; // r3
  unsigned int v33; // r1
  int v34; // r2

  v7 = a1[1];
  v8 = (*a1 ^ (v7 >> 4)) & 0xF0F0F0F;
  v9 = v7 ^ (16 * v8);
  v10 = v8 ^ *a1;
  v11 = (unsigned __int16)(v9 ^ HIWORD(v10));
  v12 = v10 ^ (v11 << 16);
  v13 = v11 ^ v9;
  v14 = (v12 ^ (v13 >> 2)) & 0x33333333;
  v15 = v13 ^ (4 * v14);
  v16 = v14 ^ v12;
  v17 = (v15 ^ (v16 >> 8)) & 0xFF00FF;
  v18 = v16 ^ (v17 << 8);
  v19 = v17 ^ v15;
  v20 = (v18 ^ (v19 >> 1)) & 0x55555555;
  *a1 = v18 ^ v20;
  a1[1] = v19 ^ (2 * v20);
  DES_encrypt2_constprop_0(a1, a2);
  DES_encrypt2_constprop_1(a1, a3);
  DES_encrypt2_constprop_0(a1, a4);
  v21 = a1[1];
  v22 = (*a1 ^ (v21 >> 1)) & 0x55555555;
  v23 = v21 ^ (2 * v22);
  v24 = v22 ^ *a1;
  v25 = (v23 ^ (v24 >> 8)) & 0xFF00FF;
  result = v24 ^ (v25 << 8);
  v27 = v25 ^ v23;
  v28 = (result ^ (v27 >> 2)) & 0x33333333;
  v29 = v27 ^ (4 * v28);
  v30 = v28 ^ result;
  v31 = (unsigned __int16)(v29 ^ HIWORD(v30));
  v32 = v30 ^ (v31 << 16);
  v33 = v31 ^ v29;
  v34 = (v32 ^ (v33 >> 4)) & 0xF0F0F0F;
  *a1 = v32 ^ v34;
  a1[1] = v33 ^ (16 * v34);
  return result;
}
