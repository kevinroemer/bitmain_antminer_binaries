int __fastcall Camellia_Ekeygen(int a1, unsigned __int8 *a2, int *a3)
{
  int v3; // r4
  int v4; // r3
  int v5; // r7
  int v6; // r4
  int v7; // r3
  int v8; // r0
  int v9; // r6
  int v10; // r8
  int v11; // r6
  int v12; // r12
  int v13; // r5
  int v14; // r4
  int v15; // r0
  int v16; // r7
  int v17; // r0
  int v18; // r7
  int v19; // r1
  int v20; // r6
  int v21; // r5
  int v22; // r6
  int v23; // r4
  int v24; // t2
  int v25; // r4
  int v26; // r9
  int v27; // t2
  int v28; // r9
  unsigned int v29; // r5
  unsigned int v30; // r6
  unsigned int v31; // r10
  int v32; // r5
  unsigned int v33; // r4
  int v34; // r12
  int v35; // r1
  unsigned int v36; // r0
  unsigned int v37; // r6
  unsigned int v38; // r5
  int v39; // r4
  unsigned int v40; // r4
  int v41; // r10
  int v42; // r7
  int v43; // r0
  int v44; // r4
  int v45; // r0
  int v46; // r12
  int v47; // r8
  unsigned int v48; // r3
  unsigned int v49; // r6
  unsigned int v50; // r1
  int v51; // r9
  unsigned int v52; // r0
  int v53; // r3
  unsigned int v54; // r7
  __int64 v55; // r4
  unsigned int v56; // r8
  unsigned int v57; // r9
  unsigned int v58; // r1
  unsigned int v59; // r10
  unsigned int v60; // r9
  unsigned int v61; // r3
  unsigned int v62; // r0
  unsigned int v63; // r12
  __int64 v64; // r0
  int v65; // r7
  int v66; // r11
  unsigned int v67; // r7
  unsigned int v68; // r6
  unsigned int v69; // r12
  int v70; // r3
  unsigned int v71; // r6
  unsigned int v72; // r8
  unsigned int v73; // r8
  int v74; // r3
  unsigned int v75; // r3
  int v76; // r9
  int v77; // r8
  int v78; // r12
  __int64 v79; // r6
  int v80; // r11
  int v81; // r8
  int v82; // r12
  unsigned int v84; // r3
  unsigned int v85; // r7
  unsigned int v86; // r4
  unsigned int v87; // r0
  unsigned int v88; // r11
  unsigned int v89; // r9
  unsigned int v90; // r1
  unsigned int v91; // r6
  unsigned int v92; // r12
  int v93; // r3
  unsigned int v94; // r5
  unsigned int v95; // r8
  unsigned int v96; // r8
  unsigned int v97; // r1
  unsigned int v98; // r8
  unsigned int v99; // r3
  unsigned int v100; // r4
  unsigned int v101; // r7
  unsigned int v102; // r1
  unsigned int v103; // r0
  int v104; // r6
  unsigned int v105; // r0
  unsigned int v106; // r7
  unsigned int v107; // r12
  unsigned int v108; // r1
  unsigned int v109; // r6
  unsigned int v110; // r1
  unsigned int v111; // r5
  int v112; // r6
  unsigned int v113; // r12
  unsigned int v114; // r6
  unsigned int v115; // r3
  unsigned int v116; // r8
  unsigned int v117; // r9
  unsigned int v118; // r4
  unsigned int v119; // r8
  unsigned int v120; // r0
  unsigned int v121; // r1
  unsigned int v122; // r5
  unsigned int v123; // r7
  unsigned int v124; // r10
  unsigned int v125; // r0
  unsigned int v126; // r6
  unsigned int v127; // r12
  unsigned int v128; // r3
  int v129; // r0
  __int64 v130; // r4
  unsigned int v131; // r1
  int v133; // [sp+0h] [bp-30h]
  int v134; // [sp+0h] [bp-30h]
  unsigned int v135; // [sp+4h] [bp-2Ch]
  unsigned int v136; // [sp+4h] [bp-2Ch]
  int v137; // [sp+8h] [bp-28h]
  unsigned int v138; // [sp+8h] [bp-28h]
  unsigned int v139; // [sp+Ch] [bp-24h]
  unsigned int v140; // [sp+10h] [bp-20h]
  unsigned int v141; // [sp+14h] [bp-1Ch]
  unsigned int v142; // [sp+18h] [bp-18h]
  unsigned int v143; // [sp+1Ch] [bp-14h]
  unsigned int v144; // [sp+20h] [bp-10h]
  int v145; // [sp+24h] [bp-Ch]
  int v146; // [sp+28h] [bp-8h]
  unsigned int v147; // [sp+2Ch] [bp-4h]

  v3 = ((a2[1] << 16) | (*a2 << 24)) ^ a2[3] | (a2[2] << 8);
  *a3 = v3;
  v140 = v3;
  v4 = ((a2[5] << 16) | (a2[4] << 24)) ^ a2[7] | (a2[6] << 8);
  a3[1] = v4;
  v141 = v4;
  v5 = ((a2[9] << 16) | (a2[8] << 24)) ^ a2[11] | (a2[10] << 8);
  a3[2] = v5;
  v135 = v5;
  v139 = ((a2[13] << 16) | (a2[12] << 24)) ^ a2[15] | (a2[14] << 8);
  a3[3] = v139;
  if ( a1 == 128 )
  {
    v13 = 0;
    v12 = v5;
    v11 = v139;
    v137 = 0;
    v10 = v3;
  }
  else
  {
    v6 = ((a2[17] << 16) | (a2[16] << 24)) ^ a2[19] | (a2[18] << 8);
    a3[8] = v6;
    v7 = ((a2[21] << 16) | (a2[20] << 24)) ^ a2[23] | (a2[22] << 8);
    a3[9] = v7;
    if ( a1 == 192 )
    {
      v8 = ~v6;
      v9 = ~v7;
      a3[10] = ~v6;
      a3[11] = ~v7;
    }
    else
    {
      v8 = ((a2[25] << 16) | (a2[24] << 24)) ^ a2[27] | (a2[26] << 8);
      a3[10] = v8;
      v9 = ((a2[29] << 16) | (a2[28] << 24)) ^ a2[31] | (a2[30] << 8);
      a3[11] = v9;
    }

    v10 = v6 ^ v140;
    v4 = v7 ^ v141;
    v11 = v9 ^ v139;
    v12 = v8 ^ v5;
    v137 = v4 ^ v141;
    v13 = v6;
  }

  v14 = Camellia_SBOX[((unsigned __int8)v10 ^ 0x7F) + 256]
      ^ Camellia_SBOX[(v10 ^ 0xA09E667F) >> 24]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v10 ^ 0x667F) >> 8) + 768]
      ^ Camellia_SBOX[(unsigned __int8)((v10 ^ 0xA09E667F) >> 16) + 512];
  v15 = Camellia_SBOX[(unsigned __int8)v4 ^ 0x8B]
      ^ Camellia_SBOX[((v4 ^ 0x3BCC908Bu) >> 24) + 512]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v4 ^ 0x908B) >> 8) + 256]
      ^ Camellia_SBOX[(unsigned __int8)((v4 ^ 0x3BCC908Bu) >> 16) + 768]
      ^ v14;
  v16 = v15 ^ __ROR4__(v14, 8);
  v17 = v15 ^ v12;
  v18 = v16 ^ v11;
  v19 = Camellia_SBOX[(unsigned __int8)((v17 ^ 0xB67AE858) >> 16) + 512]
      ^ Camellia_SBOX[((unsigned __int8)v17 ^ 0x58) + 256]
      ^ Camellia_SBOX[(v17 ^ 0xB67AE858) >> 24]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v17 ^ 0xE858) >> 8) + 768];
  v20 = Camellia_SBOX[(unsigned __int8)v18 ^ 0xB2]
      ^ Camellia_SBOX[((v18 ^ 0x4CAA73B2u) >> 24) + 512]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v18 ^ 0x73B2) >> 8) + 256]
      ^ Camellia_SBOX[(unsigned __int8)((v18 ^ 0x4CAA73B2u) >> 16) + 768]
      ^ v19;
  v21 = v13 ^ v20;
  v22 = v137 ^ __ROR4__(v19, 8) ^ v20;
  v23 = Camellia_SBOX[((unsigned __int8)v21 ^ 0x2F) + 256]
      ^ Camellia_SBOX[(v21 ^ 0xC6EF372F) >> 24]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v21 ^ 0x372F) >> 8) + 768]
      ^ Camellia_SBOX[(unsigned __int8)((v21 ^ 0xC6EF372F) >> 16) + 512];
  v24 = __ROR4__(v23, 8);
  v25 = Camellia_SBOX[(unsigned __int8)v22 ^ 0xBE]
      ^ Camellia_SBOX[((v22 ^ 0xE94F82BE) >> 24) + 512]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v22 ^ 0x82BE) >> 8) + 256]
      ^ Camellia_SBOX[(unsigned __int8)((v22 ^ 0xE94F82BE) >> 16) + 768]
      ^ v23;
  v142 = v25 ^ v18 ^ v139 ^ v24;
  v138 = v17 ^ v135 ^ v25;
  v26 = Camellia_SBOX[((unsigned __int8)v138 ^ 0xA5) + 256]
      ^ Camellia_SBOX[(v138 ^ 0x54FF53A5) >> 24]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v138 ^ 0x53A5) >> 8) + 768]
      ^ Camellia_SBOX[(unsigned __int8)((v138 ^ 0x54FF53A5) >> 16) + 512];
  v27 = __ROR4__(v26, 8);
  v28 = Camellia_SBOX[((v142 ^ 0xF1D36F1C) >> 24) + 512]
      ^ Camellia_SBOX[(unsigned __int8)v142 ^ 0x1C]
      ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v142 ^ 0x6F1C) >> 8) + 256]
      ^ Camellia_SBOX[(unsigned __int8)((v142 ^ 0xF1D36F1C) >> 16) + 768]
      ^ v26;
  v29 = v28 ^ v21;
  v30 = v22 ^ v27 ^ v28;
  v143 = v29;
  v144 = v30;
  if ( a1 == 128 )
  {
    v84 = (v30 >> 17) | (v29 << 15);
    a3[12] = v84;
    v85 = (v29 >> 17) | (v142 << 15);
    v86 = (v142 >> 17) | (v138 << 15);
    v87 = (v138 >> 17) | (v30 << 15);
    v88 = (v141 >> 17) | (v140 << 15);
    v89 = (v86 >> 17) | (v87 << 15);
    a3[4] = v29;
    a3[11] = (v140 >> 17) | (v139 << 15);
    v90 = v84 >> 17;
    a3[9] = (v135 >> 17) | (v141 << 15);
    v91 = (v85 >> 17) | (v86 << 15);
    a3[10] = (v139 >> 17) | (v135 << 15);
    v92 = (v87 >> 17) | (v84 << 15);
    v93 = a3[9];
    a3[5] = v144;
    v94 = v90 | (v85 << 15);
    v95 = (unsigned int)a3[9] >> 2;
    a3[6] = v138;
    a3[20] = v95 | (v88 << 30);
    a3[23] = (v88 >> 2) | (a3[11] << 30);
    v96 = (unsigned int)a3[11] >> 2;
    a3[7] = v142;
    a3[22] = v96 | (a3[10] << 30);
    a3[21] = ((unsigned int)a3[10] >> 2) | (v93 << 30);
    v97 = a3[21];
    v98 = (v92 >> 17) | (v94 << 15);
    a3[14] = v86;
    a3[15] = v85;
    v99 = (v89 >> 17) | (v92 << 15);
    v100 = (v94 >> 17) | (v91 << 15);
    a3[13] = v87;
    v101 = v97 >> 17;
    v102 = a3[20];
    v103 = v91 >> 17;
    a3[18] = v91;
    v104 = a3[23];
    a3[16] = v92;
    v105 = v103 | (v89 << 15);
    v106 = v101 | (v102 << 15);
    v107 = v102 >> 17;
    v108 = a3[23];
    a3[19] = v94;
    a3[24] = v99;
    a3[27] = v107 | (v104 << 15);
    v109 = v108 >> 17;
    v110 = a3[22];
    v111 = (v105 >> 17) | (v99 << 15);
    a3[25] = v105;
    a3[28] = v111;
    a3[17] = v89;
    a3[26] = v109 | (v110 << 15);
    v112 = a3[21];
    a3[8] = v88;
    v113 = (v110 >> 17) | (v112 << 15);
    v114 = (v99 >> 17) | (v98 << 15);
    a3[31] = v114;
    v115 = (v98 >> 17) | (v100 << 15);
    v116 = (v100 >> 17) | (v105 << 15);
    v117 = (v114 >> 30) | (4 * v115);
    v118 = (v115 >> 30) | (4 * v116);
    a3[29] = v116;
    a3[30] = v115;
    a3[32] = (v113 >> 15) | (v106 << 17);
    v119 = (v116 >> 30) | (4 * v111);
    v120 = a3[27];
    a3[40] = v118;
    v121 = (v111 >> 30) | (4 * v114);
    v122 = a3[26];
    a3[43] = v119;
    v123 = (v106 >> 15) | (v120 << 17);
    v124 = v120 >> 15;
    v125 = a3[32];
    v126 = v124 | (v122 << 17);
    a3[42] = v121;
    v127 = (v122 >> 15) | (v113 << 17);
    a3[41] = v117;
    a3[48] = (v117 >> 15) | (v118 << 17);
    v128 = (v125 >> 15) | (v123 << 17);
    v129 = a3[32];
    a3[51] = (v118 >> 15) | (v119 << 17);
    a3[50] = (v119 >> 15) | (v121 << 17);
    HIDWORD(v130) = (v127 >> 15) | (v129 << 17);
    a3[49] = (v121 >> 15) | (v117 << 17);
    v131 = (v123 >> 15) | (v126 << 17);
    LODWORD(v130) = (v126 >> 15) | (v127 << 17);
    a3[33] = v127;
    a3[34] = v126;
    a3[35] = v123;
    a3[36] = HIDWORD(v130);
    a3[37] = v130;
    a3[38] = v131;
    a3[39] = v128;
    a3[44] = v130 >> 15;
    a3[47] = (HIDWORD(v130) >> 15) | (v128 << 17);
    a3[46] = (v128 >> 15) | (v131 << 17);
    a3[45] = (v131 >> 15) | ((_DWORD)v130 << 17);
    return 3;
  }
  else
  {
    v31 = v29 ^ a3[8] ^ 0x10E527FA;
    v145 = v30 ^ a3[9];
    v146 = v29 ^ a3[8];
    v32 = v142 ^ a3[11];
    v33 = a3[8];
    v34 = Camellia_SBOX[(unsigned __int8)v31 + 256]
        ^ Camellia_SBOX[HIBYTE(v31)]
        ^ Camellia_SBOX[BYTE1(v31) + 768]
        ^ Camellia_SBOX[BYTE2(v31) + 512];
    v35 = Camellia_SBOX[(unsigned __int8)((v145 ^ 0xDE682D1D) >> 16) + 768]
        ^ Camellia_SBOX[((v145 ^ 0xDE682D1D) >> 24) + 512]
        ^ Camellia_SBOX[(unsigned __int8)v145 ^ 0x1D]
        ^ Camellia_SBOX[(BYTE1(v145) ^ 0x2D) + 256]
        ^ v34;
    v36 = a3[9];
    v37 = v138 ^ a3[10] ^ v35;
    a3[8] = (v33 << 15) | (v36 >> 17);
    v38 = v32 ^ __ROR4__(v34, 8) ^ v35;
    v39 = (v33 >> 17) | (a3[11] << 15);
    a3[7] = v38;
    v147 = v39;
    v40 = a3[10];
    a3[9] = (v36 << 15) | (v40 >> 17);
    v41 = Camellia_SBOX[((unsigned __int8)v37 ^ 0xC2) + 256];
    v42 = Camellia_SBOX[((v38 ^ 0xB3E6C1FD) >> 24) + 512];
    v43 = (v40 << 15) | ((unsigned int)a3[11] >> 17);
    v44 = Camellia_SBOX[(unsigned __int8)v38 ^ 0xFD];
    a3[10] = v43;
    v45 = v41
        ^ Camellia_SBOX[(v37 ^ 0xB05688C2) >> 24]
        ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v37 ^ 0x88C2) >> 8) + 768]
        ^ Camellia_SBOX[(unsigned __int8)((v37 ^ 0xB05688C2) >> 16) + 512];
    v46 = v42 ^ v44 ^ Camellia_SBOX[(unsigned __int8)((unsigned __int16)(v38 ^ 0xC1FD) >> 8) + 256];
    v133 = Camellia_SBOX[(unsigned __int8)((v38 ^ 0xB3E6C1FD) >> 16) + 768];
    a3[6] = v37;
    v47 = v145 ^ __ROR4__(v45, 8);
    a3[24] = (v135 >> 19) | (v141 << 13);
    v48 = v37 >> 2;
    v49 = (v38 >> 2) | (v37 << 30);
    a3[27] = (v141 >> 19) | (v140 << 13);
    a3[26] = (v140 >> 19) | (v139 << 13);
    v50 = v135;
    v136 = v48;
    v51 = v46 ^ v133 ^ v45;
    v52 = a3[8];
    v53 = v47 ^ v51;
    a3[25] = (v139 >> 19) | (v50 << 13);
    v54 = a3[9];
    LODWORD(v55) = ((v47 ^ (unsigned int)v51) >> 2) | ((v51 ^ v146) << 30);
    a3[4] = v51 ^ v146;
    HIDWORD(v55) = ((v51 ^ (unsigned int)v146) >> 2) | (v38 << 30);
    v56 = (unsigned int)a3[25] >> 17;
    v57 = (unsigned int)a3[10] >> 17;
    v58 = v136 | (v53 << 30);
    v59 = (v54 >> 17) | (a3[8] << 15);
    a3[19] = (v52 >> 17) | (v147 << 15);
    a3[18] = (v147 >> 17) | (a3[10] << 15);
    v60 = v57 | (a3[9] << 15);
    a3[32] = v56 | (a3[24] << 15);
    a3[35] = ((unsigned int)a3[24] >> 17) | (a3[27] << 15);
    a3[5] = v53;
    a3[21] = v58;
    v61 = (HIDWORD(v55) >> 2) | (v49 << 30);
    a3[20] = v55;
    a3[23] = HIDWORD(v55);
    a3[22] = v49;
    a3[12] = (v144 >> 17) | (v143 << 15);
    a3[42] = v61;
    a3[15] = (v143 >> 17) | (v142 << 15);
    a3[14] = (v142 >> 17) | (v138 << 15);
    a3[13] = (v138 >> 17) | (v144 << 15);
    v62 = a3[26];
    v63 = v62 >> 17;
    a3[34] = ((unsigned int)a3[27] >> 17) | (v62 << 15);
    LODWORD(v64) = (v49 >> 2) | (v58 << 30);
    v65 = a3[25];
    HIDWORD(v64) = (v58 >> 2) | ((_DWORD)v55 << 30);
    a3[41] = v64;
    LODWORD(v55) = v55 >> 2;
    a3[40] = HIDWORD(v64);
    HIDWORD(v55) = (v61 >> 13) | ((_DWORD)v64 << 19);
    a3[33] = v63 | (v65 << 15);
    v66 = v64 >> 13;
    LODWORD(v64) = a3[19];
    a3[43] = v55;
    a3[64] = HIDWORD(v55);
    HIDWORD(v55) = a3[32];
    v67 = (v59 >> 2) | ((_DWORD)v64 << 30);
    v68 = (unsigned int)v64 >> 2;
    LODWORD(v64) = a3[18];
    a3[66] = (HIDWORD(v64) >> 13) | ((_DWORD)v55 << 19);
    v69 = (v60 >> 2) | (v59 << 30);
    LODWORD(v55) = ((unsigned int)v55 >> 13) | (v61 << 19);
    v70 = HIDWORD(v55) >> 15;
    HIDWORD(v55) = a3[12];
    v71 = v68 | ((_DWORD)v64 << 30);
    v72 = (unsigned int)v64 >> 2;
    LODWORD(v64) = a3[35];
    a3[65] = v55;
    v73 = v72 | (v60 << 30);
    LODWORD(v55) = a3[13];
    HIDWORD(v64) = HIDWORD(v55) >> 2;
    a3[67] = v66;
    v74 = v70 | ((_DWORD)v64 << 17);
    LODWORD(v64) = a3[15];
    a3[47] = v74;
    v75 = v55 >> 2;
    HIDWORD(v55) = a3[14];
    HIDWORD(v64) |= (_DWORD)v64 << 30;
    LODWORD(v55) = ((unsigned int)v64 >> 2) | (HIDWORD(v55) << 30);
    LODWORD(v64) = (HIDWORD(v55) >> 2) | (a3[13] << 30);
    a3[46] = ((unsigned int)a3[35] >> 15) | (a3[34] << 17);
    HIDWORD(v55) = a3[34];
    a3[17] = v60;
    a3[37] = v73;
    v76 = (v71 >> 30) | (4 * v73);
    a3[36] = v69;
    v77 = (v73 >> 30) | (4 * v69);
    v134 = HIDWORD(v55) >> 15;
    v78 = (v69 >> 30) | (4 * v67);
    a3[39] = v67;
    a3[11] = v147;
    HIDWORD(v55) = a3[33];
    a3[38] = v71;
    a3[55] = v77;
    a3[53] = (v67 >> 30) | (4 * v71);
    LODWORD(v79) = a3[46];
    a3[45] = v134 | (HIDWORD(v55) << 17);
    HIDWORD(v55) = a3[33];
    a3[59] = ((unsigned int)v64 >> 15) | (v75 << 17);
    HIDWORD(v79) = a3[45];
    a3[54] = v78;
    v80 = HIDWORD(v55) >> 15;
    HIDWORD(v55) = a3[32];
    a3[16] = v59;
    v81 = v79 >> 30;
    a3[52] = v76;
    HIDWORD(v55) = v80 | (HIDWORD(v55) << 17);
    a3[29] = v64;
    a3[44] = HIDWORD(v55);
    v82 = (HIDWORD(v79) >> 30) | (4 * HIDWORD(v55));
    HIDWORD(v79) = HIDWORD(v55) >> 30;
    HIDWORD(v55) = a3[47];
    a3[48] = v64;
    a3[28] = v75;
    LODWORD(v79) = HIDWORD(v55) >> 30;
    HIDWORD(v79) |= 4 * HIDWORD(v55);
    HIDWORD(v55) = a3[46];
    a3[30] = v55;
    a3[31] = HIDWORD(v64);
    a3[49] = v55;
    a3[50] = HIDWORD(v64);
    a3[51] = v75;
    a3[56] = ((unsigned int)v55 >> 15) | ((_DWORD)v64 << 17);
    a3[58] = (v75 >> 15) | (HIDWORD(v64) << 17);
    a3[57] = (HIDWORD(v64) >> 15) | ((_DWORD)v55 << 17);
    a3[60] = v81;
    a3[63] = v82;
    a3[62] = HIDWORD(v79);
    a3[61] = v79 | (4 * HIDWORD(v55));
    return 4;
  }
}
