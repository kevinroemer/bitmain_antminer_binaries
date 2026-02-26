unsigned int __fastcall Camellia_DecryptBlock_Rounds(int a1, unsigned __int8 *a2, int a3, _BYTE *a4)
{
  int v4; // r5
  int v5; // r4
  int v6; // r6
  int v7; // r1
  int v8; // r9
  _DWORD *v9; // r2
  int v10; // r0
  int v11; // r8
  int v12; // r12
  int v13; // t1
  int v14; // r7
  unsigned int v15; // r0
  int v16; // r12
  int v17; // r7
  int v18; // r1
  int v19; // t2
  unsigned int v20; // r12
  int v21; // r4
  unsigned int v22; // r7
  int v23; // r12
  int v24; // r7
  int v25; // r9
  int v26; // r5
  unsigned int v27; // r0
  unsigned int v28; // r7
  int v29; // r7
  int v30; // r8
  int v31; // r12
  int v32; // r8
  unsigned int v33; // r7
  int v34; // r12
  unsigned int v35; // r0
  int v36; // r7
  unsigned int v37; // r1
  int v38; // r0
  int v39; // r6
  unsigned int v40; // r5
  unsigned int v41; // r0
  int v42; // r5
  int v43; // r1
  unsigned int v44; // r7
  int v45; // r4
  int v46; // r1
  int v47; // r4
  int v48; // r5
  int v49; // t2
  int v50; // r0
  int v51; // r5
  int v52; // r6
  int v53; // r12
  char *v54; // r2
  int v55; // r3
  int v56; // r0
  int v57; // r1
  int v58; // r2
  int v59; // r3
  unsigned int v60; // r4
  int v61; // r5
  int v62; // r6
  int v64; // [sp+Ch] [bp-14h]
  _DWORD *v66; // [sp+14h] [bp-Ch]
  _DWORD *v67; // [sp+18h] [bp-8h]

  v67 = (_DWORD *)(a3 + (a1 << 6));
  v4 = (((a2[1] << 16) | (*a2 << 24)) ^ a2[3] | (a2[2] << 8)) ^ *v67;
  v5 = (((a2[13] << 16) | (a2[12] << 24)) ^ a2[15] | (a2[14] << 8)) ^ v67[3];
  v6 = (((a2[5] << 16) | (a2[4] << 24)) ^ a2[7] | (a2[6] << 8)) ^ v67[1];
  v66 = (_DWORD *)(a3 + 16);
  v7 = (((a2[9] << 16) | (a2[8] << 24)) ^ a2[11] | (a2[10] << 8)) ^ v67[2];
  v8 = v5;
  v9 = v67;
  while ( 1 )
  {
    v14 = *(v9 - 1);
    __pld(v9 - 18);
    v15 = *(v9 - 2);
    __pld(v9 - 17);
    __pld(v9 - 20);
    __pld(v9 - 19);
    v16 = Camellia_SBOX[(unsigned __int8)(v4 ^ v15) + 256]
        ^ Camellia_SBOX[(v4 ^ v15) >> 24]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v4 ^ v15) >> 8) + 768]
        ^ Camellia_SBOX[(unsigned __int8)((v4 ^ v15) >> 16) + 512];
    v17 = Camellia_SBOX[(unsigned __int8)((v14 ^ (unsigned int)v6) >> 16) + 768]
        ^ Camellia_SBOX[((v14 ^ (unsigned int)v6) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)(v14 ^ v6)]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v14 ^ v6) >> 8) + 256]
        ^ v16;
    v18 = v7 ^ v17;
    v19 = __ROR4__(v16, 8);
    v20 = v18 ^ *(v9 - 4);
    v21 = v17 ^ v19 ^ v8;
    v22 = v21 ^ *(v9 - 3);
    v23 = Camellia_SBOX[(unsigned __int8)v20 + 256]
        ^ Camellia_SBOX[HIBYTE(v20)]
        ^ Camellia_SBOX[BYTE1(v20) + 768]
        ^ Camellia_SBOX[BYTE2(v20) + 512];
    v24 = Camellia_SBOX[BYTE2(v22) + 768]
        ^ Camellia_SBOX[(unsigned __int8)v22]
        ^ Camellia_SBOX[HIBYTE(v22) + 512]
        ^ Camellia_SBOX[BYTE1(v22) + 256]
        ^ v23;
    v25 = v6 ^ __ROR4__(v23, 8) ^ v24;
    v26 = v4 ^ v24;
    v27 = v25 ^ *(v9 - 5);
    v28 = v26 ^ *(v9 - 6);
    v29 = Camellia_SBOX[(unsigned __int8)v28 + 256]
        ^ Camellia_SBOX[HIBYTE(v28)]
        ^ Camellia_SBOX[BYTE1(v28) + 768]
        ^ Camellia_SBOX[BYTE2(v28) + 512];
    v30 = Camellia_SBOX[(unsigned __int8)v27]
        ^ Camellia_SBOX[HIBYTE(v27) + 512]
        ^ Camellia_SBOX[BYTE1(v27) + 256]
        ^ Camellia_SBOX[BYTE2(v27) + 768]
        ^ v29;
    v31 = v30 ^ __ROR4__(v29, 8);
    v32 = v30 ^ v18;
    v33 = v32 ^ *(v9 - 8);
    v34 = v31 ^ v21;
    v35 = v34 ^ *(v9 - 7);
    v36 = Camellia_SBOX[BYTE2(v33) + 512]
        ^ Camellia_SBOX[HIBYTE(v33)]
        ^ Camellia_SBOX[(unsigned __int8)v33 + 256]
        ^ Camellia_SBOX[BYTE1(v33) + 768];
    v37 = *(v9 - 9);
    v38 = Camellia_SBOX[BYTE2(v35) + 768]
        ^ Camellia_SBOX[(unsigned __int8)v35]
        ^ Camellia_SBOX[HIBYTE(v35) + 512]
        ^ Camellia_SBOX[BYTE1(v35) + 256]
        ^ v36;
    v39 = v25 ^ __ROR4__(v36, 8) ^ v38;
    v64 = v26 ^ v38;
    v40 = v26 ^ v38 ^ *(v9 - 10);
    v41 = *(v9 - 12);
    v42 = Camellia_SBOX[BYTE2(v40) + 512]
        ^ Camellia_SBOX[(unsigned __int8)v40 + 256]
        ^ Camellia_SBOX[HIBYTE(v40)]
        ^ Camellia_SBOX[BYTE1(v40) + 768];
    v43 = Camellia_SBOX[(unsigned __int8)(v39 ^ v37)]
        ^ Camellia_SBOX[((v39 ^ v37) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v39 ^ v37) >> 8) + 256]
        ^ Camellia_SBOX[(unsigned __int8)(BYTE2(v39) ^ BYTE2(v37)) + 768]
        ^ v42;
    v44 = *(v9 - 11);
    v45 = v43 ^ __ROR4__(v42, 8);
    v46 = v43 ^ v32;
    v47 = v45 ^ v34;
    v48 = Camellia_SBOX[(unsigned __int8)(v46 ^ v41) + 256]
        ^ Camellia_SBOX[(v46 ^ v41) >> 24]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v46 ^ v41) >> 8) + 768]
        ^ Camellia_SBOX[(unsigned __int8)((v46 ^ v41) >> 16) + 512];
    v49 = __ROR4__(v48, 8);
    v50 = Camellia_SBOX[(unsigned __int8)(v47 ^ v44)]
        ^ Camellia_SBOX[((v47 ^ v44) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v47 ^ v44) >> 8) + 256]
        ^ Camellia_SBOX[(unsigned __int8)((v47 ^ v44) >> 16) + 768]
        ^ v48;
    v51 = v50 ^ v64;
    v52 = v39 ^ v49 ^ v50;
    if ( v66 == v9 - 12 )
    {
      break;
    }

    v10 = *(v9 - 14);
    v11 = *(v9 - 15);
    v12 = *(v9 - 13);
    v13 = *(v9 - 16);
    v9 -= 16;
    v6 = v52 ^ __ROR4__(v10 & v51, 31);
    v7 = (v47 | v11) ^ v46;
    v8 = v47 ^ __ROR4__(v7 & v13, 31);
    v4 = v51 ^ (v6 | v12);
  }

  v53 = v46;
  v54 = (char *)v67 - (((unsigned int)v67 - a3 - 64) & 0xFFFFFFC0);
  v55 = *((_DWORD *)v54 - 16);
  v56 = *((_DWORD *)v54 - 15);
  v57 = *((_DWORD *)v54 - 14);
  v58 = *((_DWORD *)v54 - 13);
  v59 = v53 ^ v55;
  a4[3] = v59;
  v60 = v47 ^ v56;
  *a4 = HIBYTE(v59);
  v61 = v51 ^ v57;
  v62 = v52 ^ v58;
  a4[7] = v60;
  a4[11] = v61;
  a4[15] = v62;
  a4[1] = BYTE2(v59);
  a4[2] = BYTE1(v59);
  a4[4] = HIBYTE(v60);
  a4[5] = BYTE2(v60);
  a4[6] = BYTE1(v60);
  a4[8] = HIBYTE(v61);
  a4[9] = BYTE2(v61);
  a4[10] = BYTE1(v61);
  a4[12] = HIBYTE(v62);
  a4[13] = BYTE2(v62);
  a4[14] = BYTE1(v62);
  return v60 >> 8;
}
