int *__fastcall bn_GF2m_mul_1x1(int *result, int *a2, unsigned int a3, unsigned int a4)
{
  int v4; // r4
  int v5; // r5
  unsigned int v6; // r2
  unsigned int v7; // r4
  unsigned int v8; // r5
  unsigned int v9; // r6
  unsigned int v10; // r9
  unsigned int v11; // r12
  unsigned int v12; // r10
  int v13; // r8
  unsigned int v14; // r7
  int v15; // r5
  unsigned int v16; // r6
  int v17; // r5
  int v18; // r4
  unsigned int v19; // r7
  int v20; // r4
  int v21; // r5
  unsigned int v22; // r6
  int v23; // r4
  int v24; // r5
  _DWORD v25[2]; // [sp+0h] [bp-20h]
  int v26; // [sp+8h] [bp-18h]
  int v27; // [sp+Ch] [bp-14h]
  int v28; // [sp+10h] [bp-10h]
  int v29; // [sp+14h] [bp-Ch]
  int v30; // [sp+18h] [bp-8h]
  int v31; // [sp+1Ch] [bp-4h]

  v4 = a3 & 0x3FFFFFFF;
  v5 = 4 * a3;
  v26 = 2 * (a3 & 0x3FFFFFFF);
  v6 = a3 >> 30;
  v28 = v5;
  v25[1] = v4;
  v27 = v26 ^ v4;
  v31 = v26 ^ v4 ^ v5;
  v30 = v5 ^ v26;
  v29 = v5 ^ v4;
  v25[0] = 0;
  v7 = v25[(a4 >> 6) & 7];
  v8 = v25[a4 >> 30];
  v9 = v25[(a4 >> 3) & 7];
  v10 = v25[(a4 >> 9) & 7];
  v11 = v25[(a4 >> 12) & 7];
  v12 = v25[(a4 >> 15) & 7];
  v13 = v25[a4 & 7] ^ (v8 << 30) ^ (8 * v9);
  v14 = v25[(a4 >> 18) & 7];
  v15 = (v7 >> 26) ^ (v9 >> 29) ^ (v8 >> 2) ^ (v10 >> 23) ^ (v11 >> 20);
  v16 = v25[(a4 >> 21) & 7];
  v17 = v15 ^ (v12 >> 17) ^ (v14 >> 14);
  v18 = v13 ^ (v7 << 6) ^ (v10 << 9) ^ (v11 << 12) ^ (v12 << 15) ^ (v14 << 18);
  v19 = v25[HIBYTE(a4) & 7];
  v20 = v18 ^ (v16 << 21);
  v21 = v17 ^ (v16 >> 11);
  v22 = v25[(a4 >> 27) & 7];
  v23 = v20 ^ (v19 << 24) ^ (v22 << 27);
  v24 = v21 ^ (v19 >> 8) ^ (v22 >> 5);
  if ( (v6 & 1) != 0 )
  {
    v23 ^= a4 << 30;
    v24 ^= a4 >> 2;
  }

  if ( (v6 & 2) != 0 )
  {
    v23 ^= a4 << 31;
    v24 ^= a4 >> 1;
  }

  *result = v24;
  *a2 = v23;
  return result;
}
