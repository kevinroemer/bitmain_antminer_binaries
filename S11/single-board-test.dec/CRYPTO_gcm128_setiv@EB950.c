int __fastcall CRYPTO_gcm128_setiv(unsigned int a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v4; // r6
  _BYTE *v5; // r5
  int v6; // r1
  unsigned int v7; // r7
  char v8; // r3
  char v9; // r10
  char v10; // r9
  char v11; // r8
  char v12; // r12
  char v13; // lr
  char v14; // r11
  char v15; // r2
  char v16; // r2
  unsigned int v17; // r3
  unsigned int v18; // r3
  unsigned int v19; // r2
  unsigned int v20; // r7
  bool v21; // cf
  char v22; // r0
  unsigned int v23; // r3
  int v24; // r0
  int v25; // r0
  unsigned int v26; // r5
  unsigned int v27; // r0
  char v28; // r0
  int v29; // r2
  char v30; // r3
  unsigned int v31; // r6
  unsigned int v32; // r5
  int result; // r0
  int v34; // r0
  int v35; // r1
  int v36; // r2
  char v37; // [sp+0h] [bp-34h]
  char v38; // [sp+4h] [bp-30h]
  char v39; // [sp+8h] [bp-2Ch]
  char v40; // [sp+Ch] [bp-28h]
  char v41; // [sp+10h] [bp-24h]
  char v42; // [sp+14h] [bp-20h]
  char v43; // [sp+18h] [bp-1Ch]
  char v44; // [sp+1Ch] [bp-18h]
  int v45; // [sp+20h] [bp-14h]
  unsigned int v46; // [sp+24h] [bp-10h]

  v4 = (unsigned int)a2;
  v46 = a3;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 360) = 0;
  if ( a3 == 12 )
  {
    v34 = *a2;
    v35 = a2[1];
    v32 = 2;
    v36 = *(_DWORD *)(v4 + 8);
    *(_DWORD *)a1 = v34;
    *(_DWORD *)(a1 + 4) = v35;
    *(_DWORD *)(a1 + 8) = v36;
    *(_BYTE *)(a1 + 15) = 1;
    goto LABEL_xB76;
  }

  if ( a3 <= 15 )
  {
    v18 = a3;
    v45 = a1 + 96;
    if ( !a3 )
    {
      goto LABEL_xB16;
    }
  }
  else
  {
    v5 = a2;
    v6 = a1 + 96;
    v7 = a3;
    v8 = 0;
    v39 = 0;
    v9 = 0;
    v38 = 0;
    v10 = 0;
    v37 = 0;
    v11 = 0;
    v40 = 0;
    v12 = 0;
    v41 = 0;
    v13 = 0;
    v42 = 0;
    v14 = 0;
    v43 = 0;
    v15 = 0;
    v44 = 0;
    v45 = a1 + 96;
    while ( 1 )
    {
      v7 -= 16;
      *(_BYTE *)a1 = v15 ^ *v5;
      *(_BYTE *)(a1 + 1) = v14 ^ v5[1];
      *(_BYTE *)(a1 + 2) = v13 ^ v5[2];
      *(_BYTE *)(a1 + 3) = v12 ^ v5[3];
      *(_BYTE *)(a1 + 4) = v11 ^ v5[4];
      *(_BYTE *)(a1 + 5) = v10 ^ v5[5];
      *(_BYTE *)(a1 + 6) = v5[6] ^ v44;
      *(_BYTE *)(a1 + 7) = v9 ^ v5[7];
      *(_BYTE *)(a1 + 8) = v5[8] ^ v43;
      *(_BYTE *)(a1 + 9) = v5[9] ^ v42;
      *(_BYTE *)(a1 + 10) = v5[10] ^ v41;
      *(_BYTE *)(a1 + 11) = v5[11] ^ v40;
      *(_BYTE *)(a1 + 12) = v5[12] ^ v37;
      *(_BYTE *)(a1 + 13) = v5[13] ^ v38;
      *(_BYTE *)(a1 + 14) = v5[14] ^ v39;
      v16 = v5[15];
      v5 += 16;
      *(_BYTE *)(a1 + 15) = v8 ^ v16;
      gcm_gmult_4bit((_BYTE *)a1, v6);
      if ( v7 <= 15 )
      {
        break;
      }

      v15 = *(_BYTE *)a1;
      v44 = *(_BYTE *)(a1 + 6);
      v43 = *(_BYTE *)(a1 + 8);
      v42 = *(_BYTE *)(a1 + 9);
      v41 = *(_BYTE *)(a1 + 10);
      v40 = *(_BYTE *)(a1 + 11);
      v14 = *(_BYTE *)(a1 + 1);
      v13 = *(_BYTE *)(a1 + 2);
      v38 = *(_BYTE *)(a1 + 13);
      v12 = *(_BYTE *)(a1 + 3);
      v11 = *(_BYTE *)(a1 + 4);
      v10 = *(_BYTE *)(a1 + 5);
      v9 = *(_BYTE *)(a1 + 7);
      v8 = *(_BYTE *)(a1 + 15);
      v6 = v45;
      v37 = *(_BYTE *)(a1 + 12);
      v39 = *(_BYTE *)(a1 + 14);
    }

    v17 = (v46 - 16) & 0xFFFFFFF0;
    v46 &= 15u;
    v4 += v17 + 16;
    v18 = v46;
    if ( !v46 )
    {
      goto LABEL_xB16;
    }
  }

  v19 = v18;
  v20 = v18 >> 2;
  v21 = v4 >= a1 + 4;
  if ( v4 < a1 + 4 )
  {
    v21 = a1 >= v4 + 4;
  }

  v22 = v21;
  if ( (v4 & 3) != 0 )
  {
    v22 = 0;
  }

  v23 = 4 * v20;
  if ( v19 > 3 )
  {
    v24 = v22 & 1;
  }
  else
  {
    v24 = 0;
  }

  v25 = v24 ^ 1;
  if ( !v20 )
  {
    v25 |= 1u;
  }

  if ( v25 )
  {
    v27 = v19;
    v23 = 0;
  }
  else
  {
    v26 = 0;
    do
    {
      ++v26;
      *(_DWORD *)(a1 + v25) ^= *(_DWORD *)(v4 + v25);
      v25 += 4;
    }
    while ( v20 > v26 );

    if ( v46 == v23 )
    {
      goto LABEL_xB0E;
    }

    v27 = v46;
  }

  do
  {
    *(_BYTE *)(a1 + v23) ^= *(_BYTE *)(v4 + v23);
    ++v23;
  }
  while ( v27 > v23 );

