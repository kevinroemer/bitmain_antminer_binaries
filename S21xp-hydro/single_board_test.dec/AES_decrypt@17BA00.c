int __fastcall AES_decrypt(unsigned __int8 *a1, _BYTE *a2, _DWORD *a3)
{
  _DWORD *v3; // r9
  int v4; // r11
  int v5; // r5
  unsigned int v6; // r10
  unsigned int v7; // r0
  unsigned int v8; // r6
  unsigned int i; // r1
  int v10; // r12
  int v11; // r1
  int v12; // r12
  int v13; // r5
  int v14; // r8
  int v15; // r4
  int v16; // r7
  int v17; // r1
  int v18; // r4
  int v19; // r3
  int v20; // r8
  int v21; // r6
  unsigned int v22; // r8
  int v23; // r3
  int v24; // r7
  int v25; // r4
  unsigned int v26; // r5
  unsigned int v27; // r0
  unsigned int v28; // r2
  __int16 v29; // r10
  unsigned int v30; // r11
  _DWORD *v31; // r9
  int v32; // r6
  int v33; // r12
  int v34; // r1
  int v35; // r7
  int v36; // r1
  int v37; // r5
  int v38; // r8
  int v39; // r6
  int v40; // r0
  int v41; // r3
  int v42; // r3
  int v43; // r7
  int v44; // r6
  int result; // r0
  int v46; // [sp+0h] [bp-18h]
  int v47; // [sp+4h] [bp-14h]
  int v48; // [sp+4h] [bp-14h]
  int v49; // [sp+4h] [bp-14h]
  int v50; // [sp+8h] [bp-10h]
  int v51; // [sp+8h] [bp-10h]
  int v54; // [sp+14h] [bp-4h]

  v3 = a3;
  v4 = (((a1[9] << 16) | (a1[8] << 24)) ^ a1[11] | (a1[10] << 8)) ^ a3[2];
  v5 = (((a1[13] << 16) | (a1[12] << 24)) ^ a1[15] | (a1[14] << 8)) ^ a3[3];
  v54 = (int)a3[60] >> 1;
  v6 = (((a1[5] << 16) | (a1[4] << 24)) ^ a1[7] | (a1[6] << 8)) ^ a3[1];
  v50 = v54;
  v7 = (((a1[1] << 16) | (*a1 << 24)) ^ a1[3] | (a1[2] << 8)) ^ *a3;
  v8 = v4;
  for ( i = v5;
        ;
        i = v11
          ^ *((_DWORD *)&unk_21B51C + HIBYTE(v28) + 194)
          ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v22 - 62)
          ^ v3[3]
          ^ *((_DWORD *)&unk_21B51C + BYTE1(v26) + 706) )
  {
    __pld(v3 + 20);
    v48 = *((_DWORD *)&unk_21B51C + HIBYTE(v6) + 194) ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v8 - 62);
    v12 = *((_DWORD *)&unk_21B51C + HIBYTE(v8) + 194) ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)i - 62);
    v13 = *((_DWORD *)&unk_21B51C + BYTE1(i) + 706);
    v14 = *((_DWORD *)&unk_21B51C + BYTE2(i) + 450);
    v15 = *((_DWORD *)&unk_21B51C + (unsigned __int8)v7 - 62) ^ *((_DWORD *)&unk_21B51C + HIBYTE(i) + 194);
    v16 = *((_DWORD *)&unk_21B51C + BYTE2(v7) + 450);
    v17 = BYTE2(v8);
    v46 = v15;
    v18 = v3[5];
    v19 = *((_DWORD *)&unk_21B51C + BYTE1(v8) + 706);
    v20 = v3[4]
        ^ *((_DWORD *)&unk_21B51C + HIBYTE(v7) + 194)
        ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v6 - 62)
        ^ v14;
    v21 = *((_DWORD *)&unk_21B51C + BYTE2(v6) + 450);
    __pld(v3 + 21);
    v22 = v20 ^ v19;
    v23 = v3[7];
    v24 = v48 ^ v18 ^ v16;
    v25 = v3[6];
    v26 = v13 ^ v24;
    v3 += 8;
    v27 = *((_DWORD *)&unk_21B51C + BYTE1(v7) + 706) ^ v12 ^ v25 ^ v21;
    v28 = *((_DWORD *)&unk_21B51C + BYTE1(v6) + 706) ^ *((_DWORD *)&unk_21B51C + v17 + 450) ^ v23 ^ v46;
    if ( !--v50 )
    {
      break;
    }

    v47 = *((_DWORD *)&unk_21B51C + HIBYTE(v26) + 194) ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v27 - 62);
    v10 = *((_DWORD *)&unk_21B51C + HIBYTE(v27) + 194) ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v28 - 62);
    v11 = *((_DWORD *)&unk_21B51C + BYTE2(v27) + 450);
    v7 = *((_DWORD *)&unk_21B51C + HIBYTE(v22) + 194)
       ^ *((_DWORD *)&unk_21B51C + (unsigned __int8)v26 - 62)
       ^ *v3
       ^ *((_DWORD *)&unk_21B51C + BYTE2(v28) + 450)
       ^ *((_DWORD *)&unk_21B51C + BYTE1(v27) + 706);
    v6 = v47 ^ v3[1] ^ *((_DWORD *)&unk_21B51C + BYTE2(v22) + 450) ^ *((_DWORD *)&unk_21B51C + BYTE1(v28) + 706);
    v8 = v10 ^ v3[2] ^ *((_DWORD *)&unk_21B51C + BYTE2(v26) + 450) ^ *((_DWORD *)&unk_21B51C + BYTE1(v22) + 706);
  }

  v29 = v22;
  v30 = v26;
  v31 = &a3[8 * v54];
  v32 = *((unsigned __int8 *)&unk_21B51C + (unsigned __int8)v27 + 3848);
  v49 = *((unsigned __int8 *)&unk_21B51C + HIBYTE(v26) + 3848);
  v33 = *((unsigned __int8 *)&unk_21B51C + BYTE2(v22) + 3848);
  v34 = *v31
      ^ *((unsigned __int8 *)&unk_21B51C + (unsigned __int8)v26 + 3848)
      ^ (*((unsigned __int8 *)&unk_21B51C + HIBYTE(v22) + 3848) << 24)
      ^ (*((unsigned __int8 *)&unk_21B51C + BYTE2(v28) + 3848) << 16)
      ^ (*((unsigned __int8 *)&unk_21B51C + BYTE1(v27) + 3848) << 8);
  v35 = *((unsigned __int8 *)&unk_21B51C + BYTE1(v28) + 3848);
  a2[3] = *(_BYTE *)v31 ^ *((_BYTE *)&unk_21B51C + (unsigned __int8)v26 + 3848);
  *a2 = HIBYTE(v34);
  a2[2] = BYTE1(v34);
  a2[1] = BYTE2(v34);
  v36 = *((unsigned __int8 *)&unk_21B51C + HIBYTE(v28) + 3848);
  v37 = v31[1] ^ v32;
  v51 = *((unsigned __int8 *)&unk_21B51C + (unsigned __int8)v28 + 3848);
  v38 = *((unsigned __int8 *)&unk_21B51C + HIBYTE(v27) + 3848);
  v39 = *((unsigned __int8 *)&unk_21B51C + BYTE2(v30) + 3848);
  v40 = *((unsigned __int8 *)&unk_21B51C + BYTE2(v27) + 3848);
  v41 = v37 ^ (v49 << 24) ^ (v33 << 16) ^ (v35 << 8);
  a2[7] = v37;
  a2[5] = BYTE2(v41);
  a2[6] = (unsigned __int16)(v37 ^ ((_WORD)v35 << 8)) >> 8;
  a2[4] = HIBYTE(v41);
  v42 = *((unsigned __int8 *)&unk_21B51C + BYTE1(v30) + 3848);
  v43 = *((unsigned __int8 *)&unk_21B51C + (unsigned __int8)v29 + 3848);
  v44 = v51 ^ v31[2] ^ (v38 << 24) ^ (v39 << 16) ^ (*((unsigned __int8 *)&unk_21B51C + HIBYTE(v29) + 3848) << 8);
  a2[11] = v44;
  a2[8] = HIBYTE(v44);
  a2[9] = BYTE2(v44);
  a2[10] = BYTE1(v44);
  result = v31[3] ^ v43 ^ (v36 << 24) ^ (v40 << 16) ^ (v42 << 8);
  a2[15] = result;
  a2[12] = HIBYTE(result);
  a2[13] = BYTE2(result);
  a2[14] = BYTE1(result);
  return result;
}
