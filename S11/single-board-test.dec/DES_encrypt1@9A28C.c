int __fastcall DES_encrypt1(int *a1, int *a2, int a3)
{
  unsigned int v3; // r6
  int v4; // r5
  int v5; // r6
  int v6; // r5
  int v7; // r4
  int v8; // r5
  unsigned int v9; // r4
  int v10; // r3
  int v11; // r4
  unsigned int v12; // r3
  int v13; // r0
  int v14; // r3
  unsigned int v15; // r0
  int v16; // r7
  int v17; // r0
  int v18; // r7
  int v19; // r12
  unsigned int v20; // r0
  unsigned int v21; // t2
  int v22; // r12
  unsigned int v23; // r5
  unsigned int v24; // t2
  int v25; // r9
  unsigned int v26; // r0
  unsigned int v27; // t2
  int v28; // r0
  unsigned int v29; // r6
  unsigned int v30; // t2
  int v31; // r6
  unsigned int v32; // r4
  unsigned int v33; // t2
  int v34; // r0
  unsigned int v35; // r4
  unsigned int v36; // t2
  int v37; // r6
  unsigned int v38; // r4
  unsigned int v39; // t2
  int v40; // r0
  unsigned int v41; // r4
  unsigned int v42; // r2
  int v43; // r6
  unsigned int v44; // r4
  unsigned int v45; // t2
  int v46; // r7
  unsigned int v47; // r8
  unsigned int v48; // r4
  unsigned int v49; // t2
  int v50; // r6
  unsigned int v51; // r5
  unsigned int v52; // t2
  int v53; // r5
  int v54; // r12
  unsigned int v55; // r4
  unsigned int v56; // t2
  int v57; // r11
  int v58; // r9
  int v59; // r6
  int v60; // r0
  int v61; // r4
  unsigned int v62; // t2
  int v63; // r1
  unsigned int v64; // t2
  int v65; // r0
  unsigned int v66; // t2
  int v67; // r2
  unsigned int v68; // r6
  unsigned int v69; // t2
  int v70; // r4
  int v71; // r2
  unsigned int v72; // t2
  int v73; // r3
  int v74; // r4
  unsigned int v75; // r2
  int v76; // r0
  int v77; // r2
  unsigned int v78; // r0
  int v79; // r3
  int result; // r0
  int v81; // r3
  int v82; // r1
  int v83; // r3
  unsigned int v84; // r1
  int v85; // r2
  unsigned int v86; // r4
  unsigned int v87; // t2
  int v88; // r12
  unsigned int v89; // r6
  unsigned int v90; // t2
  int v91; // r9
  unsigned int v92; // r4
  unsigned int v93; // t2
  int v94; // r4
  unsigned int v95; // r2
  unsigned int v96; // t2
  int v97; // r2
  unsigned int v98; // r5
  unsigned int v99; // t2
  int v100; // r4
  unsigned int v101; // r5
  unsigned int v102; // t2
  int v103; // r2
  unsigned int v104; // r5
  unsigned int v105; // t2
  int v106; // r4
  unsigned int v107; // r5
  unsigned int v108; // r0
  int v109; // r2
  unsigned int v110; // r5
  unsigned int v111; // t2
  int v112; // r7
  unsigned int v113; // r4
  unsigned int v114; // t2
  unsigned int v115; // r5
  int v116; // r6
  unsigned int v117; // t2
  int v118; // r4
  int v119; // r8
  unsigned int v120; // r0
  int v121; // r12
  unsigned int v122; // t2
  int v123; // r7
  int v124; // r0
  int v125; // r6
  int v126; // r0
  unsigned int v127; // t2
  int v128; // r1
  unsigned int v129; // t2
  int v130; // r0
  unsigned int v131; // r12
  unsigned int v132; // t2
  unsigned int v133; // r6
  unsigned int v134; // t2
  int v135; // [sp+4h] [bp-14h]
  unsigned int v136; // [sp+8h] [bp-10h]
  unsigned int v137; // [sp+Ch] [bp-Ch]
  unsigned int v138; // [sp+Ch] [bp-Ch]
  unsigned int v140; // [sp+14h] [bp-4h]

  v3 = a1[1];
  v4 = (*a1 ^ (v3 >> 4)) & 0xF0F0F0F;
  v5 = v3 ^ (16 * v4);
  v6 = v4 ^ *a1;
  v7 = (unsigned __int16)(v5 ^ HIWORD(v6));
  v8 = v6 ^ (v7 << 16);
  v9 = v7 ^ v5;
  v10 = (v8 ^ (v9 >> 2)) & 0x33333333;
  v11 = v9 ^ (4 * v10);
  v12 = v10 ^ v8;
  v13 = (v11 ^ (v12 >> 8)) & 0xFF00FF;
  v14 = v12 ^ (v13 << 8);
  v15 = v13 ^ v11;
  v16 = (v14 ^ (v15 >> 1)) & 0x55555555;
  v17 = v15 ^ (2 * v16);
  v18 = __ROR4__(v16 ^ v14, 29);
  v19 = __ROR4__(v17, 29);
  if ( a3 )
  {
    v86 = *a2 ^ v18;
    v87 = __ROR4__(a2[1] ^ v18, 4);
    v88 = v19
        ^ DES_SPtrans[(v86 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v86 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v86 >> 10) + 128]
        ^ DES_SPtrans[((v86 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v87 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v87 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v87 >> 10) + 192]
        ^ DES_SPtrans[((v87 >> 18) & 0x3F) + 320];
    v89 = v88 ^ a2[2];
    v90 = __ROR4__(v88 ^ a2[3], 4);
    v91 = v18
        ^ DES_SPtrans[(v89 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v89 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v89 >> 10) + 128]
        ^ DES_SPtrans[((v89 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v90 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v90 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v90 >> 10) + 192]
        ^ DES_SPtrans[((v90 >> 18) & 0x3F) + 320];
    v92 = v91 ^ a2[4];
    v93 = __ROR4__(v91 ^ a2[5], 4);
    v94 = v88
        ^ DES_SPtrans[(v92 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v92 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v92 >> 10) + 128]
        ^ DES_SPtrans[((v92 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v93 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v93 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v93 >> 10) + 192]
        ^ DES_SPtrans[((v93 >> 18) & 0x3F) + 320];
    v95 = v94 ^ a2[6];
    v96 = __ROR4__(v94 ^ a2[7], 4);
    v97 = v91
        ^ DES_SPtrans[(v95 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v95 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v95 >> 10) + 128]
        ^ DES_SPtrans[((v95 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v96 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v96 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v96 >> 10) + 192]
        ^ DES_SPtrans[((v96 >> 18) & 0x3F) + 320];
    v98 = v97 ^ a2[8];
    v99 = __ROR4__(v97 ^ a2[9], 4);
    v100 = v94
         ^ DES_SPtrans[(v98 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v98 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v98 >> 10) + 128]
         ^ DES_SPtrans[((v98 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v99 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v99 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v99 >> 10) + 192]
         ^ DES_SPtrans[((v99 >> 18) & 0x3F) + 320];
    v101 = v100 ^ a2[10];
    v102 = __ROR4__(v100 ^ a2[11], 4);
    v103 = v97
         ^ DES_SPtrans[(v101 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v101 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v101 >> 10) + 128]
         ^ DES_SPtrans[((v101 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v102 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v102 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v102 >> 10) + 192]
         ^ DES_SPtrans[((v102 >> 18) & 0x3F) + 320];
    v104 = v103 ^ a2[12];
    v105 = __ROR4__(v103 ^ a2[13], 4);
    v106 = v100
         ^ DES_SPtrans[(v104 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v104 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v104 >> 10) + 128]
         ^ DES_SPtrans[((v104 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v105 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v105 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v105 >> 10) + 192]
         ^ DES_SPtrans[((v105 >> 18) & 0x3F) + 320];
    v107 = v106 ^ a2[14];
    v108 = __ROR4__(v106 ^ a2[15], 4);
    v109 = v103
         ^ DES_SPtrans[(v107 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v107 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v107 >> 10) + 128]
         ^ DES_SPtrans[((v107 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v108 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v108 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v108 >> 10) + 192]
         ^ DES_SPtrans[((v108 >> 18) & 0x3F) + 320];
    v110 = v109 ^ a2[16];
    v111 = __ROR4__(v109 ^ a2[17], 4);
    v140 = a2[24];
    v112 = DES_SPtrans[(v111 >> 26) + 448]
         ^ v106
         ^ DES_SPtrans[(v110 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v110 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v110 >> 10) + 128]
         ^ DES_SPtrans[((v110 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[((unsigned __int8)v111 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v111 >> 10) + 192]
         ^ DES_SPtrans[((v111 >> 18) & 0x3F) + 320];
    v113 = v112 ^ a2[18];
    v114 = __ROR4__(v112 ^ a2[19], 4);
    v115 = a2[20];
    v116 = v109
         ^ DES_SPtrans[(v113 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v113 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v113 >> 10) + 128]
         ^ DES_SPtrans[((v113 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v114 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v114 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v114 >> 10) + 192]
         ^ DES_SPtrans[((v114 >> 18) & 0x3F) + 320];
    v138 = a2[26];
    v117 = __ROR4__(v116 ^ a2[21], 4);
    v118 = v112
         ^ DES_SPtrans[((v116 ^ v115) >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)(v116 ^ v115) >> 2]
         ^ DES_SPtrans[((unsigned __int16)(v116 ^ v115) >> 10) + 128]
         ^ DES_SPtrans[(((v116 ^ v115) >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v117 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v117 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v117 >> 10) + 192]
         ^ DES_SPtrans[((v117 >> 18) & 0x3F) + 320];
    v119 = a2[27];
    v120 = v118 ^ a2[22];
    v121 = a2[28];
    v122 = __ROR4__(v118 ^ a2[23], 4);
    v123 = a2[29];
    v124 = v116
         ^ DES_SPtrans[(v120 >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)v120 >> 2]
         ^ DES_SPtrans[((unsigned __int16)v120 >> 10) + 128]
         ^ DES_SPtrans[((v120 >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v122 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v122 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v122 >> 10) + 192];
    v125 = a2[30];
    v135 = a2[31];
    v126 = v124 ^ DES_SPtrans[((v122 >> 18) & 0x3F) + 320];
    v127 = __ROR4__(v126 ^ a2[25], 4);
    v128 = v118
         ^ DES_SPtrans[((v126 ^ v140) >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)(v126 ^ v140) >> 2]
         ^ DES_SPtrans[((unsigned __int16)(v126 ^ v140) >> 10) + 128]
         ^ DES_SPtrans[(((v126 ^ v140) >> 18) & 0x3F) + 256]
         ^ DES_SPtrans[(v127 >> 26) + 448]
         ^ DES_SPtrans[((unsigned __int8)v127 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v127 >> 10) + 192]
         ^ DES_SPtrans[((v127 >> 18) & 0x3F) + 320];
    v129 = __ROR4__(v128 ^ v119, 4);
    v130 = DES_SPtrans[(v129 >> 26) + 448]
         ^ DES_SPtrans[(((v128 ^ v138) >> 18) & 0x3F) + 256]
         ^ v126
         ^ DES_SPtrans[((v128 ^ v138) >> 26) + 384]
         ^ DES_SPtrans[(unsigned __int8)(v128 ^ v138) >> 2]
         ^ DES_SPtrans[((unsigned __int16)(v128 ^ v138) >> 10) + 128]
         ^ DES_SPtrans[((unsigned __int8)v129 >> 2) + 64]
         ^ DES_SPtrans[((unsigned __int16)v129 >> 10) + 192]
         ^ DES_SPtrans[((v129 >> 18) & 0x3F) + 320];
    v131 = v130 ^ v121;
    v132 = __ROR4__(v123 ^ v130, 4);
    v67 = v128
        ^ DES_SPtrans[(v131 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v131 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v131 >> 10) + 128]
        ^ DES_SPtrans[((v131 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v132 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v132 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v132 >> 10) + 192]
        ^ DES_SPtrans[((v132 >> 18) & 0x3F) + 320];
    v133 = v125 ^ v67;
    v134 = __ROR4__(v67 ^ v135, 4);
    v70 = DES_SPtrans[((v133 >> 18) & 0x3F) + 256]
        ^ v130
        ^ DES_SPtrans[(v133 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v133 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v133 >> 10) + 128]
        ^ DES_SPtrans[(v134 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v134 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v134 >> 10) + 192]
        ^ DES_SPtrans[((v134 >> 18) & 0x3F) + 320];
  }
  else
  {
    v20 = a2[30] ^ v18;
    v21 = __ROR4__(a2[31] ^ v18, 4);
    v22 = v19
        ^ DES_SPtrans[(v20 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v20 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v20 >> 10) + 128]
        ^ DES_SPtrans[((v20 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v21 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v21 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v21 >> 10) + 192]
        ^ DES_SPtrans[((v21 >> 18) & 0x3F) + 320];
    v23 = v22 ^ a2[28];
    v24 = __ROR4__(v22 ^ a2[29], 4);
    v25 = v18
        ^ DES_SPtrans[(v23 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v23 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v23 >> 10) + 128]
        ^ DES_SPtrans[((v23 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v24 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v24 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v24 >> 10) + 192]
        ^ DES_SPtrans[((v24 >> 18) & 0x3F) + 320];
    v26 = v25 ^ a2[26];
    v27 = __ROR4__(v25 ^ a2[27], 4);
    v28 = v22
        ^ DES_SPtrans[(v26 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v26 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v26 >> 10) + 128]
        ^ DES_SPtrans[((v26 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v27 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v27 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v27 >> 10) + 192]
        ^ DES_SPtrans[((v27 >> 18) & 0x3F) + 320];
    v29 = v28 ^ a2[24];
    v30 = __ROR4__(v28 ^ a2[25], 4);
    v31 = v25
        ^ DES_SPtrans[(v29 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v29 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v29 >> 10) + 128]
        ^ DES_SPtrans[((v29 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v30 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v30 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v30 >> 10) + 192]
        ^ DES_SPtrans[((v30 >> 18) & 0x3F) + 320];
    v32 = v31 ^ a2[22];
    v33 = __ROR4__(v31 ^ a2[23], 4);
    v34 = v28
        ^ DES_SPtrans[(v32 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v32 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v32 >> 10) + 128]
        ^ DES_SPtrans[((v32 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v33 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v33 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v33 >> 10) + 192]
        ^ DES_SPtrans[((v33 >> 18) & 0x3F) + 320];
    v35 = v34 ^ a2[20];
    v36 = __ROR4__(v34 ^ a2[21], 4);
    v37 = v31
        ^ DES_SPtrans[(v35 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v35 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v35 >> 10) + 128]
        ^ DES_SPtrans[((v35 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v36 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v36 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v36 >> 10) + 192]
        ^ DES_SPtrans[((v36 >> 18) & 0x3F) + 320];
    v38 = v37 ^ a2[18];
    v39 = __ROR4__(v37 ^ a2[19], 4);
    v40 = v34
        ^ DES_SPtrans[(v38 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v38 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v38 >> 10) + 128]
        ^ DES_SPtrans[((v38 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v39 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v39 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v39 >> 10) + 192]
        ^ DES_SPtrans[((v39 >> 18) & 0x3F) + 320];
    v41 = v40 ^ a2[16];
    v42 = __ROR4__(v40 ^ a2[17], 4);
    v43 = v37
        ^ DES_SPtrans[(v41 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v41 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v41 >> 10) + 128]
        ^ DES_SPtrans[((v41 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v42 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v42 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v42 >> 10) + 192]
        ^ DES_SPtrans[((v42 >> 18) & 0x3F) + 320];
    v44 = v43 ^ a2[14];
    v45 = __ROR4__(v43 ^ a2[15], 4);
    v46 = DES_SPtrans[(v45 >> 26) + 448]
        ^ DES_SPtrans[(v44 >> 26) + 384]
        ^ v40
        ^ DES_SPtrans[(unsigned __int8)v44 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v44 >> 10) + 128]
        ^ DES_SPtrans[((v44 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[((unsigned __int8)v45 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v45 >> 10) + 192]
        ^ DES_SPtrans[((v45 >> 18) & 0x3F) + 320];
    v47 = a2[6];
    v48 = v46 ^ a2[12];
    v49 = __ROR4__(v46 ^ a2[13], 4);
    v50 = DES_SPtrans[((v49 >> 18) & 0x3F) + 320]
        ^ v43
        ^ DES_SPtrans[(v48 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v48 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v48 >> 10) + 128]
        ^ DES_SPtrans[((v48 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v49 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v49 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v49 >> 10) + 192];
    v51 = v50 ^ a2[10];
    v52 = __ROR4__(v50 ^ a2[11], 4);
    v137 = a2[4];
    v53 = v46
        ^ DES_SPtrans[(v51 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v51 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v51 >> 10) + 128]
        ^ DES_SPtrans[((v51 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v52 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v52 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v52 >> 10) + 192]
        ^ DES_SPtrans[((v52 >> 18) & 0x3F) + 320];
    v54 = a2[5];
    v55 = v53 ^ a2[8];
    v136 = a2[2];
    v56 = __ROR4__(v53 ^ a2[9], 4);
    v57 = v50 ^ DES_SPtrans[(v55 >> 26) + 384] ^ DES_SPtrans[(unsigned __int8)v55 >> 2];
    v58 = a2[3];
    v59 = *a2;
    v60 = DES_SPtrans[((v56 >> 18) & 0x3F) + 320]
        ^ DES_SPtrans[((unsigned __int16)v56 >> 10) + 192]
        ^ v57
        ^ DES_SPtrans[((unsigned __int16)v55 >> 10) + 128]
        ^ DES_SPtrans[((v55 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v56 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v56 >> 2) + 64];
    v61 = a2[1];
    v62 = __ROR4__(v60 ^ a2[7], 4);
    v63 = v53
        ^ DES_SPtrans[((v60 ^ v47) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v60 ^ v47) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v60 ^ v47) >> 10) + 128]
        ^ DES_SPtrans[(((v60 ^ v47) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v62 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v62 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v62 >> 10) + 192]
        ^ DES_SPtrans[((v62 >> 18) & 0x3F) + 320];
    v64 = __ROR4__(v63 ^ v54, 4);
    v65 = DES_SPtrans[(v64 >> 26) + 448]
        ^ DES_SPtrans[(((v63 ^ v137) >> 18) & 0x3F) + 256]
        ^ v60
        ^ DES_SPtrans[((v63 ^ v137) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v63 ^ v137) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v63 ^ v137) >> 10) + 128]
        ^ DES_SPtrans[((unsigned __int8)v64 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v64 >> 10) + 192]
        ^ DES_SPtrans[((v64 >> 18) & 0x3F) + 320];
    v66 = __ROR4__(v65 ^ v58, 4);
    v67 = v63
        ^ DES_SPtrans[((v65 ^ v136) >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)(v65 ^ v136) >> 2]
        ^ DES_SPtrans[((unsigned __int16)(v65 ^ v136) >> 10) + 128]
        ^ DES_SPtrans[(((v65 ^ v136) >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v66 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v66 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v66 >> 10) + 192]
        ^ DES_SPtrans[((v66 >> 18) & 0x3F) + 320];
    v68 = v59 ^ v67;
    v69 = __ROR4__(v61 ^ v67, 4);
    v70 = v65
        ^ DES_SPtrans[(v68 >> 26) + 384]
        ^ DES_SPtrans[(unsigned __int8)v68 >> 2]
        ^ DES_SPtrans[((unsigned __int16)v68 >> 10) + 128]
        ^ DES_SPtrans[((v68 >> 18) & 0x3F) + 256]
        ^ DES_SPtrans[(v69 >> 26) + 448]
        ^ DES_SPtrans[((unsigned __int8)v69 >> 2) + 64]
        ^ DES_SPtrans[((unsigned __int16)v69 >> 10) + 192]
        ^ DES_SPtrans[((v69 >> 18) & 0x3F) + 320];
  }

  v71 = __ROR4__(v67, 3);
  v72 = __ROR4__(v70, 3);
  v73 = (v71 ^ (v72 >> 1)) & 0x55555555;
  v74 = v72 ^ (2 * v73);
  v75 = v71 ^ v73;
  v76 = (v74 ^ (v75 >> 8)) & 0xFF00FF;
  v77 = v75 ^ (v76 << 8);
  v78 = v76 ^ v74;
  v79 = (v77 ^ (v78 >> 2)) & 0x33333333;
  result = v78 ^ (4 * v79);
  v81 = v79 ^ v77;
  v82 = (unsigned __int16)(result ^ HIWORD(v81));
  v83 = v81 ^ (v82 << 16);
  v84 = v82 ^ result;
  v85 = (v83 ^ (v84 >> 4)) & 0xF0F0F0F;
  *a1 = v83 ^ v85;
  a1[1] = v84 ^ (16 * v85);
  return result;
}