LABEL_xB0E:
  gcm_gmult_4bit((_BYTE *)a1, v45);

LABEL_xB16:
  v28 = (a3 >> 13) ^ *(_BYTE *)(a1 + 13);
  v29 = (a3 >> 29) ^ *(unsigned __int8 *)(a1 + 11);
  v30 = (8 * a3) ^ *(_BYTE *)(a1 + 15);
  v31 = *(unsigned __int8 *)(a1 + 14) ^ (((8 * a3) >> 8) | (a3 >> 29 << 24));
  *(_BYTE *)(a1 + 12) ^= (8 * a3) >> 24;
  *(_BYTE *)(a1 + 13) = v28;
  *(_BYTE *)(a1 + 11) = v29;
  *(_BYTE *)(a1 + 15) = v30;
  *(_BYTE *)(a1 + 14) = v31;
  gcm_gmult_4bit((_BYTE *)a1, v45);
  v32 = _byteswap_ulong(*(_DWORD *)(a1 + 12)) + 1;

LABEL_xB76:
  result = (*(int (__fastcall **)(unsigned int, unsigned int, _DWORD))(a1 + 368))(a1, a1 + 32, *(_DWORD *)(a1 + 372));
  *(_BYTE *)(a1 + 15) = v32;
  *(_BYTE *)(a1 + 12) = HIBYTE(v32);
  *(_BYTE *)(a1 + 13) = BYTE2(v32);
  *(_BYTE *)(a1 + 14) = BYTE1(v32);
  return result;
}
