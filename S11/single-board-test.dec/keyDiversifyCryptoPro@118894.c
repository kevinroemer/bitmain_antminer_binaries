int __fastcall keyDiversifyCryptoPro(int *a1, _DWORD *a2, int a3, unsigned __int8 *a4)
{
  int v5; // r7
  int v8; // r5
  int v9; // r0
  int v10; // r2
  int v11; // r0
  int v12; // r7
  int v13; // r2
  char v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int result; // r0
  int v25[3]; // [sp+8h] [bp-Ch] BYREF

  v5 = a2[2];
  v8 = 0;
  v9 = a2[1];
  v10 = a2[3];
  *(_DWORD *)a4 = *a2;
  *((_DWORD *)a4 + 1) = v9;
  *((_DWORD *)a4 + 2) = v5;
  *((_DWORD *)a4 + 3) = v10;
  v11 = a2[5];
  v12 = a2[6];
  v13 = a2[7];
  *((_DWORD *)a4 + 4) = a2[4];
  *((_DWORD *)a4 + 5) = v11;
  *((_DWORD *)a4 + 6) = v12;
  *((_DWORD *)a4 + 7) = v13;
  do
  {
    v14 = *(_BYTE *)(a3 + v8);
    v15 = *a4 | (a4[3] << 24) | (a4[1] << 8) | (a4[2] << 16);
    if ( (v14 & 1) != 0 )
    {
      v16 = *a4 | (a4[3] << 24) | (a4[1] << 8) | (a4[2] << 16);
    }
    else
    {
      v16 = 0;
    }

    v17 = a4[4] | (a4[7] << 24) | (a4[5] << 8) | (a4[6] << 16);
    if ( (*(_BYTE *)(a3 + v8) & 1) != 0 )
    {
      v15 = 0;
    }

    if ( (*(_BYTE *)(a3 + v8) & 2) != 0 )
    {
      v16 += v17;
    }
    else
    {
      v15 += v17;
    }

    ++v8;
    v18 = (a4[9] << 8) | (a4[10] << 16) | a4[8] | (a4[11] << 24);
    if ( (v14 & 4) != 0 )
    {
      v16 += v18;
    }
    else
    {
      v15 += v18;
    }

    v19 = (a4[13] << 8) | (a4[14] << 16) | a4[12] | (a4[15] << 24);
    if ( (v14 & 8) != 0 )
    {
      v16 += v19;
    }
    else
    {
      v15 += v19;
    }

    v20 = (a4[17] << 8) | (a4[18] << 16) | a4[16] | (a4[19] << 24);
    if ( (v14 & 0x10) != 0 )
    {
      v16 += v20;
    }
    else
    {
      v15 += v20;
    }

    v21 = (a4[21] << 8) | (a4[22] << 16) | a4[20] | (a4[23] << 24);
    if ( (v14 & 0x20) != 0 )
    {
      v16 += v21;
    }
    else
    {
      v15 += v21;
    }

    v22 = (a4[25] << 8) | (a4[26] << 16) | a4[24] | (a4[27] << 24);
    if ( (v14 & 0x40) != 0 )
    {
      v16 += v22;
    }
    else
    {
      v15 += v22;
    }

    v23 = a4[28] | (a4[31] << 24) | (a4[29] << 8) | (a4[30] << 16);
    if ( v14 < 0 )
    {
      v16 += v23;
    }
    else
    {
      v15 += v23;
    }

    v25[0] = v16;
    v25[1] = v15;
    gost_key(a1, a4);
    result = gost_enc_cfb(a1, v25, a4, a4, 4);
  }
  while ( v8 != 8 );

  return result;
}
