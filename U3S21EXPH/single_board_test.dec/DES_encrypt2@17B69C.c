int __fastcall DES_encrypt2(_DWORD *a1, int *a2, int a3)
{
  int v3; // r7
  int v4; // r12
  unsigned int v5; // r0
  unsigned int v6; // t2
  int v7; // r12
  unsigned int v8; // r5
  unsigned int v9; // t2
  int v10; // r9
  unsigned int v11; // r0
  unsigned int v12; // t2
  int v13; // r0
  unsigned int v14; // r6
  unsigned int v15; // t2
  int v16; // r6
  unsigned int v17; // r4
  unsigned int v18; // t2
  int v19; // r0
  unsigned int v20; // r4
  unsigned int v21; // t2
  int v22; // r6
  unsigned int v23; // r4
  unsigned int v24; // t2
  int v25; // r0
  unsigned int v26; // r4
  unsigned int v27; // r2
  int v28; // r6
  unsigned int v29; // r4
  unsigned int v30; // t2
  int v31; // r7
  unsigned int v32; // r8
  unsigned int v33; // r4
  unsigned int v34; // t2
  int v35; // r6
  unsigned int v36; // r5
  unsigned int v37; // t2
  int v38; // r5
  int v39; // r12
  unsigned int v40; // r4
  unsigned int v41; // t2
  int v42; // r11
  int v43; // r9
  int v44; // r6
  int v45; // r0
  int v46; // r4
  unsigned int v47; // t2
  int v48; // r1
  unsigned int v49; // t2
  int v50; // r0
  unsigned int v51; // t2
  int v52; // r2
  unsigned int v53; // r6
  unsigned int v54; // t2
  int result; // r0
  int v56; // r3
  unsigned int v57; // r0
  unsigned int v58; // t2
  int v59; // r12
  unsigned int v60; // r6
  unsigned int v61; // t2
  int v62; // r9
  unsigned int v63; // r4
  unsigned int v64; // t2
  int v65; // r4
  unsigned int v66; // r2
  unsigned int v67; // t2
  int v68; // r2
  unsigned int v69; // r5
  unsigned int v70; // t2
  int v71; // r4
  unsigned int v72; // r5
  unsigned int v73; // t2
  int v74; // r2
  unsigned int v75; // r5
  unsigned int v76; // t2
  int v77; // r4
  unsigned int v78; // r5
  unsigned int v79; // r0
  int v80; // r2
  unsigned int v81; // r5
  unsigned int v82; // t2
  int v83; // r7
  unsigned int v84; // r4
  unsigned int v85; // t2
  unsigned int v86; // r5
  int v87; // r6
  unsigned int v88; // t2
  int v89; // r4
  int v90; // r8
  unsigned int v91; // r0
  int v92; // r12
  unsigned int v93; // t2
  int v94; // r7
  int v95; // r0
  int v96; // r6
  int v97; // r0
  unsigned int v98; // t2
  int v99; // r1
  unsigned int v100; // t2
  int v101; // r0
  unsigned int v102; // r12
  unsigned int v103; // t2
  unsigned int v104; // r6
  unsigned int v105; // t2
  int v106; // [sp+4h] [bp-14h]
  unsigned int v107; // [sp+8h] [bp-10h]
  unsigned int v108; // [sp+Ch] [bp-Ch]
  unsigned int v109; // [sp+Ch] [bp-Ch]
  unsigned int v111; // [sp+14h] [bp-4h]

  v3 = __ROR4__(*a1, 29);
  v4 = __ROR4__(a1[1], 29);
  if ( a3 )
  {
    v57 = *a2 ^ v3;
    v58 = __ROR4__(a2[1] ^ v3, 4);
    v59 = v4
        ^ DES_SPtrans[(v57 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v57 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v57 >> 10) + 128]
        ^ DES_SPtrans[((v57 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v58 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v58 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v58 >> 10) + 192]
        ^ DES_SPtrans[((v58 >> 18) & 0x3F) + 320];
    v60 = v59 ^ a2[2];
    v61 = __ROR4__(v59 ^ a2[3], 4);
    v62 = v3
        ^ DES_SPtrans[(v60 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v60 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v60 >> 10) + 128]
        ^ DES_SPtrans[((v60 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v61 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v61 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v61 >> 10) + 192]
        ^ DES_SPtrans[((v61 >> 18) & 0x3F) + 320];
    v63 = v62 ^ a2[4];
    v64 = __ROR4__(v62 ^ a2[5], 4);
    v65 = v59
        ^ DES_SPtrans[(v63 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v63 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v63 >> 10) + 128]
        ^ DES_SPtrans[((v63 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v64 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v64 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v64 >> 10) + 192]
        ^ DES_SPtrans[((v64 >> 18) & 0x3F) + 320];
    v66 = v65 ^ a2[6];
    v67 = __ROR4__(v65 ^ a2[7], 4);
    v68 = v62
        ^ DES_SPtrans[(v66 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v66 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v66 >> 10) + 128]
        ^ DES_SPtrans[((v66 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v67 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v67 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v67 >> 10) + 192]
        ^ DES_SPtrans[((v67 >> 18) & 0x3F) + 320];
    v69 = v68 ^ a2[8];
    v70 = __ROR4__(v68 ^ a2[9], 4);
    v71 = v65
        ^ DES_SPtrans[(v69 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v69 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v69 >> 10) + 128]
        ^ DES_SPtrans[((v69 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v70 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v70 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v70 >> 10) + 192]
        ^ DES_SPtrans[((v70 >> 18) & 0x3F) + 320];
    v72 = v71 ^ a2[10];
    v73 = __ROR4__(v71 ^ a2[11], 4);
    v74 = v68
        ^ DES_SPtrans[(v72 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v72 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v72 >> 10) + 128]
        ^ DES_SPtrans[((v72 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v73 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v73 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v73 >> 10) + 192]
        ^ DES_SPtrans[((v73 >> 18) & 0x3F) + 320];
    v75 = v74 ^ a2[12];
    v76 = __ROR4__(v74 ^ a2[13], 4);
    v77 = v71
        ^ DES_SPtrans[(v75 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v75 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v75 >> 10) + 128]
        ^ DES_SPtrans[((v75 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v76 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v76 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v76 >> 10) + 192]
        ^ DES_SPtrans[((v76 >> 18) & 0x3F) + 320];
    v78 = v77 ^ a2[14];
    v79 = __ROR4__(v77 ^ a2[15], 4);
    v80 = v74
        ^ DES_SPtrans[(v78 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v78 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v78 >> 10) + 128]
        ^ DES_SPtrans[((v78 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v79 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v79 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v79 >> 10) + 192]
        ^ DES_SPtrans[((v79 >> 18) & 0x3F) + 320];
    v81 = v80 ^ a2[16];
    v82 = __ROR4__(v80 ^ a2[17], 4);
    v111 = a2[24];
    v83 = DES_SPtrans[(v82 >> 26) + 448]
        ^ v77
        ^ DES_SPtrans[(v81 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v81 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v81 >> 10) + 128]
        ^ DES_SPtrans[((v81 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[((unsigned __int8)v82 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v82 >> 10) + 192]
        ^ DES_SPtrans[((v82 >> 18) & 0x3F) + 320];
    v84 = v83 ^ a2[18];
    v85 = __ROR4__(v83 ^ a2[19], 4);
    v86 = a2[20];
    v87 = v80
        ^ DES_SPtrans[(v84 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v84 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v84 >> 10) + 128]
        ^ DES_SPtrans[((v84 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v85 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v85 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v85 >> 10) + 192]
        ^ DES_SPtrans[((v85 >> 18) & 0x3F) + 320];
    v109 = a2[26];
    v88 = __ROR4__(v87 ^ a2[21], 4);
    v89 = v83
        ^ DES_SPtrans[((v87 ^ v86) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v87 ^ v86) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v87 ^ v86) >> 10) + 128]
        ^ DES_SPtrans[(((v87 ^ v86) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v88 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v88 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v88 >> 10) + 192]
        ^ DES_SPtrans[((v88 >> 18) & 0x3F) + 320];
    v90 = a2[27];
    v91 = v89 ^ a2[22];
    v92 = a2[28];
    v93 = __ROR4__(v89 ^ a2[23], 4);
    v94 = a2[29];
    v95 = v87
        ^ DES_SPtrans[(v91 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v91 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v91 >> 10) + 128]
        ^ DES_SPtrans[((v91 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v93 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v93 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v93 >> 10) + 192];
    v96 = a2[30];
    v106 = a2[31];
    v97 = v95 ^ DES_SPtrans[((v93 >> 18) & 0x3F) + 320];
    v98 = __ROR4__(v97 ^ a2[25], 4);
    v99 = v89
        ^ DES_SPtrans[((v97 ^ v111) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v97 ^ v111) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v97 ^ v111) >> 10) + 128]
        ^ DES_SPtrans[(((v97 ^ v111) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v98 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v98 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v98 >> 10) + 192]
        ^ DES_SPtrans[((v98 >> 18) & 0x3F) + 320];
    v100 = __ROR4__(v99 ^ v90, 4);
    v101 = DES_SPtrans[(v100 >> 26) + 448]
         ^ DES_SPtrans[(((v99 ^ v109) >> 18) & 0x3F) + 256]
         ^ v97
         ^ DES_SPtrans[((v99 ^ v109) >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)(v99 ^ v109) >> 2]
         ^ DES_SPtrans[((unsigned __int16)(v99 ^ v109) >> 10) + 128]
         ^ DES_SPtrans[((unsigned __int8)v100 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v100 >> 10) + 192]
         ^ DES_SPtrans[((v100 >> 18) & 0x3F) + 320];
    v102 = v101 ^ v92;
    v103 = __ROR4__(v94 ^ v101, 4);
    v52 = v99
        ^ DES_SPtrans[(v102 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v102 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v102 >> 10) + 128]
        ^ DES_SPtrans[((v102 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v103 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v103 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v103 >> 10) + 192]
        ^ DES_SPtrans[((v103 >> 18) & 0x3F) + 320];
    v104 = v96 ^ v52;
    v105 = __ROR4__(v52 ^ v106, 4);
    result = v101
           ^ DES_SPtrans[(v104 >> 26) + 384]
           ^ DES_SPtrans[(unsigned __int8)v104 >> 2]
           ^ DES_SPtrans[((unsigned __int16)v104 >> 10) + 128]
           ^ DES_SPtrans[((v104 >> 18) & 0x3F) + 256]
           ^ DES_SPtrans[(v105 >> 26) + 448];
    v56 = result
        ^ DES_SPtrans[((unsigned __int8)v105 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v105 >> 10) + 192]
        ^ DES_SPtrans[((v105 >> 18) & 0x3F) + 320];
  }
  else
  {
    v5 = a2[30] ^ v3;
    v6 = __ROR4__(a2[31] ^ v3, 4);
    v7 = v4
       ^ DES_SPtrans[(v5 >> 26) + 384]
       ^ DES_SPtrans[(unsigned __int8)v5 >> 2]
       ^ DES_SPtrans[((unsigned __int16)v5 >> 10) + 128]
       ^ DES_SPtrans[((v5 >> 18) & 0x3F) + 256]
       ^ DES_SPtrans[(v6 >> 26) + 448]
       ^ DES_SPtrans[((unsigned __int8)v6 >> 2) + 64]
       ^ DES_SPtrans[((unsigned __int16)v6 >> 10) + 192]
       ^ DES_SPtrans[((v6 >> 18) & 0x3F) + 320];
    v8 = v7 ^ a2[28];
    v9 = __ROR4__(v7 ^ a2[29], 4);
    v10 = v3
        ^ DES_SPtrans[(v8 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v8 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v8 >> 10) + 128]
        ^ DES_SPtrans[((v8 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v9 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v9 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v9 >> 10) + 192]
        ^ DES_SPtrans[((v9 >> 18) & 0x3F) + 320];
    v11 = v10 ^ a2[26];
    v12 = __ROR4__(v10 ^ a2[27], 4);
    v13 = v7
        ^ DES_SPtrans[(v11 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v11 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v11 >> 10) + 128]
        ^ DES_SPtrans[((v11 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v12 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v12 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v12 >> 10) + 192]
        ^ DES_SPtrans[((v12 >> 18) & 0x3F) + 320];
    v14 = v13 ^ a2[24];
    v15 = __ROR4__(v13 ^ a2[25], 4);
    v16 = v10
        ^ DES_SPtrans[(v14 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v14 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v14 >> 10) + 128]
        ^ DES_SPtrans[((v14 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v15 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v15 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v15 >> 10) + 192]
        ^ DES_SPtrans[((v15 >> 18) & 0x3F) + 320];
    v17 = v16 ^ a2[22];
    v18 = __ROR4__(v16 ^ a2[23], 4);
    v19 = v13
        ^ DES_SPtrans[(v17 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v17 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v17 >> 10) + 128]
        ^ DES_SPtrans[((v17 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v18 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v18 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v18 >> 10) + 192]
        ^ DES_SPtrans[((v18 >> 18) & 0x3F) + 320];
    v20 = v19 ^ a2[20];
    v21 = __ROR4__(v19 ^ a2[21], 4);
    v22 = v16
        ^ DES_SPtrans[(v20 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v20 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v20 >> 10) + 128]
        ^ DES_SPtrans[((v20 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v21 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v21 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v21 >> 10) + 192]
        ^ DES_SPtrans[((v21 >> 18) & 0x3F) + 320];
    v23 = v22 ^ a2[18];
    v24 = __ROR4__(v22 ^ a2[19], 4);
    v25 = v19
        ^ DES_SPtrans[(v23 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v23 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v23 >> 10) + 128]
        ^ DES_SPtrans[((v23 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v24 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v24 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v24 >> 10) + 192]
        ^ DES_SPtrans[((v24 >> 18) & 0x3F) + 320];
    v26 = v25 ^ a2[16];
    v27 = __ROR4__(v25 ^ a2[17], 4);
    v28 = v22
        ^ DES_SPtrans[(v26 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v26 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v26 >> 10) + 128]
        ^ DES_SPtrans[((v26 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v27 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v27 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v27 >> 10) + 192]
        ^ DES_SPtrans[((v27 >> 18) & 0x3F) + 320];
    v29 = v28 ^ a2[14];
    v30 = __ROR4__(v28 ^ a2[15], 4);
    v31 = DES_SPtrans[(v30 >> 26) + 448]
        ^ DES_SPtrans[(v29 >> 26) + 384]
        ^ v25
        ^ DES_SPtrans[(unsigned __int8)v29 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v29 >> 10) + 128]
        ^ DES_SPtrans[((v29 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[((unsigned __int8)v30 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v30 >> 10) + 192]
        ^ DES_SPtrans[((v30 >> 18) & 0x3F) + 320];
    v32 = a2[6];
    v33 = v31 ^ a2[12];
    v34 = __ROR4__(v31 ^ a2[13], 4);
    v35 = DES_SPtrans[((v34 >> 18) & 0x3F) + 320]
        ^ v28
        ^ DES_SPtrans[(v33 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v33 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v33 >> 10) + 128]
        ^ DES_SPtrans[((v33 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v34 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v34 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v34 >> 10) + 192];
    v36 = v35 ^ a2[10];
    v37 = __ROR4__(v35 ^ a2[11], 4);
    v108 = a2[4];
    v38 = v31
        ^ DES_SPtrans[(v36 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v36 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v36 >> 10) + 128]
        ^ DES_SPtrans[((v36 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v37 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v37 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v37 >> 10) + 192]
        ^ DES_SPtrans[((v37 >> 18) & 0x3F) + 320];
    v39 = a2[5];
    v40 = v38 ^ a2[8];
    v107 = a2[2];
    v41 = __ROR4__(v38 ^ a2[9], 4);
    v42 = v35 ^ DES_SPtrans[(v40 >> 26) + 384] ^ DES_SPtrans[(unsigned __int8)v40 >> 2];
    v43 = a2[3];
    v44 = *a2;
    v45 = DES_SPtrans[((v41 >> 18) & 0x3F) + 320]
        ^ DES_SPtrans[((unsigned __int16)v41 >> 10) + 192]
        ^ v42
        ^ DES_SPtrans[((unsigned __int16)v40 >> 10) + 128]
        ^ DES_SPtrans[((v40 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v41 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v41 >> 2) + 64];
    v46 = a2[1];
    v47 = __ROR4__(v45 ^ a2[7], 4);
    v48 = v38
        ^ DES_SPtrans[((v45 ^ v32) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v45 ^ v32) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v45 ^ v32) >> 10) + 128]
        ^ DES_SPtrans[(((v45 ^ v32) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v47 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v47 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v47 >> 10) + 192]
        ^ DES_SPtrans[((v47 >> 18) & 0x3F) + 320];
    v49 = __ROR4__(v48 ^ v39, 4);
    v50 = DES_SPtrans[(v49 >> 26) + 448]
        ^ DES_SPtrans[(((v48 ^ v108) >> 18) & 0x3F) + 256]
        ^ v45
        ^ DES_SPtrans[((v48 ^ v108) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v48 ^ v108) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v48 ^ v108) >> 10) + 128]
        ^ DES_SPtrans[((unsigned __int8)v49 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v49 >> 10) + 192]
        ^ DES_SPtrans[((v49 >> 18) & 0x3F) + 320];
    v51 = __ROR4__(v50 ^ v43, 4);
    v52 = v48
        ^ DES_SPtrans[((v50 ^ v107) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v50 ^ v107) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v50 ^ v107) >> 10) + 128]
        ^ DES_SPtrans[(((v50 ^ v107) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v51 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v51 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v51 >> 10) + 192]
        ^ DES_SPtrans[((v51 >> 18) & 0x3F) + 320];
    v53 = v44 ^ v52;
    v54 = __ROR4__(v46 ^ v52, 4);
    result = v50
           ^ DES_SPtrans[(v53 >> 26) + 384]
           ^ DES_SPtrans[(unsigned __int8)v53 >> 2]
           ^ DES_SPtrans[((unsigned __int16)v53 >> 10) + 128]
           ^ DES_SPtrans[((v53 >> 18) & 0x3F) + 256]
           ^ DES_SPtrans[(v54 >> 26) + 448];
    v56 = result
        ^ DES_SPtrans[((unsigned __int8)v54 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v54 >> 10) + 192]
        ^ DES_SPtrans[((v54 >> 18) & 0x3F) + 320];
  }

  *a1 = __ROR4__(v52, 3);
  a1[1] = __ROR4__(v56, 3);
  return result;
}
