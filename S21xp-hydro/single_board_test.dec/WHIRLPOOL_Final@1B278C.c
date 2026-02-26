int __fastcall WHIRLPOOL_Final(_DWORD *a1, int a2)
{
  int v3; // r2
  bool v4; // zf
  int v5; // r3
  int v6; // r1
  char v7; // r0
  unsigned int v8; // r3
  int *v9; // r8
  size_t v10; // r2
  int v11; // r7
  int v12; // r6
  unsigned int v13; // r3
  char v14; // r11
  char v15; // r10
  char v16; // r12
  unsigned int v17; // r5
  char v18; // r11
  char v19; // r10
  unsigned int v20; // r12
  unsigned int v21; // r7
  char v22; // lr
  unsigned int v23; // r3
  char v24; // r11
  char v25; // r10
  int v26; // r9
  unsigned int v27; // r6
  unsigned int v28; // r5
  unsigned int v29; // r11
  unsigned int v30; // r10
  int v31; // r3
  int v32; // lr
  int v33; // r3
  int result; // r0
  _DWORD *v35; // r9
  int *v36; // r3
  int v37; // r5
  int v38; // r0
  int v39; // r1
  int v40; // r2

  v3 = *(_DWORD *)(a2 + 128) >> 3;
  v5 = *(_DWORD *)(a2 + 128) & 7;
  v4 = v5 == 0;
  if ( v5 )
  {
    v6 = a2 + v3;
    v5 = 128 >> v5;
    v7 = *(_BYTE *)(v6 + 64);
  }
  else
  {
    v7 = -128;
    v6 = a2 + v3;
  }

  if ( !v4 )
  {
    v7 |= v5;
  }

  v8 = v3 + 1;
  *(_BYTE *)(v6 + 64) = v7;
  if ( (unsigned int)(v3 + 1) > 32 )
  {
    if ( v8 <= 63 )
    {
      memset((void *)(a2 + v3 + 65), 0, 63 - v3);
    }

    v9 = (int *)(a2 + 64);
    whirlpool_block(a2, a2 + 64, 1);
    v10 = 32;
    v8 = 0;
    goto LABEL_x27E0;
  }

  if ( v3 != 31 )
  {
    v10 = 31 - v3;
    v9 = (int *)(a2 + 64);

LABEL_x27E0:
    memset((void *)(a2 + v8 + 64), 0, v10);
    goto LABEL_x27EC;
  }

  v9 = (int *)(a2 + 64);

LABEL_x27EC:
  v11 = *(_DWORD *)(a2 + 136);
  v12 = *(_DWORD *)(a2 + 140);
  v13 = *(_DWORD *)(a2 + 148);
  v14 = BYTE1(*(_DWORD *)(a2 + 132));
  v15 = BYTE2(*(_DWORD *)(a2 + 132));
  v16 = HIBYTE(*(_DWORD *)(a2 + 132));
  *(_BYTE *)(a2 + 127) = *(_DWORD *)(a2 + 132);
  v17 = *(_DWORD *)(a2 + 144);
  *(_BYTE *)(a2 + 126) = v14;
  v18 = BYTE2(v11);
  *(_BYTE *)(a2 + 125) = v15;
  v19 = HIBYTE(v11);
  *(_BYTE *)(a2 + 124) = v16;
  *(_BYTE *)(a2 + 123) = v11;
  *(_BYTE *)(a2 + 122) = BYTE1(v11);
  *(_BYTE *)(a2 + 118) = BYTE1(v12);
  v20 = v13 >> 8;
  *(_BYTE *)(a2 + 117) = BYTE2(v12);
  v21 = HIWORD(v13);
  *(_BYTE *)(a2 + 116) = HIBYTE(v12);
  v22 = HIBYTE(v13);
  v23 = *(_DWORD *)(a2 + 152);
  *(_BYTE *)(a2 + 121) = v18;
  v24 = BYTE1(v17);
  *(_BYTE *)(a2 + 120) = v19;
  v25 = BYTE2(v17);
  v26 = *(_DWORD *)(a2 + 156);
  *(_BYTE *)(a2 + 119) = v12;
  v27 = HIBYTE(v17);
  *(_BYTE *)(a2 + 115) = v17;
  v28 = v23 >> 8;
  *(_BYTE *)(a2 + 114) = v24;
  v29 = HIWORD(v23);
  *(_BYTE *)(a2 + 113) = v25;
  v30 = HIBYTE(v23);
  v31 = *(_DWORD *)(a2 + 148);
  *(_BYTE *)(a2 + 108) = v22;
  v32 = *(_DWORD *)(a2 + 152);
  *(_BYTE *)(a2 + 111) = v31;
  *(_BYTE *)(a2 + 112) = v27;
  *(_BYTE *)(a2 + 110) = v20;
  *(_BYTE *)(a2 + 109) = v21;
  *(_BYTE *)(a2 + 107) = v32;
  *(_BYTE *)(a2 + 106) = v28;
  *(_BYTE *)(a2 + 105) = v29;
  *(_BYTE *)(a2 + 104) = v30;
  *(_BYTE *)(a2 + 103) = v26;
  *(_BYTE *)(a2 + 101) = BYTE2(v26);
  v33 = *(_DWORD *)(a2 + 160);
  *(_BYTE *)(a2 + 102) = BYTE1(v26);
  *(_BYTE *)(a2 + 100) = HIBYTE(v26);
  *(_BYTE *)(a2 + 99) = v33;
  *(_BYTE *)(a2 + 98) = BYTE1(v33);
  *(_BYTE *)(a2 + 96) = HIBYTE(v33);
  *(_BYTE *)(a2 + 97) = BYTE2(v33);
  whirlpool_block(a2, v9, 1);
  result = (int)a1;
  if ( a1 )
  {
    v35 = a1;
    v36 = (int *)a2;
    do
    {
      v37 = *v36;
      v38 = v36[1];
      v39 = v36[2];
      v40 = v36[3];
      v36 += 4;
      *v35 = v37;
      v35[1] = v38;
      v35[2] = v39;
      v35[3] = v40;
      v35 += 4;
    }
    while ( v36 != v9 );

    memset((void *)a2, 0, 168u);
    return 1;
  }

  return result;
}
