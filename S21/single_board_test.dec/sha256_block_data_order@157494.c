_DWORD *__fastcall sha256_block_data_order(_DWORD *result, int a2, int a3)
{
  unsigned int v3; // r1
  unsigned int v4; // r4
  int v5; // lr
  int v6; // r11
  unsigned int v7; // r0
  int v8; // r9
  int v9; // r3
  int v10; // r10
  int v11; // r7
  int v12; // r3
  int v13; // r5
  int v14; // r12
  int v15; // r9
  int v16; // r4
  int v17; // r10
  int v18; // lr
  unsigned int v19; // r2
  int v20; // r7
  int v21; // r3
  int v22; // lr
  int v23; // r10
  int v24; // r6
  int v25; // r0
  int v26; // r9
  int v27; // r7
  int v28; // lr
  int v29; // r12
  int v30; // r11
  int v31; // r6
  int v32; // r9
  int v33; // r7
  int v34; // r8
  unsigned int v35; // r0
  int v36; // r3
  int v37; // r9
  int v38; // r8
  int v39; // r12
  int v40; // r4
  int v41; // r10
  int v42; // r0
  int v43; // r7
  int v44; // r6
  int v45; // r11
  int v46; // r11
  unsigned int v47; // r9
  int v48; // r0
  unsigned int v49; // r1
  int v50; // r10
  int v51; // r8
  int v52; // r5
  char v53; // r4
  unsigned int v54; // r1
  unsigned int v55; // r6
  int v56; // r9
  int v57; // r10
  unsigned int v58; // r0
  int v59; // r11
  int v60; // r7
  unsigned int v61; // r3
  _BYTE *v62; // r1
  unsigned int v63; // r3
  _BYTE *v64; // r4
  unsigned int v65; // r2
  unsigned int v66; // r3
  int v67; // r8
  _BYTE *v68; // r6
  int v69; // r5
  unsigned int v70; // r12
  unsigned int v71; // r1
  int v72; // r2
  int v73; // r4
  int v74; // r0
  int v75; // r9
  _BYTE *v76; // r11
  unsigned int v77; // r1
  int v78; // lr
  int v79; // r1
  _BYTE *v80; // r8
  int v81; // r2
  unsigned int v82; // r5
  int v83; // r7
  int v84; // r1
  int v85; // r6
  int v86; // r3
  int v87; // r6
  int v88; // r5
  unsigned int v89; // r7
  int v90; // r8
  int v91; // r6
  int v92; // r5
  int v93; // r1
  unsigned int v94; // r7
  int v95; // r1
  int v96; // r4
  int v97; // r1
  int v98; // r3
  int v99; // [sp+4h] [bp-D0h]
  int v100; // [sp+4h] [bp-D0h]
  int v101; // [sp+4h] [bp-D0h]
  int v102; // [sp+4h] [bp-D0h]
  int v103; // [sp+4h] [bp-D0h]
  int v104; // [sp+8h] [bp-CCh]
  int v105; // [sp+8h] [bp-CCh]
  _DWORD *v106; // [sp+8h] [bp-CCh]
  int v107; // [sp+Ch] [bp-C8h]
  int v108; // [sp+Ch] [bp-C8h]
  int v109; // [sp+Ch] [bp-C8h]
  unsigned int v110; // [sp+Ch] [bp-C8h]
  int v111; // [sp+10h] [bp-C4h]
  int v112; // [sp+10h] [bp-C4h]
  int v113; // [sp+10h] [bp-C4h]
  int v114; // [sp+10h] [bp-C4h]
  int v115; // [sp+14h] [bp-C0h]
  int v116; // [sp+14h] [bp-C0h]
  int v117; // [sp+14h] [bp-C0h]
  int v118; // [sp+14h] [bp-C0h]
  int v119; // [sp+14h] [bp-C0h]
  int v120; // [sp+14h] [bp-C0h]
  int v121; // [sp+18h] [bp-BCh]
  unsigned int v122; // [sp+18h] [bp-BCh]
  _BYTE *v123; // [sp+18h] [bp-BCh]
  int v124; // [sp+1Ch] [bp-B8h]
  int v125; // [sp+1Ch] [bp-B8h]
  int v126; // [sp+1Ch] [bp-B8h]
  int v127; // [sp+20h] [bp-B4h]
  int v128; // [sp+20h] [bp-B4h]
  int v129; // [sp+24h] [bp-B0h]
  int v130; // [sp+28h] [bp-ACh]
  _BYTE *v131; // [sp+28h] [bp-ACh]
  unsigned int v132; // [sp+2Ch] [bp-A8h]
  _BYTE *v133; // [sp+2Ch] [bp-A8h]
  _BYTE *v134; // [sp+2Ch] [bp-A8h]
  unsigned int v135; // [sp+30h] [bp-A4h]
  _BYTE *v136; // [sp+30h] [bp-A4h]
  int v137; // [sp+34h] [bp-A0h]
  char v138; // [sp+34h] [bp-A0h]
  int v139; // [sp+38h] [bp-9Ch]
  char v140; // [sp+3Ch] [bp-98h]
  int v141; // [sp+3Ch] [bp-98h]
  int v142; // [sp+40h] [bp-94h]
  int v143; // [sp+44h] [bp-90h]
  int v144; // [sp+48h] [bp-8Ch]
  int v145; // [sp+4Ch] [bp-88h]
  int v146; // [sp+50h] [bp-84h]
  int v147; // [sp+54h] [bp-80h]
  int v148; // [sp+58h] [bp-7Ch]
  int v149; // [sp+5Ch] [bp-78h]
  int v150; // [sp+60h] [bp-74h]
  int v151; // [sp+64h] [bp-70h]
  _DWORD *v152; // [sp+78h] [bp-5Ch]
  _DWORD v153[2]; // [sp+90h] [bp-44h]
  unsigned int v154; // [sp+98h] [bp-3Ch]
  unsigned int v155; // [sp+9Ch] [bp-38h]
  int v156; // [sp+A0h] [bp-34h]
  int v157; // [sp+A4h] [bp-30h]
  int v158; // [sp+A8h] [bp-2Ch]
  int v159; // [sp+ACh] [bp-28h]
  int v160; // [sp+B0h] [bp-24h]
  int v161; // [sp+B4h] [bp-20h]
  unsigned int v162; // [sp+B8h] [bp-1Ch]
  int v163; // [sp+BCh] [bp-18h]
  unsigned int v164; // [sp+C0h] [bp-14h]
  int v165; // [sp+C4h] [bp-10h]
  unsigned int v166; // [sp+C8h] [bp-Ch]
  unsigned int v167; // [sp+CCh] [bp-8h]
  _BYTE v168[4]; // [sp+D0h] [bp-4h] BYREF

  v152 = result;
  v150 = a3 - 1;
  if ( a3 )
  {
    v129 = a2 + 64;
    v143 = *result;
    v148 = result[1];
    v145 = result[2];
    v151 = result[3];
    v144 = result[4];
    v146 = result[5];
    v147 = result[6];
    v149 = result[7];
    do
    {
      v3 = _byteswap_ulong(*(_DWORD *)(v129 - 64));
      v4 = v149
         + 1116352408
         + (__ROR4__(v144, 11) ^ __ROR4__(v144, 6) ^ __ROR4__(v144, 25))
         + (v147 & ~v144 ^ v144 & v146)
         + v3;
      v135 = v3;
      v132 = _byteswap_ulong(*(_DWORD *)(v129 - 60));
      v154 = _byteswap_ulong(*(_DWORD *)(v129 - 56));
      v5 = v147
         + 1899447441
         + v132
         + (__ROR4__(v4 + v151, 11) ^ __ROR4__(v4 + v151, 6) ^ __ROR4__(v4 + v151, 25))
         + (v146 & ~(v4 + v151) ^ (v4 + v151) & v144);
      v6 = v5 + v145;
      v7 = (v145 & v148 ^ v145 & v143 ^ v143 & v148)
         + (__ROR4__(v143, 13) ^ __ROR4__(v143, 2) ^ __ROR4__(v143, 22))
         + v4;
      v8 = v146
         - 1245643825
         + v154
         + (__ROR4__(v5 + v145, 11) ^ __ROR4__(v5 + v145, 6) ^ __ROR4__(v5 + v145, 25))
         + ((v4 + v151) & (v5 + v145) ^ v144 & ~(v5 + v145));
      v9 = *(unsigned __int8 *)(v129 - 47);
      v155 = _byteswap_ulong(*(_DWORD *)(v129 - 52));
      v111 = v8 + v148;
      v104 = ((v148 ^ v143) & v7 ^ v143 & v148) + (__ROR4__(v7, 13) ^ __ROR4__(v7, 2) ^ __ROR4__(v7, 22)) + v5;
      v10 = ((v4 + v151) & ~(v8 + v148) ^ (v5 + v145) & (v8 + v148))
          + v144
          - 373957723
          + v155
          + (__ROR4__(v8 + v148, 11) ^ __ROR4__(v8 + v148, 6) ^ __ROR4__(v8 + v148, 25));
      v11 = *(unsigned __int8 *)(v129 - 45)
          | (v9 << 16)
          | (*(unsigned __int8 *)(v129 - 48) << 24)
          | (*(unsigned __int8 *)(v129 - 46) << 8);
      v115 = v10 + v143;
      v12 = (*(unsigned __int8 *)(v129 - 43) << 16) | (*(unsigned __int8 *)(v129 - 44) << 24);
      v13 = ((v7 ^ v143) & v104 ^ v7 & v143) + (__ROR4__(v104, 13) ^ __ROR4__(v104, 2) ^ __ROR4__(v104, 22)) + v8;
      __pld((void *)(v129 + 1));
      __pld((void *)(v129 + 2));
      __pld((void *)(v129 + 3));
      __pld((void *)v129);
      v99 = v4
          + v151
          + v11
          + 961987163
          + (__ROR4__(v10 + v143, 11) ^ __ROR4__(v10 + v143, 6) ^ __ROR4__(v10 + v143, 25))
          + ((v5 + v145) & ~(v10 + v143) ^ (v8 + v148) & (v10 + v143));
      v153[0] = v3;
      v14 = *(unsigned __int8 *)(v129 - 41);
      v15 = *(unsigned __int8 *)(v129 - 42);
      v153[1] = v132;
      v16 = (__ROR4__(v13, 13) ^ __ROR4__(v13, 2) ^ __ROR4__(v13, 22)) + ((v7 ^ v104) & v13 ^ v7 & v104) + v10;
      v17 = *(unsigned __int8 *)(v129 - 40);
      v18 = *(unsigned __int8 *)(v129 - 39);
      v19 = v7 + v99;
      v156 = v11;
      v157 = v12 | v14 | (v15 << 8);
      v20 = v157
          + 1508970993
          + v6
          + (__ROR4__(v7 + v99, 11) ^ __ROR4__(v7 + v99, 6) ^ __ROR4__(v7 + v99, 25))
          + (v111 & ~v19 ^ v115 & v19);
      v100 = ((v104 ^ v13) & v16 ^ v104 & v13) + (__ROR4__(v16, 13) ^ __ROR4__(v16, 2) ^ __ROR4__(v16, 22)) + v99;
      v21 = (v18 << 16) | (v17 << 24) | *(unsigned __int8 *)(v129 - 37) | (*(unsigned __int8 *)(v129 - 38) << 8);
      v22 = *(unsigned __int8 *)(v129 - 35);
      v158 = v21;
      v107 = v104 + v20;
      v23 = *(unsigned __int8 *)(v129 - 32);
      v24 = v111
          + v21
          - 1841331548
          + (__ROR4__(v104 + v20, 11) ^ __ROR4__(v104 + v20, 6) ^ __ROR4__(v104 + v20, 25))
          + (v115 & ~(v104 + v20) ^ v19 & (v104 + v20));
      v25 = v20 + ((v13 ^ v16) & v100 ^ v13 & v16) + (__ROR4__(v100, 13) ^ __ROR4__(v100, 2) ^ __ROR4__(v100, 22));
      v159 = (v22 << 16)
           | (*(unsigned __int8 *)(v129 - 36) << 24)
           | *(unsigned __int8 *)(v129 - 33)
           | (*(unsigned __int8 *)(v129 - 34) << 8);
      v124 = v13 + v24;
      v26 = *(unsigned __int8 *)(v129 - 28);
      v27 = (v19 & ~(v13 + v24) ^ (v13 + v24) & (v104 + v20))
          + v159
          - 1424204075
          + v115
          + (__ROR4__(v13 + v24, 11) ^ __ROR4__(v13 + v24, 6) ^ __ROR4__(v13 + v24, 25));
      v28 = *(unsigned __int8 *)(v129 - 27);
      v112 = v16 + v27;
      v160 = (*(unsigned __int8 *)(v129 - 31) << 16)
           | (v23 << 24)
           | *(unsigned __int8 *)(v129 - 29)
           | (*(unsigned __int8 *)(v129 - 30) << 8);
      v116 = v24 + (__ROR4__(v25, 13) ^ __ROR4__(v25, 2) ^ __ROR4__(v25, 22)) + ((v16 ^ v100) & v25 ^ v100 & v16);
      v105 = v27 + (__ROR4__(v116, 13) ^ __ROR4__(v116, 2) ^ __ROR4__(v116, 22)) + ((v100 ^ v25) & v116 ^ v100 & v25);
      v29 = (v107 & ~v112 ^ (v13 + v24) & v112)
          + v160
          - 670586216
          + v19
          + (__ROR4__(v16 + v27, 11) ^ __ROR4__(v16 + v27, 6) ^ __ROR4__(v16 + v27, 25));
      v30 = v100 + v29;
      v137 = (v28 << 16) | (v26 << 24) | *(unsigned __int8 *)(v129 - 25) | (*(unsigned __int8 *)(v129 - 26) << 8);
      v101 = v107
           + v137
           + 310598401
           + (__ROR4__(v100 + v29, 11) ^ __ROR4__(v100 + v29, 6) ^ __ROR4__(v100 + v29, 25))
           + ((v13 + v24) & ~(v100 + v29) ^ (v16 + v27) & (v100 + v29));
      v31 = v25 + v101;
      v108 = ((v116 ^ v25) & v105 ^ v25 & v116) + (__ROR4__(v105, 13) ^ __ROR4__(v105, 2) ^ __ROR4__(v105, 22)) + v29;
      v32 = (v116 ^ v105) & v108;
      v33 = v116;
      v34 = __ROR4__(v25 + v101, 11) ^ __ROR4__(v31, 6) ^ __ROR4__(v31, 25);
      v117 = v25 + v101;
      v35 = _byteswap_ulong(*(_DWORD *)(v129 - 24));
      v36 = (v32 ^ v33 & v105) + (__ROR4__(v108, 13) ^ __ROR4__(v108, 2) ^ __ROR4__(v108, 22)) + v101;
      v37 = (v112 & ~v31 ^ v30 & v31) + v35 + 607225278 + v124 + v34;
      v38 = *(unsigned __int8 *)(v129 - 18);
      v39 = v33 + v37;
      v40 = (*(unsigned __int8 *)(v129 - 19) << 16)
          | (*(unsigned __int8 *)(v129 - 20) << 24)
          | *(unsigned __int8 *)(v129 - 17);
      v162 = v35;
      v161 = v137;
      v163 = v40 | (v38 << 8);
      v102 = ((v108 ^ v105) & v36 ^ v105 & v108) + (__ROR4__(v36, 13) ^ __ROR4__(v36, 2) ^ __ROR4__(v36, 22)) + v37;
      v41 = (v30 & ~v39 ^ v117 & v39)
          + v163
          + 1426881987
          + v112
          + (__ROR4__(v33 + v37, 11) ^ __ROR4__(v33 + v37, 6) ^ __ROR4__(v33 + v37, 25));
      v42 = *(unsigned __int8 *)(v129 - 11);
      v121 = v105 + v41;
      v164 = _byteswap_ulong(*(_DWORD *)(v129 - 16));
      v43 = ((v108 ^ v36) & v102 ^ v108 & v36) + (__ROR4__(v102, 13) ^ __ROR4__(v102, 2) ^ __ROR4__(v102, 22)) + v41;
      v44 = (v117 & ~v121 ^ v39 & v121)
          + (__ROR4__(v105 + v41, 11) ^ __ROR4__(v105 + v41, 6) ^ __ROR4__(v105 + v41, 25))
          + v164
          + 1925078388
          + v30;
      v165 = (v42 << 16)
           | (*(unsigned __int8 *)(v129 - 12) << 24)
           | *(unsigned __int8 *)(v129 - 9)
           | (*(unsigned __int8 *)(v129 - 10) << 8);
      v45 = __ROR4__(v108 + v44, 11) ^ __ROR4__(v108 + v44, 6);
      v109 = v108 + v44;
      v130 = v44 + (__ROR4__(v43, 13) ^ __ROR4__(v43, 2) ^ __ROR4__(v43, 22)) + ((v36 ^ v102) & v43 ^ v102 & v36);
      v46 = (v39 & ~v109 ^ (v105 + v41) & v109) + v165 - 2132889090 + v117 + (v45 ^ __ROR4__(v109, 25));
      v47 = _byteswap_ulong(*(_DWORD *)(v129 - 8));
      v118 = v46 + ((v102 ^ v43) & v130 ^ v102 & v43) + (__ROR4__(v130, 13) ^ __ROR4__(v130, 2) ^ __ROR4__(v130, 22));
      v125 = v36 + v46;
      v48 = (v109 & v125 ^ (v105 + v41) & ~v125)
          + v39
          + v47
          - 1680079193
          + (__ROR4__(v36 + v46, 11) ^ __ROR4__(v36 + v46, 6) ^ __ROR4__(v36 + v46, 25));
      v49 = _byteswap_ulong(*(_DWORD *)(v129 - 4));
      v127 = v102 + v48;
      v113 = v48 + ((v43 ^ v130) & v118 ^ v43 & v130) + (__ROR4__(v118, 13) ^ __ROR4__(v118, 2) ^ __ROR4__(v118, 22));
      v106 = &K256;
      v166 = v47;
      v167 = v49;
      v50 = (v109 & ~v127 ^ (v36 + v46) & v127)
          + v49
          - 1046744716
          + v121
          + (__ROR4__(v127, 11) ^ __ROR4__(v127, 6) ^ __ROR4__(v127, 25));
      v51 = v43 + v50;
      v52 = v137;
      v53 = 17;
      v54 = v132;
      v55 = v47;
      v103 = 16;
      v139 = 0;
      v138 = 29;
      v56 = v118;
      v57 = v50 + ((v130 ^ v118) & v113 ^ v130 & v118) + (__ROR4__(v113, 13) ^ __ROR4__(v113, 2) ^ __ROR4__(v113, 22));
      v58 = v135;
      v59 = v130;
      v140 = 30;
      v119 = v51;
      while ( 1 )
      {
        v131 = &v168[4 * v139];
        __pld(v106 + 31);
        v60 = v106[16];
        v61 = (__ROR4__(v55, 19) ^ __ROR4__(v55, 17) ^ (v55 >> 10))
            + (__ROR4__(v54, 18) ^ __ROR4__(v54, 7) ^ (v54 >> 3))
            + v58;
        v62 = &v168[4 * (((_BYTE)v103 + 2) & 0xF)];
        v63 = v61 + v52;
        *((_DWORD *)v131 - 16) = v63;
        v64 = &v168[4 * (v53 & 0xF)];
        v65 = v153[((_BYTE)v103 + 15) & 0xF];
        v66 = v63
            + v60
            + (v125 & ~v119 ^ v119 & v127)
            + (__ROR4__(v119, 11) ^ __ROR4__(v119, 6) ^ __ROR4__(v119, 25))
            + v109;
        v67 = *((_DWORD *)v64 - 16)
            + v153[((_BYTE)v103 + 10) & 0xF]
            + (__ROR4__(*((_DWORD *)v62 - 16), 18) ^ __ROR4__(*((_DWORD *)v62 - 16), 7) ^ (*((_DWORD *)v62 - 16) >> 3))
            + (__ROR4__(v65, 19) ^ __ROR4__(v65, 17) ^ (v65 >> 10));
        *((_DWORD *)v64 - 16) = v67;
        v68 = &v168[4 * (((_BYTE)v103 + 3) & 0xF)];
        v122 = v66 + v59;
        v110 = (__ROR4__(v57, 13) ^ __ROR4__(v57, 2) ^ __ROR4__(v57, 22)) + (v57 & v56 ^ v57 & v113 ^ v113 & v56) + v66;
        v69 = (__ROR4__(*((_DWORD *)v131 - 16), 19)
             ^ __ROR4__(*((_DWORD *)v131 - 16), 17)
             ^ (*((_DWORD *)v131 - 16) >> 10))
            + *((_DWORD *)v62 - 16)
            + v153[((_BYTE)v103 + 11) & 0xF]
            + (__ROR4__(*((_DWORD *)v68 - 16), 18) ^ __ROR4__(*((_DWORD *)v68 - 16), 7) ^ (*((_DWORD *)v68 - 16) >> 3));
        *((_DWORD *)v62 - 16) = v69;
        v70 = v153[((_BYTE)v103 + 4) & 0xF];
        v133 = &v168[4 * (((_BYTE)v103 + 4) & 0xF)];
        v71 = v153[((_BYTE)v103 + 17) & 0xF];
        v72 = v106[17]
            + v125
            + v67
            + (__ROR4__(v122, 11) ^ __ROR4__(v122, 6) ^ __ROR4__(v122, 25))
            + (v127 & ~v122 ^ v119 & v122);
        v126 = v72 + (__ROR4__(v110, 13) ^ __ROR4__(v110, 2) ^ __ROR4__(v110, 22)) + ((v57 ^ v113) & v110 ^ v57 & v113);
        v73 = v72 + v56;
        v74 = v106[18];
        v75 = v153[((_BYTE)v103 + 12) & 0xF]
            + *((_DWORD *)v68 - 16)
            + (__ROR4__(v70, 18) ^ __ROR4__(v70, 7) ^ (v70 >> 3))
            + (__ROR4__(v71, 19) ^ __ROR4__(v71, 17) ^ (v71 >> 10));
        v76 = &v168[4 * (((_BYTE)v103 + 5) & 0xF)];
        *((_DWORD *)v68 - 16) = v75;
        v77 = v153[((_BYTE)v103 + 18) & 0xF];
        v78 = (__ROR4__(v73, 11) ^ __ROR4__(v73, 6) ^ __ROR4__(v73, 25)) + v127 + v74 + v69 + (v119 & ~v73 ^ v122 & v73);
        v114 = v78 + v113;
        v128 = *((_DWORD *)v133 - 16)
             + v153[v138 & 0xF]
             + (__ROR4__(*((_DWORD *)v76 - 16), 18) ^ __ROR4__(*((_DWORD *)v76 - 16), 7) ^ (*((_DWORD *)v76 - 16) >> 3))
             + (__ROR4__(v77, 19) ^ __ROR4__(v77, 17) ^ (v77 >> 10));
        v79 = v106[19];
        v80 = &v168[4 * (((_BYTE)v103 + 6) & 0xF)];
        v81 = v78 + ((v110 ^ v57) & v126 ^ v110 & v57) + (__ROR4__(v126, 13) ^ __ROR4__(v126, 2) ^ __ROR4__(v126, 22));
        *((_DWORD *)v133 - 16) = v128;
        v134 = v80;
        v82 = v153[((_BYTE)v103 + 19) & 0xF];
        v83 = (v114 & v73 ^ v122 & ~v114)
            + v75
            + v79
            + v119
            + (__ROR4__(v114, 11) ^ __ROR4__(v114, 6) ^ __ROR4__(v114, 25));
        v120 = v83 + v57;
        v84 = v153[v140 & 0xF]
            + *((_DWORD *)v76 - 16)
            + (__ROR4__(*((_DWORD *)v80 - 16), 18) ^ __ROR4__(*((_DWORD *)v80 - 16), 7) ^ (*((_DWORD *)v80 - 16) >> 3))
            + (__ROR4__(v82, 19) ^ __ROR4__(v82, 17) ^ (v82 >> 10));
        v85 = v106[20];
        *((_DWORD *)v76 - 16) = v84;
        v86 = ((v110 ^ v126) & v81 ^ v110 & v126) + (__ROR4__(v81, 13) ^ __ROR4__(v81, 2) ^ __ROR4__(v81, 22)) + v83;
        v87 = v122 + v85 + v128;
        v123 = &v168[4 * (((_BYTE)v103 + 7) & 0xF)];
        v88 = (v73 & ~v120 ^ v114 & v120) + v87 + (__ROR4__(v120, 11) ^ __ROR4__(v120, 6) ^ __ROR4__(v120, 25));
        v89 = v153[((_BYTE)v103 + 20) & 0xF];
        v109 = v110 + v88;
        v90 = v153[((_BYTE)v103 + 15) & 0xF];
        v59 = v88 + ((v126 ^ v81) & v86 ^ v126 & v81) + (__ROR4__(v86, 13) ^ __ROR4__(v86, 2) ^ __ROR4__(v86, 22));
        v103 += 8;
        v141 = v106[22];
        v91 = (__ROR4__(v109, 11) ^ __ROR4__(v109, 6) ^ __ROR4__(v109, 25))
            + v84
            + v106[21]
            + v73
            + (v114 & ~v109 ^ v120 & v109);
        v92 = (__ROR4__(v89, 19) ^ __ROR4__(v89, 17) ^ (v89 >> 10))
            + (__ROR4__(*((_DWORD *)v123 - 16), 18) ^ __ROR4__(*((_DWORD *)v123 - 16), 7) ^ (*((_DWORD *)v123 - 16) >> 3))
            + v90
            + *((_DWORD *)v134 - 16);
        v139 = v103 & 0xF;
        v56 = v91 + (__ROR4__(v59, 13) ^ __ROR4__(v59, 2) ^ __ROR4__(v59, 22)) + ((v81 ^ v86) & v59 ^ v81 & v86);
        v136 = &v168[4 * v139];
        v142 = v106[23];
        v138 = v103 + 13;
        *((_DWORD *)v134 - 16) = v92;
        v93 = __ROR4__(v126 + v91, 11) ^ __ROR4__(v126 + v91, 6) ^ __ROR4__(v126 + v91, 25);
        v125 = v126 + v91;
        v94 = v153[((_BYTE)v103 + 13) & 0xF];
        v95 = v93 + v92 + v141 + v114 + (v120 & ~v125 ^ v125 & v109);
        v113 = v95 + (__ROR4__(v56, 13) ^ __ROR4__(v56, 2) ^ __ROR4__(v56, 22)) + ((v86 ^ v59) & v56 ^ v86 & v59);
        v127 = v81 + v95;
        v106 += 8;
        v96 = (__ROR4__(*((_DWORD *)v136 - 16), 18) ^ __ROR4__(*((_DWORD *)v136 - 16), 7) ^ (*((_DWORD *)v136 - 16) >> 3))
            + *((_DWORD *)v123 - 16)
            + *((_DWORD *)v131 - 16)
            + (__ROR4__(v94, 19) ^ __ROR4__(v94, 17) ^ (v94 >> 10));
        *((_DWORD *)v123 - 16) = v96;
        v97 = (__ROR4__(v81 + v95, 11) ^ __ROR4__(v81 + v95, 6) ^ __ROR4__(v81 + v95, 25))
            + v120
            + v96
            + v142
            + (v109 & ~(v81 + v95) ^ v125 & (v81 + v95));
        v98 = v86 + v97;
        v119 = v98;
        v57 = v97 + (__ROR4__(v113, 13) ^ __ROR4__(v113, 2) ^ __ROR4__(v113, 22)) + ((v59 ^ v56) & v113 ^ v59 & v56);
        if ( v103 == 64 )
        {
          break;
        }

        v53 = v103 + 1;
        v140 = v103 + 14;
        v58 = *((_DWORD *)v136 - 16);
        v54 = v153[(v103 + 1) & 0xF];
        v55 = v153[((_BYTE)v103 + 14) & 0xF];
        v52 = v153[(v103 + 9) & 0xF];
      }

      v143 += v57;
      v148 += v113;
      v145 += v56;
      v151 += v59;
      v144 += v98;
      v146 += v127;
      v147 += v125;
      v149 += v109;
      *v152 = v143;
      --v150;
      v152[1] = v148;
      v129 += 64;
      result = v152;
      v152[2] = v145;
      v152[3] = v151;
      v152[4] = v144;
      v152[5] = v146;
      v152[6] = v147;
      v152[7] = v149;
    }
    while ( v150 != -1 );
  }

  return result;
}
