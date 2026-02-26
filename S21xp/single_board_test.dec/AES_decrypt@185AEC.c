unsigned int __fastcall AES_decrypt(unsigned __int8 *a1, _BYTE *a2, _DWORD *a3)
{
  _DWORD *v3; // r9
  int v4; // r7
  int v5; // r1
  unsigned int v6; // r11
  unsigned int v7; // r2
  unsigned int v8; // r6
  unsigned int v9; // r0
  int v10; // r10
  int v11; // r8
  int v12; // r5
  int v13; // r4
  int v14; // r7
  char *v15; // r1
  int v16; // r2
  int v17; // r1
  int v18; // r7
  int v19; // lr
  int v20; // r5
  int v21; // r12
  int v22; // r10
  int v23; // r2
  int v24; // r0
  unsigned int v25; // r12
  unsigned int v26; // r8
  int v27; // r5
  int v28; // r6
  bool v29; // zf
  unsigned int v30; // r4
  unsigned int v31; // r2
  unsigned __int8 v32; // r11^2
  int v33; // r0
  int v34; // lr
  char *v35; // r9
  int v36; // r5
  int v37; // r0
  int v38; // r8
  int v39; // r6
  int v40; // r4
  int v41; // r1
  int v42; // r6
  int v43; // r0
  int v44; // r1
  unsigned int v45; // r3
  int v47; // [sp+0h] [bp-1Ch]
  _DWORD *v48; // [sp+0h] [bp-1Ch]
  int v49; // [sp+8h] [bp-14h]
  int v52; // [sp+14h] [bp-8h]

  v3 = a3 + 20;
  v4 = a3[1];
  v5 = a3[2];
  v52 = (int)a3[60] >> 1;
  v6 = (((a1[1] << 16) | (*a1 << 24)) ^ a1[3] | (a1[2] << 8)) ^ *a3;
  v47 = v52;
  v7 = (((a1[13] << 16) | (a1[12] << 24)) ^ a1[15] | (a1[14] << 8)) ^ a3[3];
  v8 = (((a1[5] << 16) | (a1[4] << 24)) ^ a1[7] | (a1[6] << 8)) ^ v4;
  v9 = (a1[11] ^ ((a1[9] << 16) | (a1[8] << 24)) | (a1[10] << 8)) ^ v5;
  while ( 1 )
  {
    v10 = *((_DWORD *)&unk_22DED4 + HIBYTE(v6) - 52) ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v8 + 204);
    v11 = *((_DWORD *)&unk_22DED4 + HIBYTE(v8) - 52) ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v9 + 204);
    v12 = *((_DWORD *)&unk_22DED4 + HIBYTE(v7) - 52);
    v13 = *((_DWORD *)&unk_22DED4 + (unsigned __int8)v6 + 204);
    v14 = *((_DWORD *)&unk_22DED4 + (unsigned __int8)v7 + 204);
    v15 = (char *)&unk_22DED4 + 4 * BYTE1(v7);
    v16 = *((_DWORD *)&unk_22DED4 + BYTE2(v7) + 460);
    v17 = *((_DWORD *)v15 + 716);
    v18 = *((_DWORD *)&unk_22DED4 + HIBYTE(v9) - 52) ^ v14;
    __pld(v3);
    v19 = v12 ^ v13;
    v20 = BYTE2(v9);
    v49 = *((_DWORD *)&unk_22DED4 + BYTE1(v6) + 716);
    v21 = *((_DWORD *)&unk_22DED4 + BYTE1(v9) + 716);
    v22 = v10 ^ *(v3 - 16) ^ v16;
    v23 = *((_DWORD *)&unk_22DED4 + BYTE1(v8) + 716);
    v24 = *((_DWORD *)&unk_22DED4 + BYTE2(v8) + 460) ^ v18 ^ *(v3 - 14);
    v25 = v22 ^ v21;
    v26 = v11 ^ *(v3 - 15) ^ *((_DWORD *)&unk_22DED4 + BYTE2(v6) + 460) ^ v17;
    v27 = *((_DWORD *)&unk_22DED4 + v20 + 460);
    v28 = v19 ^ *(v3 - 13);
    v29 = v47 == 1;
    __pld(v3 + 1);
    v3 += 8;
    v30 = v49 ^ v24;
    v31 = v23 ^ v27 ^ v28;
    --v47;
    if ( v29 )
    {
      break;
    }

    v6 = *((_DWORD *)&unk_22DED4 + HIBYTE(v25) - 52)
       ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v26 + 204)
       ^ *(v3 - 20)
       ^ *((_DWORD *)&unk_22DED4 + BYTE2(v31) + 460)
       ^ *((_DWORD *)&unk_22DED4 + BYTE1(v30) + 716);
    v8 = *((_DWORD *)&unk_22DED4 + BYTE1(v31) + 716)
       ^ *((_DWORD *)&unk_22DED4 + HIBYTE(v26) - 52)
       ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v30 + 204)
       ^ *(v3 - 19)
       ^ *((_DWORD *)&unk_22DED4 + BYTE2(v25) + 460);
    v9 = *((_DWORD *)&unk_22DED4 + BYTE1(v25) + 716)
       ^ *((_DWORD *)&unk_22DED4 + HIBYTE(v30) - 52)
       ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v31 + 204)
       ^ *(v3 - 18)
       ^ *((_DWORD *)&unk_22DED4 + BYTE2(v26) + 460);
    v7 = *((_DWORD *)&unk_22DED4 + BYTE2(v30) + 460)
       ^ *((_DWORD *)&unk_22DED4 + HIBYTE(v31) - 52)
       ^ *((_DWORD *)&unk_22DED4 + (unsigned __int8)v25 + 204)
       ^ *(v3 - 17)
       ^ *((_DWORD *)&unk_22DED4 + BYTE1(v26) + 716);
  }

  v32 = BYTE2(v26);
  v48 = &a3[8 * v52];
  v33 = *v48
      ^ *((unsigned __int8 *)&unk_22DED4 + (unsigned __int8)v26 + 3888)
      ^ (*((unsigned __int8 *)&unk_22DED4 + HIBYTE(v25) + 3888) << 24)
      ^ (*((unsigned __int8 *)&unk_22DED4 + BYTE2(v31) + 3888) << 16)
      ^ (*((unsigned __int8 *)&unk_22DED4 + BYTE1(v30) + 3888) << 8);
  v34 = *((unsigned __int8 *)&unk_22DED4 + (unsigned __int8)v30 + 3888);
  v35 = (char *)&unk_22DED4 + BYTE1(v26);
  a2[3] = *(_BYTE *)v48 ^ *((_BYTE *)&unk_22DED4 + (unsigned __int8)v26 + 3888);
  a2[1] = BYTE2(v33);
  a2[2] = BYTE1(v33);
  *a2 = HIBYTE(v33);
  v36 = *((unsigned __int8 *)&unk_22DED4 + HIBYTE(v31) + 3888);
  v37 = v34
      ^ v48[1]
      ^ (*((unsigned __int8 *)&unk_22DED4 + HIBYTE(v26) + 3888) << 24)
      ^ (*((unsigned __int8 *)&unk_22DED4 + BYTE2(v25) + 3888) << 16)
      ^ (*((unsigned __int8 *)&unk_22DED4 + BYTE1(v31) + 3888) << 8);
  v38 = *((unsigned __int8 *)&unk_22DED4 + (unsigned __int8)v31 + 3888);
  v39 = *((unsigned __int8 *)&unk_22DED4 + HIBYTE(v30) + 3888);
  a2[7] = v37;
  a2[4] = HIBYTE(v37);
  a2[5] = BYTE2(v37);
  a2[6] = BYTE1(v37);
  v40 = *((unsigned __int8 *)&unk_22DED4 + BYTE2(v30) + 3888);
  v41 = v38 ^ v48[2] ^ (v39 << 24);
  v42 = *((unsigned __int8 *)&unk_22DED4 + (unsigned __int8)v25 + 3888);
  v43 = (unsigned __int8)v35[3888];
  v44 = v41
      ^ (*((unsigned __int8 *)&unk_22DED4 + v32 + 3888) << 16)
      ^ (*((unsigned __int8 *)&unk_22DED4 + BYTE1(v25) + 3888) << 8);
  a2[11] = v44;
  a2[10] = BYTE1(v44);
  a2[9] = BYTE2(v44);
  a2[8] = HIBYTE(v44);
  v45 = v48[3] ^ v42 ^ (v36 << 24) ^ (v40 << 16) ^ (v43 << 8);
  a2[15] = v45;
  a2[12] = HIBYTE(v45);
  a2[13] = BYTE2(v45);
  a2[14] = BYTE1(v45);
  return HIBYTE(v45);
}
