int __fastcall DES_encrypt1_constprop_2(int *a1, _DWORD *a2)
{
  unsigned int v2; // r2
  int v3; // r10
  int v4; // r8
  int v5; // r10
  int v6; // r9
  int v7; // r10
  unsigned int v8; // r9
  int v9; // r7
  int v10; // r9
  unsigned int v11; // r7
  int v12; // r12
  int v13; // r7
  unsigned int v14; // r12
  int v15; // r8
  int v16; // r7
  unsigned int v17; // r0
  unsigned int v18; // r2
  int v19; // r9
  unsigned int v20; // r6
  unsigned int v21; // t2
  int v22; // r7
  unsigned int v23; // r4
  unsigned int v24; // t2
  int v25; // r4
  unsigned int v26; // r12
  unsigned int v27; // t2
  int v28; // r2
  unsigned int v29; // r12
  unsigned int v30; // t2
  int v31; // r6
  unsigned int v32; // r12
  unsigned int v33; // t2
  int v34; // r0
  unsigned int v35; // r12
  unsigned int v36; // t2
  int v37; // r4
  unsigned int v38; // r12
  unsigned int v39; // t2
  int v40; // r2
  unsigned int v41; // r5
  unsigned int v42; // t2
  int v43; // r7
  unsigned int v44; // r8
  unsigned int v45; // r5
  unsigned int v46; // t2
  int v47; // r6
  unsigned int v48; // r5
  unsigned int v49; // t2
  int v50; // r5
  int v51; // r12
  unsigned int v52; // r4
  unsigned int v53; // t2
  int v54; // r9
  int v55; // r4
  int v56; // r6
  int v57; // r0
  int v58; // r4
  unsigned int v59; // t2
  int v60; // r1
  unsigned int v61; // t2
  int v62; // r2
  unsigned int v63; // t2
  int v64; // r1
  unsigned int v65; // r6
  unsigned int v66; // r4
  int v67; // r1
  unsigned int v68; // t2
  int v69; // r0
  int v70; // r4
  unsigned int v71; // r0
  int v72; // r2
  int result; // r0
  unsigned int v74; // r2
  int v75; // r3
  int v76; // r2
  int v77; // r3
  int v78; // r1
  int v79; // r3
  unsigned int v80; // r1
  int v81; // r2
  unsigned int v82; // [sp+0h] [bp-10h]
  unsigned int v83; // [sp+8h] [bp-8h]

  v2 = a1[1];
  v3 = (*a1 ^ (v2 >> 4)) & 0xF0F0F0F;
  v4 = v2 ^ (16 * v3);
  v5 = v3 ^ *a1;
  v6 = (unsigned __int16)(v4 ^ HIWORD(v5));
  v7 = v5 ^ (v6 << 16);
  v8 = v6 ^ v4;
  v9 = (v7 ^ (v8 >> 2)) & 0x33333333;
  v10 = v8 ^ (4 * v9);
  v11 = v9 ^ v7;
  v12 = (v10 ^ (v11 >> 8)) & 0xFF00FF;
  v13 = v11 ^ (v12 << 8);
  v14 = v12 ^ v10;
  v15 = (v13 ^ (v14 >> 1)) & 0x55555555;
  v16 = __ROR4__(v15 ^ v13, 29);
  v17 = *a2 ^ v16;
  v18 = __ROR4__(v16 ^ a2[1], 4);
  v19 = DES_SPtrans[(v17 >> 26) + 384]
      ^ __ROR4__(v14 ^ (2 * v15), 29)
      ^ DES_SPtrans[(unsigned __int8)v17 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v17 >> 10) + 128]
      ^ DES_SPtrans[((v17 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v18 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v18 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v18 >> 10) + 192]
      ^ DES_SPtrans[((v18 >> 18) & 0x3F) + 320];
  v20 = v19 ^ a2[2];
  v21 = __ROR4__(v19 ^ a2[3], 4);
  v22 = v16
      ^ DES_SPtrans[(v20 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v20 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v20 >> 10) + 128]
      ^ DES_SPtrans[((v20 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v21 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v21 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v21 >> 10) + 192]
      ^ DES_SPtrans[((v21 >> 18) & 0x3F) + 320];
  v23 = v22 ^ a2[4];
  v24 = __ROR4__(v22 ^ a2[5], 4);
  v25 = DES_SPtrans[((unsigned __int16)v24 >> 10) + 192]
      ^ v19
      ^ DES_SPtrans[(v23 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v23 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v23 >> 10) + 128]
      ^ DES_SPtrans[((v23 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v24 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v24 >> 2) + 64]
      ^ DES_SPtrans[((v24 >> 18) & 0x3F) + 320];
  v26 = v25 ^ a2[6];
  v27 = __ROR4__(v25 ^ a2[7], 4);
  v28 = DES_SPtrans[((unsigned __int16)v27 >> 10) + 192]
      ^ DES_SPtrans[((unsigned __int16)v26 >> 10) + 128]
      ^ v22
      ^ DES_SPtrans[(v26 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v26 >> 2]
      ^ DES_SPtrans[((v26 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v27 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v27 >> 2) + 64]
      ^ DES_SPtrans[((v27 >> 18) & 0x3F) + 320];
  v29 = v28 ^ a2[8];
  v30 = __ROR4__(v28 ^ a2[9], 4);
  v31 = DES_SPtrans[((unsigned __int16)v30 >> 10) + 192]
      ^ DES_SPtrans[((unsigned __int16)v29 >> 10) + 128]
      ^ v25
      ^ DES_SPtrans[(v29 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v29 >> 2]
      ^ DES_SPtrans[((v29 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v30 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v30 >> 2) + 64]
      ^ DES_SPtrans[((v30 >> 18) & 0x3F) + 320];
  v32 = v31 ^ a2[10];
  v33 = __ROR4__(v31 ^ a2[11], 4);
  v34 = DES_SPtrans[((unsigned __int16)v33 >> 10) + 192]
      ^ DES_SPtrans[((unsigned __int16)v32 >> 10) + 128]
      ^ v28
      ^ DES_SPtrans[(v32 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v32 >> 2]
      ^ DES_SPtrans[((v32 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v33 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v33 >> 2) + 64]
      ^ DES_SPtrans[((v33 >> 18) & 0x3F) + 320];
  v35 = v34 ^ a2[12];
  v36 = __ROR4__(v34 ^ a2[13], 4);
  v37 = DES_SPtrans[((unsigned __int16)v36 >> 10) + 192]
      ^ DES_SPtrans[((unsigned __int16)v35 >> 10) + 128]
      ^ v31
      ^ DES_SPtrans[(v35 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v35 >> 2]
      ^ DES_SPtrans[((v35 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v36 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v36 >> 2) + 64]
      ^ DES_SPtrans[((v36 >> 18) & 0x3F) + 320];
  v38 = v37 ^ a2[14];
  v39 = __ROR4__(v37 ^ a2[15], 4);
  v40 = DES_SPtrans[((unsigned __int16)v39 >> 10) + 192]
      ^ DES_SPtrans[((unsigned __int16)v38 >> 10) + 128]
      ^ v34
      ^ DES_SPtrans[(v38 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v38 >> 2]
      ^ DES_SPtrans[((v38 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v39 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v39 >> 2) + 64]
      ^ DES_SPtrans[((v39 >> 18) & 0x3F) + 320];
  v41 = v40 ^ a2[16];
  v42 = __ROR4__(v40 ^ a2[17], 4);
  v43 = DES_SPtrans[(v42 >> 26) + 448]
      ^ DES_SPtrans[(v41 >> 26) + 384]
      ^ v37
      ^ DES_SPtrans[(unsigned __int8)v41 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v41 >> 10) + 128]
      ^ DES_SPtrans[((v41 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[((unsigned __int8)v42 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v42 >> 10) + 192]
      ^ DES_SPtrans[((v42 >> 18) & 0x3F) + 320];
  v44 = a2[24];
  v45 = v43 ^ a2[18];
  v46 = __ROR4__(v43 ^ a2[19], 4);
  v47 = v40
      ^ DES_SPtrans[(v45 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v45 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v45 >> 10) + 128]
      ^ DES_SPtrans[((v45 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v46 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v46 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v46 >> 10) + 192]
      ^ DES_SPtrans[((v46 >> 18) & 0x3F) + 320];
  v48 = v47 ^ a2[20];
  v83 = a2[26];
  v49 = __ROR4__(v47 ^ a2[21], 4);
  v50 = v43
      ^ DES_SPtrans[(v48 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v48 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v48 >> 10) + 128]
      ^ DES_SPtrans[((v48 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v49 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v49 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v49 >> 10) + 192]
      ^ DES_SPtrans[((v49 >> 18) & 0x3F) + 320];
  v51 = a2[27];
  v52 = v50 ^ a2[22];
  v53 = __ROR4__(v50 ^ a2[23], 4);
  v82 = a2[28];
  v54 = a2[29];
  v55 = DES_SPtrans[((unsigned __int16)v53 >> 10) + 192]
      ^ v47
      ^ DES_SPtrans[(v52 >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)v52 >> 2]
      ^ DES_SPtrans[((unsigned __int16)v52 >> 10) + 128]
      ^ DES_SPtrans[((v52 >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v53 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v53 >> 2) + 64];
  v56 = a2[30];
  v57 = DES_SPtrans[((v53 >> 18) & 0x3F) + 320] ^ v55;
  v58 = a2[31];
  v59 = __ROR4__(v57 ^ a2[25], 4);
  v60 = v50
      ^ DES_SPtrans[((v57 ^ v44) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v57 ^ v44) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v57 ^ v44) >> 10) + 128]
      ^ DES_SPtrans[(((v57 ^ v44) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v59 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v59 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v59 >> 10) + 192]
      ^ DES_SPtrans[((v59 >> 18) & 0x3F) + 320];
  v61 = __ROR4__(v60 ^ v51, 4);
  v62 = DES_SPtrans[(v61 >> 26) + 448]
      ^ v57
      ^ DES_SPtrans[((v60 ^ v83) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v60 ^ v83) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v60 ^ v83) >> 10) + 128]
      ^ DES_SPtrans[(((v60 ^ v83) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[((unsigned __int8)v61 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v61 >> 10) + 192]
      ^ DES_SPtrans[((v61 >> 18) & 0x3F) + 320];
  v63 = __ROR4__(v62 ^ v54, 4);
  v64 = v60
      ^ DES_SPtrans[((v62 ^ v82) >> 26) + 384]
      ^ DES_SPtrans[(unsigned __int8)(v62 ^ v82) >> 2]
      ^ DES_SPtrans[((unsigned __int16)(v62 ^ v82) >> 10) + 128]
      ^ DES_SPtrans[(((v62 ^ v82) >> 18) & 0x3F) + 256]
      ^ DES_SPtrans[(v63 >> 26) + 448]
      ^ DES_SPtrans[((unsigned __int8)v63 >> 2) + 64]
      ^ DES_SPtrans[((unsigned __int16)v63 >> 10) + 192]
      ^ DES_SPtrans[((v63 >> 18) & 0x3F) + 320];
  v65 = v56 ^ v64;
  v66 = __ROR4__(v58 ^ v64, 4);
  v67 = __ROR4__(v64, 3);
  v68 = __ROR4__(
          v62
        ^ DES_SPtrans[(v65 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v65 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v65 >> 10) + 128]
        ^ DES_SPtrans[((v65 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v66 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v66 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v66 >> 10) + 192]
        ^ DES_SPtrans[((v66 >> 18) & 0x3F) + 320],
          3);
  v69 = (v67 ^ (v68 >> 1)) & 0x55555555;
  v70 = v68 ^ (2 * v69);
  v71 = v69 ^ v67;
  v72 = (v70 ^ (v71 >> 8)) & 0xFF00FF;
  result = v71 ^ (v72 << 8);
  v74 = v72 ^ v70;
  v75 = (result ^ (v74 >> 2)) & 0x33333333;
  v76 = v74 ^ (4 * v75);
  v77 = v75 ^ result;
  v78 = (unsigned __int16)(v76 ^ HIWORD(v77));
  v79 = v77 ^ (v78 << 16);
  v80 = v78 ^ v76;
  v81 = (v79 ^ (v80 >> 4)) & 0xF0F0F0F;
  *a1 = v79 ^ v81;
  a1[1] = v80 ^ (16 * v81);
  return result;
}
