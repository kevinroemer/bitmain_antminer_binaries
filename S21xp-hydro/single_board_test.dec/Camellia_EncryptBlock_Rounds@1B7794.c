unsigned int __fastcall Camellia_EncryptBlock_Rounds(int a1, unsigned __int8 *a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // r3
  int v5; // r0
  _DWORD *v6; // r2
  int v7; // r6
  int v8; // r5
  int v9; // r0
  int v10; // r4
  int v11; // r1
  int v12; // r6
  int v13; // r12
  int v14; // r0
  unsigned int v15; // r0
  unsigned int v16; // r7
  int v17; // r8
  int v18; // r7
  int v19; // r10
  int v20; // r7
  unsigned int v21; // r8
  int v22; // r4
  unsigned int v23; // r12
  int v24; // r10
  int v25; // t2
  int v26; // r10
  int v27; // r9
  int v28; // r5
  unsigned int v29; // r0
  unsigned int v30; // r12
  int v31; // r12
  int v32; // r8
  int v33; // r12
  int v34; // r8
  unsigned int v35; // r0
  int v36; // r12
  unsigned int v37; // r1
  int v38; // r7
  int v39; // t2
  int v40; // r7
  int v41; // r1
  int v42; // r6
  unsigned int v43; // r0
  int v44; // r4
  unsigned int v45; // r0
  int v46; // r7
  int v47; // r4
  int v48; // r7
  int v49; // r5
  unsigned int v50; // r8
  int v51; // r4
  int v52; // r9
  unsigned int v53; // r0
  int v54; // r5
  int v55; // t2
  int v56; // r8
  int v57; // r5
  int v58; // r6
  _DWORD *v59; // r2
  int v60; // r3
  int v61; // r0
  int v62; // r1
  int v63; // r2
  int v64; // r3
  unsigned int v65; // r4
  int v66; // r5
  int v67; // r6
  int i; // [sp+8h] [bp-18h]
  int v70; // [sp+8h] [bp-18h]
  _DWORD *v71; // [sp+Ch] [bp-14h]
  char *v73; // [sp+14h] [bp-Ch]
  _DWORD *v75; // [sp+1Ch] [bp-4h]

  v4 = a3[1];
  v73 = (char *)&a3[16 * a1];
  v5 = *a3;
  v6 = a3 + 4;
  v71 = a3 + 20;
  v7 = a2[7] ^ v4 ^ (a2[4] << 24) ^ (a2[5] << 16);
  v8 = a2[3] ^ v5 ^ (*a2 << 24) ^ (a2[1] << 16) ^ (a2[2] << 8);
  v9 = a2[6];
  v75 = v6;
  v10 = a3[3] ^ a2[15] ^ (a2[12] << 24) ^ (a2[13] << 16) ^ (a2[14] << 8);
  v11 = a2[11] ^ a3[2] ^ (a2[8] << 24) ^ (a2[9] << 16) ^ (a2[10] << 8);
  v12 = v7 ^ (v9 << 8);
  for ( i = v10; ; i = v51 ^ __ROR4__(v11 & v13, 31) )
  {
    __pld(v6 + 17);
    v15 = v6[1];
    __pld(v6 + 18);
    __pld(v6 + 19);
    v16 = *(v71 - 16);
    __pld(v71);
    v71 += 16;
    v17 = Camellia_SBOX[(unsigned __int8)(v8 ^ v16) + 256]
        ^ Camellia_SBOX[(v8 ^ v16) >> 24]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v8 ^ v16) >> 8) + 768]
        ^ Camellia_SBOX[(unsigned __int8)((v8 ^ v16) >> 16) + 512];
    v18 = Camellia_SBOX[(unsigned __int8)(v12 ^ v15)]
        ^ Camellia_SBOX[((v12 ^ v15) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v12 ^ v15) >> 8) + 256]
        ^ Camellia_SBOX[(unsigned __int8)((v12 ^ v15) >> 16) + 768]
        ^ v17;
    v19 = v18 ^ __ROR4__(v17, 8);
    v20 = v18 ^ v11;
    v21 = v20 ^ v6[2];
    v22 = v19 ^ i;
    v23 = v19 ^ i ^ v6[3];
    v24 = Camellia_SBOX[(unsigned __int8)v21 + 256]
        ^ Camellia_SBOX[HIBYTE(v21)]
        ^ Camellia_SBOX[BYTE1(v21) + 768]
        ^ Camellia_SBOX[BYTE2(v21) + 512];
    v25 = __ROR4__(v24, 8);
    v26 = Camellia_SBOX[(unsigned __int8)v23]
        ^ Camellia_SBOX[HIBYTE(v23) + 512]
        ^ Camellia_SBOX[BYTE1(v23) + 256]
        ^ Camellia_SBOX[BYTE2(v23) + 768]
        ^ v24;
    v27 = v12 ^ v25 ^ v26;
    v28 = v26 ^ v8;
    v29 = v27 ^ v6[5];
    v30 = v28 ^ v6[4];
    v31 = Camellia_SBOX[(unsigned __int8)v30 + 256]
        ^ Camellia_SBOX[HIBYTE(v30)]
        ^ Camellia_SBOX[BYTE1(v30) + 768]
        ^ Camellia_SBOX[BYTE2(v30) + 512];
    v32 = Camellia_SBOX[HIBYTE(v29) + 512]
        ^ Camellia_SBOX[(unsigned __int8)v29]
        ^ Camellia_SBOX[BYTE1(v29) + 256]
        ^ Camellia_SBOX[BYTE2(v29) + 768]
        ^ v31;
    v33 = v32 ^ __ROR4__(v31, 8);
    v34 = v32 ^ v20;
    v35 = v34 ^ v6[6];
    v36 = v33 ^ v22;
    v37 = v36 ^ v6[7];
    v38 = Camellia_SBOX[HIBYTE(v35)]
        ^ Camellia_SBOX[(unsigned __int8)v35 + 256]
        ^ Camellia_SBOX[BYTE1(v35) + 768]
        ^ Camellia_SBOX[BYTE2(v35) + 512];
    v39 = __ROR4__(v38, 8);
    v40 = v38
        ^ Camellia_SBOX[(unsigned __int8)v37]
        ^ Camellia_SBOX[HIBYTE(v37) + 512]
        ^ Camellia_SBOX[BYTE1(v37) + 256]
        ^ Camellia_SBOX[BYTE2(v37) + 768];
    v41 = v6[9];
    v42 = v27 ^ v39 ^ v40;
    v70 = v28 ^ v40;
    v43 = v28 ^ v40 ^ v6[8];
    v44 = Camellia_SBOX[(unsigned __int8)v43 + 256]
        ^ Camellia_SBOX[HIBYTE(v43)]
        ^ Camellia_SBOX[BYTE1(v43) + 768]
        ^ Camellia_SBOX[BYTE2(v43) + 512];
    v45 = v6[10];
    v46 = Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v41 ^ v42) >> 8) + 256]
        ^ Camellia_SBOX[((v41 ^ (unsigned int)v42) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)(v41 ^ v42)]
        ^ Camellia_SBOX[(unsigned __int8)((v41 ^ (unsigned int)v42) >> 16) + 768]
        ^ v44;
    v47 = v46 ^ __ROR4__(v44, 8);
    v48 = v46 ^ v34;
    v49 = v48 ^ v45;
    v50 = (v48 ^ v45) >> 24;
    v51 = v47 ^ v36;
    v52 = (unsigned __int8)(v48 ^ v45) + 256;
    v53 = v51 ^ v6[11];
    v54 = Camellia_SBOX[v52] ^ Camellia_SBOX[v50] ^ Camellia_SBOX[BYTE1(v49) + 768] ^ Camellia_SBOX[BYTE2(v49) + 512];
    v55 = __ROR4__(v54, 8);
    v56 = Camellia_SBOX[(unsigned __int8)v53]
        ^ Camellia_SBOX[HIBYTE(v53) + 512]
        ^ Camellia_SBOX[BYTE1(v53) + 256]
        ^ Camellia_SBOX[BYTE2(v53) + 768]
        ^ v54;
    v57 = v56 ^ v70;
    v58 = v42 ^ v55 ^ v56;
    if ( v73 == (char *)(v6 + 12) )
    {
      break;
    }

    v13 = v6[14];
    v12 = v58 ^ __ROR4__(v6[12] & v57, 31);
    v14 = v6[13];
    v11 = (v51 | v6[15]) ^ v48;
    v6 += 16;
    v8 = v57 ^ (v12 | v14);
  }

  v59 = (_DWORD *)((char *)v75 + ((v73 - (char *)(a3 + 16)) & 0xFFFFFFC0));
  v60 = v59[12];
  v61 = v59[13];
  v62 = v59[14];
  v63 = v59[15];
  v64 = v60 ^ v48;
  a4[3] = v64;
  v65 = v51 ^ v61;
  *a4 = HIBYTE(v64);
  v66 = v57 ^ v62;
  v67 = v58 ^ v63;
  a4[7] = v65;
  a4[11] = v66;
  a4[15] = v67;
  a4[1] = BYTE2(v64);
  a4[2] = BYTE1(v64);
  a4[4] = HIBYTE(v65);
  a4[5] = BYTE2(v65);
  a4[6] = BYTE1(v65);
  a4[8] = HIBYTE(v66);
  a4[9] = BYTE2(v66);
  a4[10] = BYTE1(v66);
  a4[12] = HIBYTE(v67);
  a4[13] = BYTE2(v67);
  a4[14] = BYTE1(v67);
  return v65 >> 8;
}
