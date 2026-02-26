unsigned int __fastcall AES_encrypt(unsigned __int8 *a1, _BYTE *a2, _DWORD *a3)
{
  _DWORD *v3; // r11
  int v4; // r6
  int v5; // r4
  unsigned int v6; // r10
  unsigned int v7; // r2
  unsigned int v8; // r12
  unsigned int i; // r0
  int v10; // r4
  int v11; // lr
  int v12; // r7
  char *v13; // r5
  int v14; // r4
  int v15; // r8
  int v16; // r12
  int v17; // r9
  int v18; // r0
  int v19; // r1
  int v20; // r5
  unsigned int v21; // lr
  unsigned int v22; // r12
  unsigned int v23; // r0
  unsigned int v24; // r1
  unsigned int v25; // r9
  int v26; // r6
  unsigned int v27; // r2
  _DWORD *v28; // r10
  unsigned int v29; // r1
  int v30; // lr
  int v31; // r7
  unsigned int v32; // r1
  int v33; // r5
  int v34; // lr
  unsigned int v35; // r1
  int v36; // r5
  int v37; // r6
  int v38; // r2
  unsigned int v39; // r3
  int v41; // [sp+0h] [bp-1Ch]
  int v43; // [sp+10h] [bp-Ch]

  v3 = a3 + 20;
  v43 = (int)a3[60] >> 1;
  v4 = a3[3] ^ (a1[15] ^ ((a1[13] << 16) | (a1[12] << 24)) | (a1[14] << 8));
  v5 = a3[2];
  v6 = (((a1[1] << 16) | (*a1 << 24)) ^ a1[3] | (a1[2] << 8)) ^ *a3;
  v41 = v43;
  v7 = a3[1] ^ (a1[7] ^ ((a1[5] << 16) | (a1[4] << 24)) | (a1[6] << 8));
  v8 = (((a1[9] << 16) | (a1[8] << 24)) ^ a1[11] | (a1[10] << 8)) ^ v5;
  for ( i = v4; ; i = *((_DWORD *)&Te0 + BYTE1(v23) + 512) ^ v10 )
  {
    v11 = *((_DWORD *)&Te0 + HIBYTE(i)) ^ *((_DWORD *)&Te0 + (unsigned __int8)v8 + 768);
    v12 = *((_DWORD *)&Te0 + (unsigned __int8)v7 + 768) ^ *((_DWORD *)&Te0 + HIBYTE(v8));
    v13 = (char *)&Te0 + 4 * BYTE2(i);
    v14 = *((_DWORD *)&Te0 + BYTE2(v8) + 256);
    v15 = *((_DWORD *)&Te0 + HIBYTE(v6))
        ^ *((_DWORD *)&Te0 + (unsigned __int8)i + 768)
        ^ *(v3 - 16)
        ^ *((_DWORD *)&Te0 + BYTE2(v7) + 256);
    v16 = *((_DWORD *)&Te0 + BYTE1(v8) + 512);
    v17 = *((_DWORD *)&Te0 + HIBYTE(v7)) ^ *((_DWORD *)&Te0 + (unsigned __int8)v6 + 768) ^ *(v3 - 15) ^ v14;
    v18 = *((_DWORD *)&Te0 + BYTE1(i) + 512);
    v19 = *((_DWORD *)&Te0 + BYTE1(v6) + 512);
    v20 = *((_DWORD *)v13 + 256) ^ v12 ^ *(v3 - 14);
    v21 = v11 ^ *(v3 - 13) ^ *((_DWORD *)&Te0 + BYTE2(v6) + 256) ^ *((_DWORD *)&Te0 + BYTE1(v7) + 512);
    __pld(v3);
    v22 = v15 ^ v16;
    __pld(v3 + 1);
    v23 = v17 ^ v18;
    v24 = v19 ^ v20;
    v3 += 8;
    if ( !--v41 )
    {
      break;
    }

    v6 = *((_DWORD *)&Te0 + HIBYTE(v22))
       ^ *((_DWORD *)&Te0 + (unsigned __int8)v21 + 768)
       ^ *(v3 - 20)
       ^ *((_DWORD *)&Te0 + BYTE2(v23) + 256)
       ^ *((_DWORD *)&Te0 + BYTE1(v24) + 512);
    v10 = *((_DWORD *)&Te0 + BYTE2(v22) + 256)
        ^ *(v3 - 17)
        ^ *((_DWORD *)&Te0 + (unsigned __int8)v24 + 768)
        ^ *((_DWORD *)&Te0 + HIBYTE(v21));
    v7 = *((_DWORD *)&Te0 + BYTE2(v24) + 256)
       ^ *(v3 - 19)
       ^ *((_DWORD *)&Te0 + HIBYTE(v23))
       ^ *((_DWORD *)&Te0 + (unsigned __int8)v22 + 768)
       ^ *((_DWORD *)&Te0 + BYTE1(v21) + 512);
    v8 = *((_DWORD *)&Te0 + HIBYTE(v24))
       ^ *((_DWORD *)&Te0 + (unsigned __int8)v23 + 768)
       ^ *(v3 - 18)
       ^ *((_DWORD *)&Te0 + BYTE2(v21) + 256)
       ^ *((_DWORD *)&Te0 + BYTE1(v22) + 512);
  }

  v25 = v24;
  v26 = *((_DWORD *)&Te0 + HIBYTE(v23) + 512);
  v27 = v21;
  v28 = &a3[8 * v43];
  v29 = *((_DWORD *)&Te0 + BYTE1(v24))
      & 0xFF00
      ^ *((_DWORD *)&Te0 + BYTE2(v23) + 768)
      & 0xFF0000
      ^ *((_DWORD *)&Te0 + HIBYTE(v22) + 512)
      & 0xFF000000
      ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v21 + 1024)
      ^ *v28;
  a2[3] = v29;
  v30 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v22 + 1024);
  *a2 = HIBYTE(v29);
  a2[1] = BYTE2(v29);
  a2[2] = BYTE1(v29);
  v31 = *((_DWORD *)&Te0 + HIBYTE(v25) + 512);
  v32 = *((_DWORD *)&Te0 + BYTE1(v27))
      & 0xFF00
      ^ v26
      & 0xFF000000
      ^ v30
      ^ v28[1]
      ^ *((_DWORD *)&Te0 + BYTE2(v25) + 768)
      & 0xFF0000;
  v33 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v23 + 1024);
  a2[7] = v30 ^ *((_BYTE *)v28 + 4);
  a2[4] = HIBYTE(v32);
  v34 = *((_DWORD *)&Te0 + BYTE2(v27) + 768);
  a2[5] = BYTE2(v32);
  a2[6] = BYTE1(v32);
  v35 = v31 & 0xFF000000 ^ v33 ^ v28[2] ^ v34 & 0xFF0000 ^ *((_DWORD *)&Te0 + BYTE1(v22)) & 0xFF00;
  v36 = *((_DWORD *)&Te0 + HIBYTE(v27) + 512);
  v37 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v25 + 1024);
  a2[11] = v35;
  v38 = *((_DWORD *)&Te0 + BYTE2(v22) + 768);
  a2[8] = HIBYTE(v35);
  a2[9] = BYTE2(v35);
  a2[10] = BYTE1(v35);
  v39 = *((_DWORD *)&Te0 + BYTE1(v23)) & 0xFF00 ^ v38 & 0xFF0000 ^ v28[3] ^ v37 ^ v36 & 0xFF000000;
  a2[15] = v39;
  a2[12] = HIBYTE(v39);
  a2[13] = BYTE2(v39);
  a2[14] = BYTE1(v39);
  return HIBYTE(v39);
}
