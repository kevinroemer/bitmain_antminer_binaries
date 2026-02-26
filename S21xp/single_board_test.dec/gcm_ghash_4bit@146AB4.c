unsigned int __fastcall gcm_ghash_4bit(_BYTE *a1, int a2, int a3, int a4)
{
  char v5; // r3
  int v6; // r2
  __int64 *v7; // r3
  __int64 v8; // r6
  unsigned int v9; // r4
  int v10; // r1
  unsigned int v11; // r2
  _BYTE *v12; // r12
  unsigned int v13; // r0
  unsigned int v14; // r1
  unsigned __int64 v15; // r4
  int v16; // r2
  __int64 v17; // r4
  __int64 v18; // r2
  unsigned __int64 v19; // r0
  char v20; // t1
  unsigned __int64 v21; // r8
  char v22; // lr
  char v23; // lr
  int v24; // r11
  int v25; // lr
  int v26; // r5
  __int64 v27; // r2
  unsigned int v28; // r7
  unsigned int v29; // r5
  __int64 v30; // r2
  int v31; // r5
  unsigned int v32; // r6
  unsigned int result; // r0
  int v34; // [sp+4h] [bp-78h]
  unsigned int v35; // [sp+10h] [bp-6Ch]
  int v36; // [sp+24h] [bp-58h]
  char *v37; // [sp+30h] [bp-4Ch]
  int v39; // [sp+44h] [bp-38h]
  int v40; // [sp+48h] [bp-34h]
  int v41; // [sp+50h] [bp-2Ch]
  int v42; // [sp+5Ch] [bp-20h]
  int v43; // [sp+64h] [bp-18h]
  char *v44; // [sp+68h] [bp-14h]
  _BYTE *v46; // [sp+74h] [bp-8h]

  v44 = (char *)(a3 + 47);
  v46 = a1 + 15;
  do
  {
    __pld(v44);
    v39 = a2;
    v37 = v44 - 32;
    v5 = *(v44 - 32) ^ a1[15];
    v6 = 16 * (v5 & 0xF);
    v7 = (__int64 *)((v5 & 0xF0) + a2);
    v8 = v7[1];
    v9 = *(_DWORD *)(a2 + v6);
    v10 = a2 + v6;
    v11 = *(_DWORD *)(a2 + v6 + 8);
    v12 = v46;
    v13 = *(_DWORD *)(v10 + 12);
    v14 = *(_DWORD *)(v10 + 4);
    v15 = (unsigned __int64)v9 << 28;
    v43 = v15;
    v42 = rem_4bit[v11 & 0xF];
    v41 = (v11 >> 4) | (v13 << 28);
    v16 = HIDWORD(v15) | (v14 << 28);
    v17 = *v7;
    v40 = v16;
    LODWORD(v18) = v41 ^ v8;
    HIDWORD(v18) = ((v13 >> 4) | v43) ^ HIDWORD(v8);
    LODWORD(v19) = v40 ^ v17;
    HIDWORD(v19) = v42 ^ (v14 >> 4) ^ HIDWORD(v17);
    do
    {
      v20 = *--v12;
      v21 = v19 >> 4;
      v22 = *--v37;
      v23 = v20 ^ v22;
      v24 = rem_4bit[v18 & 0xF];
      HIDWORD(v19) = v39 + 16 * (v23 & 0xF);
      v25 = (v23 & 0xF0) + v39;
      v26 = v18 >> 4;
      v34 = HIDWORD(v18) >> 4;
      v27 = *(_QWORD *)(HIDWORD(v19) + 8);
      v28 = *(_DWORD *)(HIDWORD(v19) + 4) ^ HIDWORD(v21) ^ v24;
      LODWORD(v27) = v27 ^ v26;
      v29 = HIDWORD(v27) ^ (((_DWORD)v19 << 28) | v34);
      v36 = rem_4bit[v27 & 0xF];
      v35 = ((unsigned int)v27 >> 4) | (v29 << 28);
      v30 = *(_QWORD *)(v25 + 8);
      LODWORD(v18) = v30 ^ v35;
      HIDWORD(v18) = HIDWORD(v30) ^ (((*(_DWORD *)HIDWORD(v19) ^ (unsigned int)v21) << 28) | (v29 >> 4));
      v31 = v36 ^ (v28 >> 4) ^ *(_DWORD *)(v25 + 4);
      LODWORD(v19) = (((*(_DWORD *)HIDWORD(v19) ^ (unsigned int)v21) >> 4) | (v28 << 28)) ^ *(_DWORD *)v25;
      HIDWORD(v19) = v31;
    }
    while ( a1 != v12 );

    a1[3] = v31;
    a1[7] = v19;
    a1[11] = BYTE4(v18);
    a1[15] = v18;
    *a1 = HIBYTE(v31);
    a1[1] = BYTE2(v31);
    a1[2] = BYTE1(v31);
    v44 += 16;
    v32 = BYTE3(v19);
    a1[10] = BYTE5(v18);
    a1[5] = BYTE2(v19);
    a1[6] = BYTE1(v19);
    result = WORD1(v18);
    a2 = v39;
    a1[4] = v32;
    a1[8] = HIBYTE(v18);
    a1[9] = BYTE6(v18);
    a1[12] = BYTE3(v18);
    a1[13] = BYTE2(v18);
    a1[14] = BYTE1(v18);
    a4 -= 16;
  }
  while ( a4 );

  return result;
}
