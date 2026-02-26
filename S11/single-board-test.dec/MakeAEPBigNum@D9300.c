int __fastcall MakeAEPBigNum(unsigned __int8 **a1, int a2, int a3)
{
  int v3; // r7
  unsigned __int8 *v4; // r0
  unsigned __int8 *v5; // r3
  unsigned __int8 *v6; // r5
  unsigned __int8 *v7; // r4
  int v8; // r1
  unsigned __int8 *v9; // r0
  int v10; // r6
  int v11; // r10
  int v12; // r8
  int v13; // r12
  int v14; // r2
  int v15; // r9
  int v16; // r2
  int v17; // r12
  int v18; // r10
  int v19; // r8
  int v20; // r2
  unsigned __int8 *v21; // r3
  int v22; // r5
  int v23; // r0
  int v24; // r1
  int v25; // r4
  unsigned __int8 *v27; // [sp+4h] [bp-4h]

  v3 = (int)a1[1];
  if ( v3 > 0 )
  {
    v4 = *a1;
    v27 = v4;
    if ( v3 <= 8 )
    {
      v10 = 0;
    }
    else
    {
      v5 = v4;
      v6 = v4 + 1;
      v7 = v4 + 3;
      v8 = a3 + 32;
      v9 = v4 + 2;
      v10 = 0;
      do
      {
        v11 = *v6;
        v10 += 8;
        v12 = *v9;
        v13 = *v5;
        __pld(v5 + 49);
        v14 = *v7;
        __pld(v5 + 48);
        v15 = v8;
        *(_DWORD *)(v8 - 32) = v13 | (v11 << 8) | ((v12 | (v14 << 8)) << 16);
        *(_DWORD *)(v8 - 28) = v5[4] | (v6[4] << 8) | ((v9[4] | (v7[4] << 8)) << 16);
        *(_DWORD *)(v8 - 24) = v5[8] | (v6[8] << 8) | ((v9[8] | (v7[8] << 8)) << 16);
        *(_DWORD *)(v8 - 20) = v5[12] | (v6[12] << 8) | ((v9[12] | (v7[12] << 8)) << 16);
        *(_DWORD *)(v8 - 16) = v5[16] | (v6[16] << 8) | ((v9[16] | (v7[16] << 8)) << 16);
        *(_DWORD *)(v8 - 12) = v5[20] | (v6[20] << 8) | ((v9[20] | (v7[20] << 8)) << 16);
        *(_DWORD *)(v8 - 8) = v5[24] | (v6[24] << 8) | ((v9[24] | (v7[24] << 8)) << 16);
        v16 = v5[28];
        v5 += 32;
        v17 = v6[28];
        v6 += 32;
        v18 = v7[28];
        v7 += 32;
        v19 = v9[28];
        v9 += 32;
        *(_DWORD *)(v8 - 4) = v16 | (v17 << 8) | ((v19 | (v18 << 8)) << 16);
        v8 += 32;
      }
      while ( v10 != ((v3 - 9) & 0xFFFFFFF8) + 8 );

      a3 = v15;
    }

    v20 = a3 + 4;
    v21 = &v27[4 * v10];
    do
    {
      v22 = v21[1];
      ++v10;
      v23 = *v21;
      v24 = v21[3];
      v25 = v21[2];
      v21 += 4;
      *(_DWORD *)(v20 - 4) = v23 | (v22 << 8) | ((v25 | (v24 << 8)) << 16);
      v20 += 4;
    }
    while ( v3 > v10 );
  }

  return 0;
}
