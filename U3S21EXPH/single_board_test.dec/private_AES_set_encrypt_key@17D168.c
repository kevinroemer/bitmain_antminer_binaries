int __fastcall private_AES_set_encrypt_key(unsigned __int8 *a1, int a2, int *a3)
{
  bool v3; // zf
  int v4; // r12
  int v5; // r7
  int v6; // r9
  unsigned int v7; // r8
  int v8; // r5
  unsigned int v9; // r4
  int v10; // r6
  unsigned int v11; // r0
  unsigned int v12; // r12
  int v13; // r1
  unsigned int v14; // r5
  int v15; // r4
  int v16; // r6
  unsigned int v17; // r0
  int v18; // r11
  int v19; // r9
  int v20; // r10
  int v21; // r8
  unsigned int v22; // r12
  int v23; // r7
  int v24; // r4
  unsigned int v25; // r1
  unsigned int v26; // r5
  int v27; // r6
  unsigned int v28; // r0
  int v29; // r11
  int v30; // r9
  int v31; // r10
  int v32; // r8
  unsigned int v33; // r12
  int v34; // r7
  unsigned int v35; // r1
  int v36; // r4
  int v37; // r11
  int v38; // r9
  unsigned int v39; // r5
  int v40; // r4
  int v41; // r6
  unsigned int v42; // r0
  int v43; // r11
  int v44; // r9
  int v45; // r10
  unsigned int v46; // r12
  int v47; // r7
  unsigned int v48; // r1
  int v49; // r11
  int v50; // r8
  unsigned int v51; // r5
  int v52; // r4
  int v53; // r6
  unsigned int v54; // r0
  int v55; // r11
  int v56; // r9
  int v57; // r10
  int v58; // r8
  unsigned int v59; // r12
  int v60; // r7
  unsigned int v61; // r1
  unsigned int v62; // r8
  int v63; // r6
  unsigned int v64; // r0
  int v65; // r5
  unsigned int v66; // r6
  int v67; // r6
  int v68; // r7
  int v69; // r5
  unsigned int v70; // r1
  unsigned int v71; // r12
  unsigned int v72; // r0
  unsigned int v73; // r6
  int v74; // r7
  int v75; // r5
  unsigned int v77; // r5
  int v78; // r4
  int v79; // r0
  int v80; // r1
  unsigned int v81; // r12
  int v82; // r7
  int v83; // r8
  unsigned int v84; // r5
  int v85; // r4
  int v86; // r0
  unsigned int v87; // r1
  int v88; // r9
  unsigned int v89; // r5
  int v90; // r4
  int v91; // r0
  unsigned int v92; // r1
  int v93; // r9
  unsigned int v94; // r5
  int v95; // r4
  int v96; // r0
  unsigned int v97; // r1
  int v98; // r9
  unsigned int v99; // r5
  int v100; // r4
  int v101; // r0
  unsigned int v102; // r1
  int v103; // r8
  unsigned int v104; // r5
  int v105; // r4
  int v106; // r0
  unsigned int v107; // r1
  int v108; // r9
  unsigned int v109; // r5
  int v110; // r4
  int v111; // r0
  unsigned int v112; // r1
  int v113; // r9
  unsigned int v114; // r5
  int v115; // r4
  int v116; // r0
  unsigned int v117; // r1
  int v118; // r9
  unsigned int v119; // r5
  int v120; // r4
  int v121; // r0
  unsigned int v122; // r1
  unsigned int v123; // r3
  int v124; // r4
  int v125; // r0
  unsigned int v126; // r6
  int v127; // r12
  int v128; // r1
  int v129; // r7
  unsigned int v130; // r4
  unsigned int v131; // r6
  int v132; // r5
  int v133; // r9
  int v134; // r0
  int v135; // r7
  int v136; // r1
  unsigned int v137; // r6
  int v138; // r5
  int v139; // r4
  int v140; // r0
  int v141; // r7
  unsigned int v142; // r1
  unsigned int v143; // r6
  int v144; // r5
  int v145; // r4
  int v146; // r0
  int v147; // r7
  unsigned int v148; // r1
  unsigned int v149; // r6
  int v150; // r5
  int v151; // r4
  int v152; // r0
  int v153; // r7
  unsigned int v154; // r1
  unsigned int v155; // r6
  int v156; // r5
  int v157; // r4
  int v158; // r0
  int v159; // r7
  unsigned int v160; // r1
  unsigned int v161; // r6
  int v162; // r5
  int v163; // r4
  int v164; // r0
  int v165; // r7
  unsigned int v166; // r1
  unsigned int v167; // r6
  int v168; // r5
  int v169; // r4
  int v170; // [sp+4h] [bp-Ch]
  int v171; // [sp+8h] [bp-8h]
  int v172; // [sp+8h] [bp-8h]
  int v173; // [sp+8h] [bp-8h]
  int v174; // [sp+8h] [bp-8h]
  int v175; // [sp+Ch] [bp-4h]
  int v176; // [sp+Ch] [bp-4h]

  v3 = a1 == nullptr;
  if ( a1 )
  {
    v3 = a3 == nullptr;
  }

  if ( v3 )
  {
    return -1;
  }

  if ( (a2 & 0xFFFFFFBF) == 128 )
  {
    if ( a2 == 128 )
    {
      a3[60] = 10;
      goto LABEL_xD190;
    }

    if ( a2 == 192 )
    {
      a3[60] = 12;
      goto LABEL_xD190;
    }
  }

  else if ( a2 != 256 )
  {
    return -2;
  }

  a3[60] = 14;

LABEL_xD190:
  v4 = ((a1[1] << 16) | (*a1 << 24)) ^ a1[3] | (a1[2] << 8);
  *a3 = v4;
  v5 = ((a1[5] << 16) | (a1[4] << 24)) ^ a1[7] | (a1[6] << 8);
  a3[1] = v5;
  v6 = ((a1[9] << 16) | (a1[8] << 24)) ^ a1[11] | (a1[10] << 8);
  a3[2] = v6;
  v7 = ((a1[13] << 16) | (a1[12] << 24)) ^ a1[15] | (a1[14] << 8);
  a3[3] = v7;
  if ( a2 == 128 )
  {
    v77 = v4
        ^ 0x1000000
        ^ *((_DWORD *)&Te0 + (unsigned __int8)v7)
        & 0xFF00
        ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v7) + 1024)
        ^ *((_DWORD *)&Te0 + BYTE2(v7) + 512)
        & 0xFF000000
        ^ *((_DWORD *)&Te0 + BYTE1(v7) + 768)
        & 0xFF0000;
    v78 = v5 ^ v77;
    v79 = v6 ^ v5 ^ v77;
    a3[4] = v77;
    v80 = v7 ^ v79;
    a3[5] = v5 ^ v77;
    v81 = (v7 ^ v79) >> 24;
    a3[6] = v79;
    v82 = (unsigned __int8)((v7 ^ v79) >> 16);
    v83 = *((_DWORD *)&Te0 + (unsigned __int8)(v7 ^ v79));
    a3[7] = v80;
    v84 = v77
        ^ 0x2000000
        ^ v83
        & 0xFF00
        ^ *((unsigned __int8 *)&Te0 + 4 * v81 + 1024)
        ^ *((_DWORD *)&Te0 + v82 + 512)
        & 0xFF000000
        ^ *((_DWORD *)&Te0 + BYTE1(v80) + 768)
        & 0xFF0000;
    v85 = v78 ^ v84;
    v86 = v79 ^ v85;
    a3[8] = v84;
    v87 = v80 ^ v86;
    a3[9] = v85;
    a3[10] = v86;
    v88 = *((_DWORD *)&Te0 + (unsigned __int8)v87);
    a3[11] = v87;
    v89 = v84
        ^ 0x4000000
        ^ v88
        & 0xFF00
        ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v87) + 1024)
        ^ *((_DWORD *)&Te0 + BYTE2(v87) + 512)
        & 0xFF000000
        ^ *((_DWORD *)&Te0 + BYTE1(v87) + 768)
        & 0xFF0000;
    v90 = v85 ^ v89;
    v91 = v86 ^ v90;
    a3[12] = v89;
    v92 = v87 ^ v91;
    a3[13] = v90;
    a3[14] = v91;
    v93 = *((_DWORD *)&Te0 + (unsigned __int8)v92);
    a3[15] = v92;
    v94 = v89
        ^ 0x8000000
        ^ v93
        & 0xFF00
        ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v92) + 1024)
        ^ *((_DWORD *)&Te0 + BYTE2(v92) + 512)
        & 0xFF000000
        ^ *((_DWORD *)&Te0 + BYTE1(v92) + 768)
        & 0xFF0000;
    v95 = v90 ^ v94;
    v96 = v91 ^ v95;
    a3[16] = v94;
    v97 = v92 ^ v96;
    a3[17] = v95;
    a3[18] = v96;
    v98 = *((_DWORD *)&Te0 + (unsigned __int8)v97);
    a3[19] = v97;
    v99 = v94
        ^ 0x10000000
        ^ v98
        & 0xFF00
        ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v97) + 1024)
        ^ *((_DWORD *)&Te0 + BYTE2(v97) + 512)
        & 0xFF000000
        ^ *((_DWORD *)&Te0 + BYTE1(v97) + 768)
        & 0xFF0000;
    v100 = v95 ^ v99;
    a3[20] = v99;
    v101 = v96 ^ v100;
    v102 = v97 ^ v101;
    a3[21] = v100;
    a3[22] = v101;
    v103 = *((_DWORD *)&Te0 + (unsigned __int8)v102);
    a3[23] = v102;
    v104 = v99
         ^ 0x20000000
         ^ v103
         & 0xFF00
         ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v102) + 1024)
         ^ *((_DWORD *)&Te0 + BYTE2(v102) + 512)
         & 0xFF000000
         ^ *((_DWORD *)&Te0 + BYTE1(v102) + 768)
         & 0xFF0000;
    v105 = v100 ^ v104;
    v106 = v101 ^ v105;
    a3[24] = v104;
    v107 = v102 ^ v106;
    a3[25] = v105;
    a3[26] = v106;
    v108 = *((_DWORD *)&Te0 + (unsigned __int8)v107);
    a3[27] = v107;
    v109 = v104
         ^ 0x40000000
         ^ v108
         & 0xFF00
         ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v107) + 1024)
         ^ *((_DWORD *)&Te0 + BYTE2(v107) + 512)
         & 0xFF000000
         ^ *((_DWORD *)&Te0 + BYTE1(v107) + 768)
         & 0xFF0000;
    v110 = v105 ^ v109;
    v111 = v106 ^ v110;
    a3[28] = v109;
    v112 = v107 ^ v111;
    a3[29] = v110;
    a3[30] = v111;
    v113 = *((_DWORD *)&Te0 + (unsigned __int8)v112);
    a3[31] = v112;
    v114 = (v109 + -2147483648)
         ^ v113
         & 0xFF00
         ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v112) + 1024)
         ^ *((_DWORD *)&Te0 + BYTE2(v112) + 512)
         & 0xFF000000
         ^ *((_DWORD *)&Te0 + BYTE1(v112) + 768)
         & 0xFF0000;
    v115 = v110 ^ v114;
    v116 = v111 ^ v115;
    a3[32] = v114;
    v117 = v112 ^ v116;
    a3[33] = v115;
    a3[34] = v116;
    v118 = *((_DWORD *)&Te0 + (unsigned __int8)v117);
    a3[35] = v117;
    v119 = v114
         ^ 0x1B000000
         ^ v118
         & 0xFF00
         ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v117) + 1024)
         ^ *((_DWORD *)&Te0 + BYTE2(v117) + 512)
         & 0xFF000000
         ^ *((_DWORD *)&Te0 + BYTE1(v117) + 768)
         & 0xFF0000;
    v120 = v115 ^ v119;
    a3[36] = v119;
    v121 = v116 ^ v120;
    a3[37] = v120;
    v122 = v117 ^ v121;
    a3[38] = v121;
    a3[39] = v122;
    v123 = v119
         ^ 0x36000000
         ^ *((_DWORD *)&Te0 + (unsigned __int8)v122)
         & 0xFF00
         ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v122) + 1024)
         ^ *((_DWORD *)&Te0 + BYTE2(v122) + 512)
         & 0xFF000000
         ^ *((_DWORD *)&Te0 + BYTE1(v122) + 768)
         & 0xFF0000;
    v124 = v120 ^ v123;
    a3[40] = v123;
    v125 = v121 ^ v124;
    a3[41] = v124;
    a3[42] = v125;
    a3[43] = v122 ^ v125;
  }
  else
  {
    v8 = ((a1[17] << 16) | (a1[16] << 24)) ^ a1[19] | (a1[18] << 8);
    a3[4] = v8;
    v9 = ((a1[21] << 16) | (a1[20] << 24)) ^ a1[23] | (a1[22] << 8);
    a3[5] = v9;
    if ( a2 == 192 )
    {
      v126 = v4
           ^ 0x1000000
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v9)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v9) + 1024)
           ^ *((_DWORD *)&Te0 + BYTE2(v9) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v9) + 768)
           & 0xFF0000;
      v127 = v5 ^ v126;
      a3[6] = v126;
      v128 = v6 ^ v5 ^ v126;
      a3[7] = v5 ^ v126;
      a3[8] = v128;
      v129 = v7 ^ v128 ^ v8;
      a3[9] = v7 ^ v128;
      v130 = v9 ^ v129;
      a3[10] = v129;
      a3[11] = v130;
      v131 = v126
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v130)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v130) + 1024)
           ^ 0x2000000
           ^ *((_DWORD *)&Te0 + BYTE2(v130) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v130) + 768)
           & 0xFF0000;
      v132 = v127 ^ v131;
      a3[12] = v131;
      v133 = v128 ^ v127 ^ v131;
      a3[13] = v127 ^ v131;
      v134 = v7 ^ v128 ^ v133;
      a3[14] = v133;
      v135 = v129 ^ v134;
      a3[15] = v134;
      v136 = v135 ^ v130;
      a3[16] = v135;
      a3[17] = v135 ^ v130;
      v137 = v131
           ^ *((_DWORD *)&Te0 + (unsigned __int8)(v135 ^ v130))
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * ((v135 ^ v130) >> 24) + 1024)
           ^ 0x4000000
           ^ *((_DWORD *)&Te0 + (unsigned __int8)((v135 ^ v130) >> 16) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + (unsigned __int8)((unsigned __int16)(v135 ^ v130) >> 8) + 768)
           & 0xFF0000;
      v138 = v132 ^ v137;
      a3[18] = v137;
      v139 = v133 ^ v138;
      a3[19] = v138;
      v140 = v134 ^ v133 ^ v138;
      a3[20] = v133 ^ v138;
      v141 = v135 ^ v140;
      a3[21] = v140;
      v142 = v136 ^ v141;
      a3[22] = v141;
      a3[23] = v142;
      v143 = v137
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v142)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v142) + 1024)
           ^ 0x8000000
           ^ *((_DWORD *)&Te0 + BYTE2(v142) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v142) + 768)
           & 0xFF0000;
      v144 = v138 ^ v143;
      a3[24] = v143;
      v145 = v139 ^ v144;
      a3[25] = v144;
      v146 = v140 ^ v145;
      a3[26] = v145;
      v147 = v141 ^ v146;
      a3[27] = v146;
      v148 = v142 ^ v147;
      a3[28] = v147;
      a3[29] = v148;
      v149 = v143
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v148)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v148) + 1024)
           ^ 0x10000000
           ^ *((_DWORD *)&Te0 + BYTE2(v148) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v148) + 768)
           & 0xFF0000;
      v150 = v144 ^ v149;
      a3[30] = v149;
      v151 = v145 ^ v150;
      a3[31] = v150;
      v152 = v146 ^ v151;
      a3[32] = v151;
      v153 = v147 ^ v152;
      a3[33] = v152;
      v154 = v148 ^ v153;
      a3[34] = v153;
      a3[35] = v154;
      v155 = v149
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v154)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v154) + 1024)
           ^ 0x20000000
           ^ *((_DWORD *)&Te0 + BYTE2(v154) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v154) + 768)
           & 0xFF0000;
      v156 = v150 ^ v155;
      a3[36] = v155;
      v157 = v151 ^ v156;
      a3[37] = v156;
      v158 = v152 ^ v157;
      a3[38] = v157;
      v159 = v153 ^ v158;
      a3[39] = v158;
      v160 = v154 ^ v159;
      a3[40] = v159;
      a3[41] = v160;
      v161 = v155
           ^ *((_DWORD *)&Te0 + (unsigned __int8)v160)
           & 0xFF00
           ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v160) + 1024)
           ^ 0x40000000
           ^ *((_DWORD *)&Te0 + BYTE2(v160) + 512)
           & 0xFF000000
           ^ *((_DWORD *)&Te0 + BYTE1(v160) + 768)
           & 0xFF0000;
      v162 = v156 ^ v161;
      a3[42] = v161;
      v163 = v157 ^ v162;
      a3[43] = v162;
      v164 = v158 ^ v163;
      a3[44] = v163;
      v165 = v159 ^ v164;
      a3[45] = v164;
      v166 = v160 ^ v165;
      a3[46] = v165;
      a3[47] = v166;
      v167 = v161
           ^ *((_DWORD *)&Te0 + BYTE2(v166) + 512)
           & 0xFF000000
           ^ ((*((_DWORD *)&Te0 + (unsigned __int8)v166) & 0xFF00 ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v166) + 1024))
            + -2147483648)
           ^ *((_DWORD *)&Te0 + BYTE1(v166) + 768)
           & 0xFF0000;
      v168 = v162 ^ v167;
      a3[48] = v167;
      v169 = v163 ^ v168;
      a3[49] = v168;
      a3[50] = v169;
      a3[51] = v164 ^ v169;
    }
    else
    {
      v10 = ((a1[25] << 16) | (a1[24] << 24)) ^ a1[27] | (a1[26] << 8);
      a3[6] = v10;
      v11 = ((a1[29] << 16) | (a1[28] << 24)) ^ a1[31] | (a1[30] << 8);
      a3[7] = v11;
      if ( a2 == 256 )
      {
        v12 = v4
            ^ 0x1000000
            ^ *((_DWORD *)&Te0 + (unsigned __int8)v11)
            & 0xFF00
            ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v11) + 1024)
            ^ *((_DWORD *)&Te0 + BYTE2(v11) + 512)
            & 0xFF000000
            ^ *((_DWORD *)&Te0 + BYTE1(v11) + 768)
            & 0xFF0000;
        a3[8] = v12;
        v175 = v5 ^ v12;
        a3[9] = v5 ^ v12;
        v171 = v6 ^ v5 ^ v12;
        v13 = v7 ^ v171;
        a3[10] = v171;
        a3[11] = v7 ^ v171;
        v14 = *((_DWORD *)&Te0 + ((v7 ^ v171) >> 24) + 512)
            & 0xFF000000
            ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)(v7 ^ v171) + 1024)
            ^ v8
            ^ *((_DWORD *)&Te0 + (unsigned __int8)((v7 ^ v171) >> 16) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + (unsigned __int8)((unsigned __int16)(v7 ^ v171) >> 8))
            & 0xFF00;
        v15 = v9 ^ v14;
        a3[12] = v14;
        v16 = v10 ^ v15;
        v170 = v15;
        v17 = v11 ^ v16;
        a3[13] = v15;
        v18 = *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v17) + 1024);
        v19 = *((_DWORD *)&Te0 + BYTE2(v17) + 512);
        v20 = *((_DWORD *)&Te0 + (unsigned __int8)v17) & 0xFF00;
        a3[14] = v16;
        v21 = *((_DWORD *)&Te0 + BYTE1(v17) + 768);
        a3[15] = v17;
        v22 = v12 ^ v20 ^ v18 ^ 0x2000000 ^ v19 & 0xFF000000 ^ v21 & 0xFF0000;
        v23 = v175 ^ v22;
        a3[16] = v22;
        a3[17] = v175 ^ v22;
        v24 = v171 ^ v175 ^ v22;
        v25 = v13 ^ v24;
        a3[18] = v24;
        a3[19] = v25;
        v26 = *((_DWORD *)&Te0 + HIBYTE(v25) + 512)
            & 0xFF000000
            ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v25 + 1024)
            ^ v14
            ^ *((_DWORD *)&Te0 + BYTE2(v25) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + BYTE1(v25))
            & 0xFF00;
        a3[20] = v26;
        v27 = v16 ^ v170 ^ v26;
        v28 = v17 ^ v27;
        a3[21] = v170 ^ v26;
        v29 = *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v28) + 1024);
        v30 = *((_DWORD *)&Te0 + BYTE2(v28) + 512);
        v31 = *((_DWORD *)&Te0 + (unsigned __int8)v28) & 0xFF00;
        a3[22] = v27;
        v32 = *((_DWORD *)&Te0 + BYTE1(v28) + 768);
        a3[23] = v28;
        v33 = v22 ^ v31 ^ v29 ^ 0x4000000 ^ v30 & 0xFF000000 ^ v32 & 0xFF0000;
        v34 = v23 ^ v33;
        a3[24] = v33;
        a3[25] = v34;
        v35 = v25 ^ v24 ^ v34;
        v172 = v24 ^ v34;
        a3[26] = v24 ^ v34;
        v36 = v170 ^ v26;
        v37 = *((_DWORD *)&Te0 + HIBYTE(v35) + 512);
        v38 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v35 + 1024);
        a3[27] = v35;
        v39 = v37
            & 0xFF000000
            ^ v38
            ^ v26
            ^ *((_DWORD *)&Te0 + BYTE2(v35) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + BYTE1(v35))
            & 0xFF00;
        v40 = v36 ^ v39;
        a3[28] = v39;
        v41 = v27 ^ v40;
        v42 = v28 ^ v41;
        a3[29] = v40;
        a3[30] = v41;
        v43 = *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v42) + 1024);
        v44 = *((_DWORD *)&Te0 + BYTE2(v42) + 512);
        v45 = *((_DWORD *)&Te0 + (unsigned __int8)v42) & 0xFF00;
        a3[31] = v42;
        v46 = v33 ^ v45 ^ v43 ^ 0x8000000 ^ v44 & 0xFF000000 ^ *((_DWORD *)&Te0 + BYTE1(v42) + 768) & 0xFF0000;
        a3[32] = v46;
        v47 = v34 ^ v46;
        a3[33] = v47;
        v48 = v35 ^ v172 ^ v47;
        v173 = v172 ^ v47;
        a3[34] = v173;
        v49 = *((_DWORD *)&Te0 + HIBYTE(v48) + 512);
        v50 = *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v48 + 1024);
        a3[35] = v48;
        v51 = v49
            & 0xFF000000
            ^ v50
            ^ v39
            ^ *((_DWORD *)&Te0 + BYTE2(v48) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + BYTE1(v48))
            & 0xFF00;
        v52 = v40 ^ v51;
        a3[36] = v51;
        v53 = v41 ^ v52;
        v54 = v42 ^ v53;
        a3[37] = v52;
        v55 = *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v54) + 1024);
        v56 = *((_DWORD *)&Te0 + BYTE2(v54) + 512);
        v57 = *((_DWORD *)&Te0 + (unsigned __int8)v54) & 0xFF00;
        a3[38] = v53;
        v58 = *((_DWORD *)&Te0 + BYTE1(v54) + 768);
        a3[39] = v54;
        v59 = v46 ^ v57 ^ v55 ^ 0x10000000 ^ v56 & 0xFF000000 ^ v58 & 0xFF0000;
        v60 = v47 ^ v59;
        a3[40] = v59;
        a3[41] = v60;
        v61 = v48 ^ v173 ^ v60;
        v174 = v173 ^ v60;
        a3[42] = v174;
        a3[43] = v61;
        v62 = *((_DWORD *)&Te0 + HIBYTE(v61) + 512)
            & 0xFF000000
            ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v61 + 1024)
            ^ v51
            ^ *((_DWORD *)&Te0 + BYTE2(v61) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + BYTE1(v61))
            & 0xFF00;
        a3[44] = v62;
        v63 = v53 ^ v62 ^ v52;
        v64 = v54 ^ v63;
        v176 = v63;
        a3[45] = v62 ^ v52;
        a3[46] = v63;
        v65 = *((_DWORD *)&Te0 + BYTE1(v64) + 768);
        v66 = *((_DWORD *)&Te0 + (unsigned __int8)v64)
            & 0xFF00
            ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v64) + 1024)
            ^ 0x20000000
            ^ *((_DWORD *)&Te0 + BYTE2(v64) + 512)
            & 0xFF000000;
        a3[47] = v64;
        v67 = v59 ^ v66 ^ v65 & 0xFF0000;
        v68 = v60 ^ v67;
        a3[48] = v67;
        v69 = v174 ^ v68;
        v70 = v61 ^ v174 ^ v68;
        a3[49] = v68;
        a3[50] = v174 ^ v68;
        a3[51] = v70;
        v71 = *((_DWORD *)&Te0 + HIBYTE(v70) + 512)
            & 0xFF000000
            ^ *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v70 + 1024)
            ^ v62
            ^ *((_DWORD *)&Te0 + BYTE2(v70) + 768)
            & 0xFF0000
            ^ *((_DWORD *)&Te0 + BYTE1(v70))
            & 0xFF00;
        a3[52] = v71;
        a3[53] = v71 ^ v62 ^ v52;
        v72 = v71 ^ v62 ^ v52 ^ v176 ^ v64;
        a3[54] = v71 ^ v62 ^ v52 ^ v176;
        a3[55] = v72;
        v73 = *((_DWORD *)&Te0 + (unsigned __int8)v72)
            & 0xFF00
            ^ *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v72) + 1024)
            ^ 0x40000000
            ^ *((_DWORD *)&Te0 + BYTE2(v72) + 512)
            & 0xFF000000
            ^ *((_DWORD *)&Te0 + BYTE1(v72) + 768)
            & 0xFF0000
            ^ v67;
        v74 = v68 ^ v73;
        a3[56] = v73;
        v75 = v69 ^ v74;
        a3[57] = v74;
        a3[58] = v75;
        a3[59] = v70 ^ v75;
      }
    }
  }

  return 0;
}
