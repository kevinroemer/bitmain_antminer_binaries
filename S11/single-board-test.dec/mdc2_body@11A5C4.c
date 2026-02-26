_BYTE *__fastcall mdc2_body(_BYTE *result, unsigned __int8 *a2, unsigned int a3)
{
  _BYTE *v3; // r4
  char v5; // r11
  unsigned __int8 *v6; // r5
  char v7; // r9
  unsigned __int8 *v8; // r7
  unsigned __int8 *v9; // r6
  char v10; // r0
  int v11; // lr
  int v12; // r3
  int v13; // r8
  int v14; // r9
  int v15; // r8
  char v16; // r1^3
  unsigned int v17; // r2
  int v18; // r3
  int v19; // r0
  unsigned int v21; // [sp+8h] [bp-94h] BYREF
  int v22; // [sp+Ch] [bp-90h]
  int v23; // [sp+10h] [bp-8Ch] BYREF
  int v24; // [sp+14h] [bp-88h]
  int v25[33]; // [sp+18h] [bp-84h] BYREF

  v3 = result;
  if ( a3 )
  {
    v5 = result[12];
    v6 = a2;
    v7 = result[20];
    v8 = result + 12;
    v9 = result + 20;
    do
    {
      v10 = v7 & 0x9F | 0x20;
      v11 = v6[4];
      v12 = v6[7];
      v13 = (v6[6] << 16) | (v6[5] << 8);
      v14 = (v6[2] << 16) | (v6[1] << 8) | *v6 | (v6[3] << 24);
      v3[12] = v5 & 0x9F | 0x40;
      v3[20] = v10;
      v15 = v13 | v11 | (v12 << 24);
      v23 = v14;
      v6 += 8;
      v21 = v14;
      v24 = v15;
      v22 = v15;
      DES_set_odd_parity(v8);
      DES_set_key_unchecked(v8, (int)v25);
      DES_encrypt1((int *)&v21, v25, 1);
      DES_set_odd_parity(v9);
      DES_set_key_unchecked(v9, (int)v25);
      DES_encrypt1(&v23, v25, 1);
      v16 = HIBYTE(v14) ^ HIBYTE(v21);
      v17 = v15 ^ v24;
      v5 = v14 ^ v21;
      v18 = v15 ^ v22;
      LOBYTE(v15) = (v14 ^ v21) >> 16;
      v19 = v14 ^ v23;
      LOBYTE(v14) = (unsigned __int16)(v14 ^ v21) >> 8;
      v3[14] = v15;
      v3[24] = v18;
      v3[15] = v16;
      v3[21] = BYTE1(v19);
      v3[22] = BYTE2(v19);
      v3[17] = BYTE1(v17);
      v3[13] = v14;
      v7 = v19;
      v3[27] = HIBYTE(v18);
      v3[23] = HIBYTE(v19);
      result = (_BYTE *)HIWORD(v17);
      v3[16] = v17;
      v3[12] = v5;
      v3[20] = v7;
      v3[18] = BYTE2(v17);
      v3[19] = HIBYTE(v17);
      v3[25] = BYTE1(v18);
      v3[26] = BYTE2(v18);
    }
    while ( a3 > v6 - a2 );
  }

  return result;
}
