unsigned int __fastcall AES_encrypt(unsigned __int8 *a1, _BYTE *a2, _DWORD *a3)
{
  _DWORD *v3; // r10
  unsigned int v4; // r7
  int v5; // r2
  unsigned int v6; // r12
  unsigned int v7; // r4
  unsigned int i; // r8
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r4
  int v13; // r3
  int v14; // r8
  int v15; // r6
  int v16; // r4
  int v17; // r0
  int v18; // r2
  unsigned int v19; // r8
  int v20; // r7
  int v21; // r5
  unsigned int v22; // r12
  unsigned int v23; // r7
  bool v24; // zf
  int v25; // r4
  unsigned int v26; // r6
  unsigned int v27; // r2
  char *v28; // r1
  unsigned int v29; // r11
  _DWORD *v30; // r8
  unsigned int v31; // r1
  int v32; // r0
  int v33; // r6
  int v34; // r3
  int v35; // r4
  int v36; // r1
  unsigned int v37; // r3
  int v38; // r3
  unsigned int v39; // r4
  int v40; // r6
  int v41; // r1
  unsigned int v42; // r3
  int v44; // [sp+4h] [bp-2Ch]
  int v45; // [sp+8h] [bp-28h]
  int v46; // [sp+8h] [bp-28h]
  int v47; // [sp+Ch] [bp-24h]
  int v48; // [sp+Ch] [bp-24h]
  int v49; // [sp+10h] [bp-20h]
  int v50; // [sp+10h] [bp-20h]
  int v51; // [sp+14h] [bp-1Ch]
  int v52; // [sp+14h] [bp-1Ch]
  int v53; // [sp+18h] [bp-18h]
  int v54; // [sp+1Ch] [bp-14h]
  int v55; // [sp+20h] [bp-10h]

  v3 = a3;
  v44 = a3[60];
  v4 = (((a1[9] << 16) | (a1[8] << 24)) ^ a1[11] | (a1[10] << 8)) ^ a3[2];
  v5 = *a3;
  v6 = (((a1[1] << 16) | (*a1 << 24)) ^ a1[3] | (a1[2] << 8)) ^ *v3;
  v7 = (((a1[5] << 16) | (a1[4] << 24)) ^ a1[7] | (a1[6] << 8)) ^ v3[1];
  v54 = v44 >> 1;
  for ( i = (((a1[13] << 16) | (a1[12] << 24)) ^ a1[15] | (a1[14] << 8)) ^ v3[3];
        ;
        i = *((_DWORD *)&Te0 + BYTE2(v19) + 256) ^ v3[3] ^ v9 ^ v55 )
  {
    v10 = *((_DWORD *)&Te0 + (unsigned __int8)v7 + 768);
    v45 = *((_DWORD *)&Te0 + HIBYTE(v6));
    v47 = *((_DWORD *)&Te0 + (unsigned __int8)i + 768);
    __pld(v3 + 20);
    __pld(v3 + 21);
    v46 = v45 ^ v47;
    v11 = BYTE2(v7);
    v48 = *((_DWORD *)&Te0 + (unsigned __int8)v6 + 768) ^ *((_DWORD *)&Te0 + HIBYTE(v7));
    v50 = *((_DWORD *)&Te0 + HIBYTE(v4)) ^ v10;
    v53 = *((_DWORD *)&Te0 + BYTE1(v7) + 512);
    v12 = BYTE1(i);
    v13 = BYTE2(i);
    v52 = *((_DWORD *)&Te0 + (unsigned __int8)v4 + 768) ^ *((_DWORD *)&Te0 + HIBYTE(i));
    v14 = v46 ^ v3[4] ^ *((_DWORD *)&Te0 + v11 + 256);
    v15 = *((_DWORD *)&Te0 + v12 + 512);
    v16 = *((_DWORD *)&Te0 + BYTE2(v6) + 256);
    v17 = v48 ^ v3[5] ^ *((_DWORD *)&Te0 + BYTE2(v4) + 256);
    v18 = *((_DWORD *)&Te0 + BYTE1(v6) + 512);
    v19 = v14 ^ *((_DWORD *)&Te0 + BYTE1(v4) + 512);
    v20 = v3[6];
    v21 = v3[7];
    v3 += 8;
    v22 = v17 ^ v15;
    v23 = v50 ^ v20 ^ *((_DWORD *)&Te0 + v13 + 256) ^ v18;
    v24 = v54 == 1;
    v25 = v21 ^ v52 ^ v16;
    v26 = v25 ^ v53;
    --v54;
    if ( v24 )
    {
      break;
    }

    v49 = *((_DWORD *)&Te0 + (unsigned __int8)v19 + 768) ^ *((_DWORD *)&Te0 + HIBYTE(v22));
    v55 = *((_DWORD *)&Te0 + BYTE1(v22) + 512);
    v51 = *((_DWORD *)&Te0 + HIBYTE(v23)) ^ *((_DWORD *)&Te0 + (unsigned __int8)v22 + 768);
    v6 = *((_DWORD *)&Te0 + BYTE2(v22) + 256)
       ^ *((_DWORD *)&Te0 + HIBYTE(v19))
       ^ *((_DWORD *)&Te0 + (unsigned __int8)v26 + 768)
       ^ *v3
       ^ *((_DWORD *)&Te0 + BYTE1(v23) + 512);
    v9 = *((_DWORD *)&Te0 + (unsigned __int8)v23 + 768) ^ *((_DWORD *)&Te0 + HIBYTE(v26));
    v7 = *((_DWORD *)&Te0 + BYTE1(v26) + 512) ^ v49 ^ v3[1] ^ *((_DWORD *)&Te0 + BYTE2(v23) + 256);
    v4 = v51 ^ v3[2] ^ *((_DWORD *)&Te0 + BYTE2(v26) + 256) ^ *((_DWORD *)&Te0 + BYTE1(v19) + 512);
  }

  v27 = v25 ^ v53;
  v28 = (char *)&Te0 + 4 * HIBYTE(v19);
  v29 = v19;
  v30 = &a3[8 * (v44 >> 1)];
  v31 = *((_DWORD *)v28 + 512) & 0xFF000000 ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v26 + 1024);
  v32 = *((_DWORD *)&Te0 + HIBYTE(v22) + 512);
  v33 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v29 + 1024);
  v34 = *((_DWORD *)&Te0 + BYTE1(v23)) & 0xFF00 ^ v31 ^ *v30 ^ *((_DWORD *)&Te0 + BYTE2(v22) + 768) & 0xFF0000;
  v35 = *((_DWORD *)&Te0 + HIBYTE(v23) + 512);
  a2[3] = v31 ^ *(_BYTE *)v30;
  a2[1] = BYTE2(v34);
  a2[2] = BYTE1(v34);
  *a2 = HIBYTE(v34);
  v36 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v22 + 1024);
  v37 = *((_DWORD *)&Te0 + BYTE1(v27))
      & 0xFF00
      ^ v33
      ^ v32
      & 0xFF000000
      ^ v30[1]
      ^ *((_DWORD *)&Te0 + BYTE2(v23) + 768)
      & 0xFF0000;
  a2[5] = BYTE2(v37);
  a2[7] = v37;
  a2[4] = HIBYTE(v37);
  a2[6] = BYTE1(v37);
  v38 = *((_DWORD *)&Te0 + HIBYTE(v27) + 512);
  v39 = v30[2]
      ^ v36
      ^ v35
      & 0xFF000000
      ^ *((_DWORD *)&Te0 + BYTE2(v27) + 768)
      & 0xFF0000
      ^ *((_DWORD *)&Te0 + BYTE1(v29))
      & 0xFF00;
  v40 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v23 + 1024);
  a2[11] = v39;
  a2[10] = BYTE1(v39);
  v41 = *((_DWORD *)&Te0 + BYTE2(v29) + 768);
  a2[8] = HIBYTE(v39);
  a2[9] = BYTE2(v39);
  v42 = v38 & 0xFF000000 ^ v40 ^ v30[3] ^ v41 & 0xFF0000 ^ *((_DWORD *)&Te0 + BYTE1(v22)) & 0xFF00;
  a2[15] = v42;
  a2[12] = HIBYTE(v42);
  a2[13] = BYTE2(v42);
  a2[14] = BYTE1(v42);
  return HIBYTE(v42);
}
