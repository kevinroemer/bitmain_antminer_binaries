_DWORD *__fastcall DES_set_key_unchecked(unsigned __int8 *a1, int a2)
{
  char *v2; // r11
  int v3; // r5
  unsigned int v4; // r0
  int v5; // r4
  unsigned int v6; // r2
  unsigned int v7; // r3
  int v8; // r4
  int v9; // r3
  unsigned int v10; // r2
  int v11; // r0
  int v12; // r2
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r3
  unsigned int v17; // r2
  unsigned int v18; // r3
  unsigned int v19; // r2
  int v20; // r0
  int v21; // r4
  int v22; // r12
  int v23; // r3
  int v24; // r2
  int v25; // r4
  int v26; // r9
  int v27; // r12
  int v28; // r7
  unsigned int v29; // r4
  unsigned int v30; // r0
  int v31; // r5
  _DWORD *result; // r0
  _DWORD *v33; // [sp+0h] [bp-8h]

  v2 = (char *)(a2 + 24);
  v3 = (a1[2] << 16) | (a1[1] << 8) | *a1 | (a1[3] << 24);
  v4 = (a1[6] << 16) | (a1[5] << 8) | a1[4] | (a1[7] << 24);
  v33 = &unk_21DC7C;
  v5 = (v3 ^ (v4 >> 4)) & 0xF0F0F0F;
  v6 = v5 ^ v3 ^ (v5 ^ v3 ^ ((v5 ^ v3) << 18)) & 0xCCCC0000 ^ (((v5 ^ v3 ^ ((v5 ^ v3) << 18)) & 0xCCCC0000) >> 18);
  v7 = v4
     ^ (16 * v5)
     ^ (v4
      ^ (16 * v5)
      ^ ((v4 ^ (16 * v5)) << 18))
     & 0xCCCC0000
     ^ (((v4 ^ (16 * v5) ^ ((v4 ^ (16 * v5)) << 18)) & 0xCCCC0000) >> 18);
  v8 = (v6 ^ (v7 >> 1)) & 0x55555555;
  v9 = v7 ^ (2 * v8);
  v10 = v6 ^ v8;
  v11 = (v9 ^ (v10 >> 8)) & 0xFF00FF;
  v12 = v10 ^ (v11 << 8);
  v13 = v11 ^ v9;
  v14 = (v12 ^ (v13 >> 1)) & 0x55555555;
  v15 = v13 ^ (2 * v14);
  v16 = v14 ^ v12;
  v17 = v15 & 0xFF00 | ((v16 & 0xF0000000) >> 4);
  v18 = v16 & 0xFFFFFFF;
  v19 = v17 | ((unsigned __int8)v15 << 16) | BYTE2(v15);
  do
  {
    v20 = (v18 << 26) | (v18 >> 2);
    v21 = v33[1];
    v22 = (v19 << 26) | (v19 >> 2);
    v23 = (v18 << 27) | (v18 >> 1);
    v24 = (v19 << 27) | (v19 >> 1);
    ++v33;
    if ( !v21 )
    {
      v20 = v23;
      v22 = v24;
    }

    v18 = v20 & 0xFFFFFFF;
    v19 = v22 & 0xFFFFFFF;
    v25 = *(_DWORD *)&odd_parity[4 * (((v22 & 0xFFFFFFFu) >> 22) & 0x30 | ((v22 & 0xFFFFFFFu) >> 21) & 0xF) + 2240];
    v26 = *(_DWORD *)&odd_parity[4 * (((v20 & 0xFFFFFFFu) >> 7) & 0x3C | ((unsigned __int8)v20 >> 6)) + 704];
    v27 = *(_DWORD *)&odd_parity[4 * (((v22 & 0xFFFFFFFu) >> 15) & 0x3F) + 1984]
        | *(_DWORD *)&odd_parity[4 * (v22 & 0x3F) + 1472]
        | *(_DWORD *)&odd_parity[4 * (((v22 & 0xFFFFFFFu) >> 8) & 0x3C | ((v22 & 0xFFFFFFFu) >> 7) & 3) + 1728];
    v28 = *(_DWORD *)&odd_parity[4 * (((v20 & 0xFFFFFFFu) >> 14) & 0x30 | ((v20 & 0xFFFFFFFu) >> 13) & 0xF) + 960];
    __pld(v2);
    v29 = v27 | v25;
    v30 = v26
        | v28
        | *(_DWORD *)&odd_parity[4 * (v20 & 0x3F) + 448]
        | *(_DWORD *)&odd_parity[4
                               * (((v20 & 0xFFFFFFFu) >> 21) & 6
                                | ((v20 & 0xFFFFFFFu) >> 20) & 1
                                | ((v20 & 0xFFFFFFFu) >> 22) & 0x38)
                               + 1216];
    v31 = (unsigned __int16)v30;
    *((_DWORD *)v2 - 5) = __ROR4__((HIWORD(v29) << 16) | HIWORD(v30), 26);
    result = v33;
    *((_DWORD *)v2 - 6) = __ROR4__(v31 | (v29 << 16), 30);
    v2 += 8;
  }
  while ( v33 != (_DWORD *)&unk_21DCBC );

  return result;
}
