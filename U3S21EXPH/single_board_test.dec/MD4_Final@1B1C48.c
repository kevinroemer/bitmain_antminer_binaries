int __fastcall MD4_Final(int a1, int a2)
{
  int v2; // r2
  unsigned __int8 *v4; // r6
  int v6; // r0
  size_t v7; // r2
  int v8; // r3
  int v9; // r7
  int v10; // r3

  v2 = *(_DWORD *)(a2 + 88);
  v4 = (unsigned __int8 *)(a2 + 24);
  v6 = v2 + 1;
  *(_BYTE *)(a2 + 24 + v2) = -128;
  if ( (unsigned int)(v2 + 1) > 56 )
  {
    memset(&v4[v6], 0, 63 - v2);
    md4_block_data_order((int *)a2, v4, 1);
    v7 = 56;
    v6 = 0;
  }
  else
  {
    v7 = 55 - v2;
  }

  memset(&v4[v6], 0, v7);
  v8 = *(_DWORD *)(a2 + 20);
  v9 = *(_DWORD *)(a2 + 16);
  *(_BYTE *)(a2 + 84) = v8;
  *(_BYTE *)(a2 + 80) = v9;
  *(_BYTE *)(a2 + 86) = BYTE2(v8);
  *(_BYTE *)(a2 + 87) = HIBYTE(v8);
  *(_BYTE *)(a2 + 81) = BYTE1(v9);
  *(_BYTE *)(a2 + 82) = BYTE2(v9);
  *(_BYTE *)(a2 + 83) = HIBYTE(v9);
  *(_BYTE *)(a2 + 85) = BYTE1(v8);
  md4_block_data_order((int *)a2, v4, 1);
  *(_DWORD *)(a2 + 88) = 0;
  memset(v4, 0, 64u);
  v10 = *(_DWORD *)a2;
  *(_WORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 2) = BYTE2(v10);
  *(_BYTE *)(a1 + 3) = HIBYTE(v10);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  return 1;
}
