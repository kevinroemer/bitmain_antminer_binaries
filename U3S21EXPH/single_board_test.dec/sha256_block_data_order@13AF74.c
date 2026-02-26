_DWORD *__fastcall sha256_block_data_order(_DWORD *result, int a2, int a3)
{
  unsigned int v3; // r7
  unsigned int v4; // r9
  unsigned int v5; // r2
  int v6; // r8
  unsigned int v7; // r10
  int v8; // r9
  int v9; // r1
  int v10; // r8
  int v11; // r7
  int v12; // r8
  int v13; // r12
  int v14; // r7
  int v15; // r3
  int v16; // r6
  int v17; // r2
  int v18; // r10
  int v19; // r7
  int v20; // r5
  int v21; // r8
  int v22; // r10
  int v23; // r9
  int v24; // r11
  int v25; // r2
  int v26; // r3
  int v27; // r10
  int v28; // r6
  int v29; // r2
  int v30; // r8
  int v31; // r1
  int v32; // r4
  int v33; // r9
  int v34; // r5
  int v35; // r7
  int v36; // r3
  int v37; // r0
  int v38; // r9
  int v39; // r3
  int v40; // r12
  int v41; // r10
  int v42; // r9
  int v43; // r2
  int v44; // r11
  int v45; // r6
  int v46; // r9
  int v47; // r3
  int v48; // r2
  unsigned int v49; // r3
  int v50; // r2
  int v51; // r8
  int v52; // r4
  unsigned int v53; // r7
  int v54; // r4
  int v55; // r10
  char v56; // r0
  int v57; // r11
  unsigned int v58; // r2
  unsigned int v59; // r7
  int v60; // r6
  _DWORD *v61; // r9
  unsigned int v62; // r5
  _DWORD *v63; // r1
  _DWORD *v64; // r0
  int v65; // r4
  unsigned int v66; // r12
  _DWORD *v67; // r2
  int v68; // r10
  _DWORD *v69; // r3
  unsigned int v70; // r1
  int v71; // r4
  int v72; // r0
  int v73; // r12
  _DWORD *v74; // r4
  unsigned int v75; // r5
  int v76; // r7
  int v77; // r1
  int v78; // r2
  unsigned int v79; // r5
  int v80; // r7
  int v81; // r3
  int v82; // r7
  unsigned int v83; // r11
  int v84; // r5
  unsigned int v85; // r4
  int v86; // r9
  int v87; // r5
  int v88; // r4
  int v89; // r11
  int v90; // r9
  unsigned int v91; // r0
  int v92; // r1
  int v93; // r0
  int v94; // r4
  int v95; // r1
  int v96; // r4
  int v97; // r6
  int v98; // [sp+20h] [bp-B0h]
  int v99; // [sp+24h] [bp-ACh]
  int v100; // [sp+24h] [bp-ACh]
  int v101; // [sp+24h] [bp-ACh]
  int v102; // [sp+28h] [bp-A8h]
  int v103; // [sp+28h] [bp-A8h]
  int v104; // [sp+28h] [bp-A8h]
  unsigned int v105; // [sp+28h] [bp-A8h]
  int v106; // [sp+2Ch] [bp-A4h]
  int v107; // [sp+2Ch] [bp-A4h]
  int v108; // [sp+2Ch] [bp-A4h]
  int v109; // [sp+2Ch] [bp-A4h]
  int v110; // [sp+2Ch] [bp-A4h]
  int v111; // [sp+30h] [bp-A0h]
  int v112; // [sp+30h] [bp-A0h]
  int v113; // [sp+30h] [bp-A0h]
  unsigned int v114; // [sp+30h] [bp-A0h]
  int v115; // [sp+34h] [bp-9Ch]
  int v116; // [sp+34h] [bp-9Ch]
  int v117; // [sp+34h] [bp-9Ch]
  _DWORD *v118; // [sp+34h] [bp-9Ch]
  int v119; // [sp+38h] [bp-98h]
  int v120; // [sp+38h] [bp-98h]
  int v121; // [sp+38h] [bp-98h]
  int v122; // [sp+3Ch] [bp-94h]
  int v123; // [sp+3Ch] [bp-94h]
  _DWORD *v124; // [sp+3Ch] [bp-94h]
  int v125; // [sp+40h] [bp-90h]
  int v126; // [sp+40h] [bp-90h]
  int v127; // [sp+44h] [bp-8Ch]
  unsigned int v128; // [sp+44h] [bp-8Ch]
  int v129; // [sp+44h] [bp-8Ch]
  _DWORD *v130; // [sp+44h] [bp-8Ch]
  int v131; // [sp+48h] [bp-88h]
  int v132; // [sp+48h] [bp-88h]
  unsigned int v134; // [sp+50h] [bp-80h]
  _DWORD *v135; // [sp+50h] [bp-80h]
  _DWORD *v136; // [sp+50h] [bp-80h]
  char v137; // [sp+54h] [bp-7Ch]
  char *v138; // [sp+54h] [bp-7Ch]
  char v139; // [sp+58h] [bp-78h]
  int v140; // [sp+58h] [bp-78h]
  int v141; // [sp+5Ch] [bp-74h]
  unsigned int v142; // [sp+60h] [bp-70h]
  _DWORD *v143; // [sp+60h] [bp-70h]
  int v144; // [sp+64h] [bp-6Ch]
  int v145; // [sp+68h] [bp-68h]
  _DWORD *v146; // [sp+6Ch] [bp-64h]
  int v147; // [sp+70h] [bp-60h]
  int v148; // [sp+74h] [bp-5Ch]
  int v149; // [sp+78h] [bp-58h]
  int v150; // [sp+7Ch] [bp-54h]
  int v151; // [sp+80h] [bp-50h]
  _DWORD *v152; // [sp+84h] [bp-4Ch]
  int v153; // [sp+88h] [bp-48h]
  int v154; // [sp+8Ch] [bp-44h]
  _DWORD v155[2]; // [sp+90h] [bp-40h]
  unsigned int v156; // [sp+98h] [bp-38h]
  int v157; // [sp+9Ch] [bp-34h]
  int v158; // [sp+A0h] [bp-30h]
  int v159; // [sp+A4h] [bp-2Ch]
  int v160; // [sp+A8h] [bp-28h]
  int v161; // [sp+ACh] [bp-24h]
  int v162; // [sp+B0h] [bp-20h]
  int v163; // [sp+B4h] [bp-1Ch]
  unsigned int v164; // [sp+B8h] [bp-18h]
  int v165; // [sp+BCh] [bp-14h]
  unsigned int v166; // [sp+C0h] [bp-10h]
  int v167; // [sp+C4h] [bp-Ch]
  unsigned int v168; // [sp+C8h] [bp-8h]
  unsigned int v169; // [sp+CCh] [bp-4h]
  _DWORD vars0[8]; // [sp+D0h] [bp+0h] BYREF

  v153 = a3;
  v146 = result;
  if ( a3 )
  {
    v145 = *result;
    v147 = result[1];
    v149 = result[2];
    v152 = (_DWORD *)result[3];
    v144 = result[4];
    v148 = result[5];
    v150 = result[6];
    v151 = result[7];
    do
    {
      v3 = _byteswap_ulong(*(_DWORD *)a2);
      v4 = v151
         + 1116352408
         + (__ROR4__(v144, 6) ^ __ROR4__(v144, 11) ^ __ROR4__(v144, 25))
         + (v148 & v144 ^ v150 & ~v144)
         + v3;
      v134 = v3;
      v5 = (unsigned int)v152 + v4;
      v142 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
      v102 = v150
           + 1899447441
           + v142
           + (__ROR4__((char *)v152 + v4, 6) ^ __ROR4__((char *)v152 + v4, 11) ^ __ROR4__((char *)v152 + v4, 25))
           + (((unsigned int)v152 + v4) & v144 ^ v148 & ~((unsigned int)v152 + v4));
      v6 = *(unsigned __int8 *)(a2 + 13);
      v156 = _byteswap_ulong(*(_DWORD *)(a2 + 8));
      v7 = (v149 & v145 ^ v147 & v145 ^ v149 & v147)
         + (__ROR4__(v145, 2) ^ __ROR4__(v145, 13) ^ __ROR4__(v145, 22))
         + v4;
      v127 = v148
           - 1245643825
           + v156
           + (__ROR4__(v102 + v149, 6) ^ __ROR4__(v102 + v149, 11) ^ __ROR4__(v102 + v149, 25))
           + ((v102 + v149) & ((unsigned int)v152 + v4) ^ v144 & ~(v102 + v149));
      v99 = v127 + v147;
      v8 = *(unsigned __int8 *)(a2 + 17);
      v9 = (v7 & v147 ^ v7 & v145 ^ v147 & v145) + (__ROR4__(v7, 2) ^ __ROR4__(v7, 13) ^ __ROR4__(v7, 22)) + v102;
      v157 = (v6 << 16)
           | (*(unsigned __int8 *)(a2 + 12) << 24)
           | *(unsigned __int8 *)(a2 + 15)
           | (*(unsigned __int8 *)(a2 + 14) << 8);
      v10 = (v8 << 16) | (*(unsigned __int8 *)(a2 + 16) << 24) | *(unsigned __int8 *)(a2 + 19);
      v11 = *(unsigned __int8 *)(a2 + 18);
      v119 = v144
           - 373957723
           + v157
           + (__ROR4__(v127 + v147, 6) ^ __ROR4__(v127 + v147, 11) ^ __ROR4__(v127 + v147, 25))
           + (v99 & (v102 + v149) ^ v5 & ~v99);
      v155[0] = v134;
      v158 = v10 | (v11 << 8);
      v12 = *(unsigned __int8 *)(a2 + 21);
      v13 = (v9 & v7 ^ v9 & v145 ^ v7 & v145) + (__ROR4__(v9, 2) ^ __ROR4__(v9, 13) ^ __ROR4__(v9, 22)) + v127;
      v106 = *(unsigned __int8 *)(a2 + 20);
      v14 = *(unsigned __int8 *)(a2 + 23);
      v111 = v158
           + 961987163
           + v5
           + (__ROR4__(v119 + v145, 6) ^ __ROR4__(v119 + v145, 11) ^ __ROR4__(v119 + v145, 25))
           + ((v102 + v149) & ~(v119 + v145) ^ (v119 + v145) & (v127 + v147));
      v15 = *(unsigned __int8 *)(a2 + 22);
      v16 = v9 & v7 ^ v13 & v7 ^ v13 & v9;
      v128 = v7 + v111;
      v17 = __ROR4__(v7 + v111, 6);
      v18 = *(unsigned __int8 *)(a2 + 25);
      v155[1] = v142;
      v19 = (v12 << 16) | (v106 << 24) | v14 | (v15 << 8);
      v20 = v16 + (__ROR4__(v13, 2) ^ __ROR4__(v13, 13) ^ __ROR4__(v13, 22)) + v119;
      v21 = *(unsigned __int8 *)(a2 + 27);
      v22 = (v18 << 16) | (*(unsigned __int8 *)(a2 + 24) << 24);
      v23 = *(unsigned __int8 *)(a2 + 26);
      v24 = v19
          + 1508970993
          + v102
          + v149
          + (v17 ^ __ROR4__(v128, 11) ^ __ROR4__(v128, 25))
          + (v99 & ~v128 ^ v128 & (v119 + v145));
      v107 = v9 + v24;
      v159 = v19;
      v25 = v22 | v21 | (v23 << 8);
      v26 = (v20 & v9 ^ v20 & v13 ^ v13 & v9) + (__ROR4__(v20, 2) ^ __ROR4__(v20, 13) ^ __ROR4__(v20, 22)) + v111;
      v115 = *(unsigned __int8 *)(a2 + 29);
      v27 = *(unsigned __int8 *)(a2 + 28);
      v160 = v25;
      v28 = v25
          - 1841331548
          + v99
          + (__ROR4__(v9 + v24, 6) ^ __ROR4__(v9 + v24, 11) ^ __ROR4__(v9 + v24, 25))
          + ((v119 + v145) & ~(v9 + v24) ^ (v9 + v24) & v128);
      v29 = (v26 & v20 ^ v26 & v13 ^ v20 & v13) + (__ROR4__(v26, 2) ^ __ROR4__(v26, 13) ^ __ROR4__(v26, 22)) + v24;
      v30 = *(unsigned __int8 *)(a2 + 33);
      v122 = *(unsigned __int8 *)(a2 + 32);
      v31 = (v29 & v26 ^ v29 & v20 ^ v26 & v20) + (__ROR4__(v29, 2) ^ __ROR4__(v29, 13) ^ __ROR4__(v29, 22)) + v28;
      v161 = (v115 << 16) | (v27 << 24) | *(unsigned __int8 *)(a2 + 31) | (*(unsigned __int8 *)(a2 + 30) << 8);
      v32 = (v128 & ~(v13 + v28) ^ (v13 + v28) & v107)
          + v161
          - 1424204075
          + v119
          + v145
          + (__ROR4__(v13 + v28, 6) ^ __ROR4__(v13 + v28, 11) ^ __ROR4__(v13 + v28, 25));
      v103 = v32 + v20;
      v116 = *(unsigned __int8 *)(a2 + 37);
      v112 = *(unsigned __int8 *)(a2 + 36);
      v162 = (v30 << 16) | (v122 << 24) | *(unsigned __int8 *)(a2 + 35) | (*(unsigned __int8 *)(a2 + 34) << 8);
      v33 = (__ROR4__(v32 + v20, 6) ^ __ROR4__(v32 + v20, 11) ^ __ROR4__(v32 + v20, 25))
          + v162
          - 670586216
          + v128
          + (v107 & ~(v32 + v20) ^ (v32 + v20) & (v13 + v28));
      v129 = v26 + v33;
      v34 = (__ROR4__(v31, 2) ^ __ROR4__(v31, 13) ^ __ROR4__(v31, 22)) + (v31 & v29 ^ v31 & v26 ^ v29 & v26) + v32;
      v154 = *(unsigned __int8 *)(a2 + 39) | (v116 << 16) | (v112 << 24) | (*(unsigned __int8 *)(a2 + 38) << 8);
      v35 = (v34 & v31 ^ v34 & v29 ^ v31 & v29) + (__ROR4__(v34, 2) ^ __ROR4__(v34, 13) ^ __ROR4__(v34, 22)) + v33;
      v36 = v154
          + 310598401
          + v107
          + (__ROR4__(v26 + v33, 6) ^ __ROR4__(v26 + v33, 11) ^ __ROR4__(v26 + v33, 25))
          + ((v13 + v28) & ~v129 ^ v129 & v103);
      v108 = v36 + v29;
      v37 = (v35 & v34 ^ v35 & v31 ^ v34 & v31) + (__ROR4__(v35, 2) ^ __ROR4__(v35, 13) ^ __ROR4__(v35, 22)) + v36;
      v164 = _byteswap_ulong(*(_DWORD *)(a2 + 40));
      v38 = *(unsigned __int8 *)(a2 + 44);
      v163 = v154;
      v39 = (v108 & v129 ^ v103 & ~v108)
          + v164
          + 607225278
          + v13
          + v28
          + (__ROR4__(v108, 6) ^ __ROR4__(v108, 11) ^ __ROR4__(v36 + v29, 25));
      v100 = v39 + v31;
      v165 = *(unsigned __int8 *)(a2 + 47)
           | (*(unsigned __int8 *)(a2 + 45) << 16)
           | (v38 << 24)
           | (*(unsigned __int8 *)(a2 + 46) << 8);
      v120 = (__ROR4__(v37, 2) ^ __ROR4__(v37, 13) ^ __ROR4__(v37, 22)) + (v37 & v35 ^ v37 & v34 ^ v35 & v34) + v39;
      v40 = (v129 & ~v100 ^ v100 & v108)
          + v165
          + 1426881987
          + v103
          + (__ROR4__(v39 + v31, 6) ^ __ROR4__(v100, 11) ^ __ROR4__(v100, 25));
      v41 = (__ROR4__(v120, 2) ^ __ROR4__(v120, 13) ^ __ROR4__(v120, 22)) + (v120 & v37 ^ v120 & v35 ^ v37 & v35) + v40;
      v42 = (*(unsigned __int8 *)(a2 + 53) << 16) | (*(unsigned __int8 *)(a2 + 52) << 24);
      v166 = _byteswap_ulong(*(_DWORD *)(a2 + 48));
      v43 = v166
          + 1925078388
          + v129
          + (__ROR4__(v34 + v40, 6) ^ __ROR4__(v34 + v40, 11) ^ __ROR4__(v34 + v40, 25))
          + (v108 & ~(v34 + v40) ^ (v34 + v40) & (v39 + v31));
      v44 = v43 + v35;
      v45 = v42 | *(unsigned __int8 *)(a2 + 55) | (*(unsigned __int8 *)(a2 + 54) << 8);
      v46 = *(unsigned __int8 *)(a2 + 56);
      v47 = *(unsigned __int8 *)(a2 + 57) << 16;
      v167 = v45;
      v104 = (v41 & v37 ^ v41 & v120 ^ v120 & v37) + (__ROR4__(v41, 2) ^ __ROR4__(v41, 13) ^ __ROR4__(v41, 22)) + v43;
      v48 = v45
          - 2132889090
          + v108
          + (__ROR4__(v43 + v35, 6) ^ __ROR4__(v44, 11) ^ __ROR4__(v44, 25))
          + (v100 & ~v44 ^ v44 & (v34 + v40));
      v109 = v48 + v37;
      v123 = (v41 & v120 ^ v104 & v120 ^ v104 & v41)
           + (__ROR4__(v104, 2) ^ __ROR4__(v104, 13) ^ __ROR4__(v104, 22))
           + v48;
      v49 = v47 | (v46 << 24) | *(unsigned __int8 *)(a2 + 59) | (*(unsigned __int8 *)(a2 + 58) << 8);
      v168 = v49;
      v50 = (v109 & v44 ^ (v34 + v40) & ~v109)
          + v49
          - 1680079193
          + v100
          + (__ROR4__(v48 + v37, 6) ^ __ROR4__(v48 + v37, 11) ^ __ROR4__(v48 + v37, 25));
      v51 = v50 + v120;
      v52 = __ROR4__(v50 + v120, 6);
      v121 = (v104 & v41 ^ v123 & v41 ^ v123 & v104)
           + (__ROR4__(v123, 2) ^ __ROR4__(v123, 13) ^ __ROR4__(v123, 22))
           + v50;
      v53 = _byteswap_ulong(*(_DWORD *)(a2 + 60));
      v131 = v123 & v121;
      v130 = &K256;
      v54 = v53 - 1046744716 + v34 + v40 + (v52 ^ __ROR4__(v51, 11) ^ __ROR4__(v51, 25)) + (v51 & v109 ^ v44 & ~v51);
      v55 = v41 + v54;
      a2 += 64;
      v117 = v55;
      v125 = (v121 & v104 ^ v123 & v121 ^ v123 & v104)
           + (__ROR4__(v121, 2) ^ __ROR4__(v121, 13) ^ __ROR4__(v121, 22))
           + v54;
      v141 = 0;
      v56 = 17;
      v169 = v53;
      v113 = v44;
      v57 = v51;
      v137 = 30;
      v139 = 29;
      v101 = 16;
      v58 = v142;
      v59 = v134;
      v60 = v154;
      while ( 1 )
      {
        v143 = &vars0[v141];
        v98 = v130[16];
        v61 = &vars0[((_BYTE)v101 + 15) & 0xF];
        v62 = (__ROR4__(v49, 17) ^ __ROR4__(v49, 19) ^ (v49 >> 10))
            + (__ROR4__(v58, 7) ^ __ROR4__(v58, 18) ^ (v58 >> 3))
            + v59
            + v60;
        v63 = &vars0[((_BYTE)v101 + 2) & 0xF];
        *(v143 - 16) = v62;
        v64 = &vars0[v56 & 0xF];
        v65 = v155[((_BYTE)v101 + 10) & 0xF]
            + *(v64 - 16)
            + (__ROR4__(*(v63 - 16), 7) ^ __ROR4__(*(v63 - 16), 18) ^ (*(v63 - 16) >> 3))
            + (__ROR4__(*(v61 - 16), 17) ^ __ROR4__(*(v61 - 16), 19) ^ (*(v61 - 16) >> 10));
        v66 = (v109 & ~v117 ^ v57 & v117)
            + (__ROR4__(v55, 6) ^ __ROR4__(v55, 11) ^ __ROR4__(v55, 25))
            + v98
            + v62
            + v113;
        *(v64 - 16) = v65;
        v67 = &vars0[((_BYTE)v101 + 3) & 0xF];
        v105 = v104 + v66;
        v114 = (__ROR4__(v125, 2) ^ __ROR4__(v125, 13) ^ __ROR4__(v125, 22)) + (v123 & v125 ^ v121 & v125 ^ v131) + v66;
        v68 = (__ROR4__(*(v67 - 16), 7) ^ __ROR4__(*(v67 - 16), 18) ^ (*(v67 - 16) >> 3))
            + *(v63 - 16)
            + v155[((_BYTE)v101 + 11) & 0xF]
            + (__ROR4__(*(v143 - 16), 17) ^ __ROR4__(*(v143 - 16), 19) ^ (*(v143 - 16) >> 10));
        *(v63 - 16) = v68;
        v69 = &vars0[((_BYTE)v101 + 4) & 0xF];
        v70 = v155[((_BYTE)v101 + 17) & 0xF];
        v135 = &vars0[v139 & 0xF];
        v71 = v109
            + v130[17]
            + v65
            + (__ROR4__(v105, 6) ^ __ROR4__(v105, 11) ^ __ROR4__(v105, 25))
            + (v57 & ~v105 ^ v105 & v117);
        v110 = (__ROR4__(v114, 2) ^ __ROR4__(v114, 13) ^ __ROR4__(v114, 22))
             + (v114 & v125 ^ v114 & v121 ^ v121 & v125)
             + v71;
        v72 = v71 + v123;
        v140 = (__ROR4__(v70, 17) ^ __ROR4__(v70, 19) ^ (v70 >> 10))
             + (__ROR4__(*(v69 - 16), 7) ^ __ROR4__(*(v69 - 16), 18) ^ (*(v69 - 16) >> 3))
             + v155[((_BYTE)v101 + 12) & 0xF]
             + *(v67 - 16);
        v73 = __ROR4__(v71 + v123, 6);
        v74 = &vars0[((_BYTE)v101 + 5) & 0xF];
        *(v67 - 16) = v140;
        v75 = v155[((_BYTE)v101 + 18) & 0xF];
        v76 = (v117 & ~v72 ^ v72 & v105) + v68 + v57 + v130[18] + (v73 ^ __ROR4__(v72, 11) ^ __ROR4__(v72, 25));
        v77 = v76 + v121;
        v78 = (v110 & v114 ^ v110 & v125 ^ v114 & v125)
            + (__ROR4__(v110, 2) ^ __ROR4__(v110, 13) ^ __ROR4__(v110, 22))
            + v76;
        v132 = (__ROR4__(v75, 17) ^ __ROR4__(v75, 19) ^ (v75 >> 10))
             + (__ROR4__(*(v74 - 16), 7) ^ __ROR4__(*(v74 - 16), 18) ^ (*(v74 - 16) >> 3))
             + *(v135 - 16)
             + *(v69 - 16);
        *(v69 - 16) = v132;
        v124 = &vars0[((_BYTE)v101 + 6) & 0xF];
        v79 = v155[((_BYTE)v101 + 19) & 0xF];
        v80 = v117
            + v130[19]
            + v140
            + (__ROR4__(v77, 6) ^ __ROR4__(v77, 11) ^ __ROR4__(v77, 25))
            + (v105 & ~v77 ^ v77 & v72);
        v81 = v80 + v125;
        v82 = v80 + (v78 & v110 ^ v78 & v114 ^ v110 & v114) + (__ROR4__(v78, 2) ^ __ROR4__(v78, 13) ^ __ROR4__(v78, 22));
        v83 = v105 + v130[20];
        v84 = v155[v137 & 0xF]
            + *(v74 - 16)
            + (__ROR4__(*(v124 - 16), 7) ^ __ROR4__(*(v124 - 16), 18) ^ (*(v124 - 16) >> 3))
            + (__ROR4__(v79, 17) ^ __ROR4__(v79, 19) ^ (v79 >> 10));
        v138 = (char *)&K256 + 4 * v101 + 28;
        *(v74 - 16) = v84;
        v118 = &vars0[(v101 + 7) & 0xF];
        v85 = v155[((_BYTE)v101 + 20) & 0xF];
        v126 = *(v61 - 16);
        v86 = (__ROR4__(v81, 6) ^ __ROR4__(v81, 11) ^ __ROR4__(v81, 25)) + v83 + v132 + (v72 & ~v81 ^ v81 & v77);
        v113 = v114 + v86;
        v104 = (v82 & v78 ^ v82 & v110 ^ v78 & v110) + (__ROR4__(v82, 2) ^ __ROR4__(v82, 13) ^ __ROR4__(v82, 22)) + v86;
        v101 += 8;
        v87 = v84
            + v130[21]
            + v72
            + (__ROR4__(v113, 6) ^ __ROR4__(v113, 11) ^ __ROR4__(v113, 25))
            + (v77 & ~v113 ^ v113 & v81);
        v141 = v101 & 0xF;
        v136 = &vars0[v141];
        v88 = v126
            + *(v124 - 16)
            + (__ROR4__(*(v118 - 16), 7) ^ __ROR4__(*(v118 - 16), 18) ^ (*(v118 - 16) >> 3))
            + (__ROR4__(v85, 17) ^ __ROR4__(v85, 19) ^ (v85 >> 10));
        *(v124 - 16) = v88;
        v89 = (__ROR4__(v104, 2) ^ __ROR4__(v104, 13) ^ __ROR4__(v104, 22))
            + (v104 & v82 ^ v104 & v78 ^ v82 & v78)
            + v87;
        v139 = v101 + 13;
        v109 = v110 + v87;
        v90 = __ROR4__(v89, 2) ^ __ROR4__(v89, 13);
        v123 = v89;
        v91 = v155[(v101 + 13) & 0xF];
        v92 = v88
            + v130[22]
            + v77
            + (__ROR4__(v109, 6) ^ __ROR4__(v109, 11) ^ __ROR4__(v109, 25))
            + (v81 & ~v109 ^ v109 & v113);
        v57 = v92 + v78;
        v121 = (v123 & v82 ^ v123 & v104 ^ v104 & v82) + (v90 ^ __ROR4__(v123, 22)) + v92;
        v131 = v121 & v123;
        v93 = (__ROR4__(*(v136 - 16), 7) ^ __ROR4__(*(v136 - 16), 18) ^ (*(v136 - 16) >> 3))
            + *(v118 - 16)
            + *(v143 - 16)
            + (__ROR4__(v91, 17) ^ __ROR4__(v91, 19) ^ (v91 >> 10));
        v94 = __ROR4__(v92 + v78, 6) ^ __ROR4__(v92 + v78, 11);
        v95 = v93 + v130[23];
        *(v118 - 16) = v93;
        v96 = v95 + v81 + (v94 ^ __ROR4__(v57, 25)) + (v113 & ~v57 ^ v57 & v109);
        v97 = (v121 & v104 ^ v121 & v123 ^ v123 & v104)
            + (__ROR4__(v121, 2) ^ __ROR4__(v121, 13) ^ __ROR4__(v121, 22))
            + v96;
        __pld(v138 + 32);
        v117 = v82 + v96;
        v130 += 8;
        v125 = v97;
        if ( v101 == 64 )
        {
          break;
        }

        v56 = v101 + 1;
        v137 = v101 + 14;
        v59 = *(v136 - 16);
        v58 = v155[((_BYTE)v101 + 1) & 0xF];
        v49 = v155[(v101 + 14) & 0xF];
        v60 = v155[((_BYTE)v101 + 9) & 0xF];
        v55 = v117;
      }

      v145 += v97;
      v147 += v121;
      v149 += v123;
      v152 = (_DWORD *)((char *)v152 + v104);
      v144 += v117;
      v148 += v57;
      v150 += v109;
      result = v152;
      *v146 = v145;
      v151 += v113;
      v146[1] = v147;
      v146[2] = v149;
      v146[3] = v152;
      v146[4] = v144;
      v146[5] = v148;
      v146[6] = v150;
      v146[7] = v151;
      --v153;
    }
    while ( v153 );
  }

  return result;
}
