int __fastcall whirlpool_block(unsigned int a1, unsigned int a2, int a3)
{
  unsigned __int64 *v3; // r6
  int *v4; // r4
  int v5; // r3
  unsigned __int64 *v6; // r5
  int v7; // r0
  int v8; // r1
  int v9; // r2
  __int64 v10; // r6
  __int64 v11; // r6
  __int64 v12; // r0
  __int64 v13; // r2
  __int64 v14; // r6
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r0
  __int64 v18; // r8
  __int64 v19; // r4
  __int64 v20; // r8
  __int64 v21; // kr70_8
  __int64 v22; // r2
  __int64 v23; // r2
  __int64 v24; // krA8_8
  __int64 v25; // r6
  __int64 v26; // r8
  __int64 v27; // r4
  bool v28; // cf
  char v29; // r3
  int v30; // r3
  int v31; // r1
  int v32; // r3
  int v33; // r0
  int v34; // r1
  int v35; // r3
  int v36; // r2
  int v37; // r1
  int v38; // r0
  int v39; // r3
  int v40; // r2
  int v41; // r0
  int v42; // r1
  int v43; // r3
  int v44; // r2
  int v45; // r1
  int v46; // r0
  int v47; // r3
  int v48; // r2
  int v49; // r0
  int v50; // r1
  int v51; // r3
  int v52; // r2
  int v53; // r1
  int v54; // r0
  int v55; // r3
  int v56; // r1
  int v57; // r3
  int v58; // r0
  int v59; // r1
  int v60; // r3
  int v61; // r2
  int v62; // r1
  int v63; // r0
  int v64; // r3
  int v65; // r2
  int v66; // r0
  int v67; // r1
  int v68; // r3
  int v69; // r2
  int v70; // r1
  int v71; // r0
  int v72; // r3
  int v73; // r2
  int v74; // r0
  int v75; // r1
  int v76; // r3
  int v77; // r2
  __int64 v78; // r0
  int v79; // r3
  int *v80; // r3
  bool v81; // zf
  unsigned __int64 v82; // r2
  __int64 v83; // r6
  unsigned __int64 v84; // r8
  __int64 v85; // r2
  __int64 v86; // krB0_8
  __int64 v87; // r2
  __int64 v88; // r8
  __int64 v89; // krB8_8
  __int64 v90; // r2
  __int64 v91; // r2
  __int64 v92; // r2
  __int64 v93; // r2
  unsigned int v94; // r5
  _BYTE *v95; // r4
  char v96; // t1
  char v97; // t1
  int v99; // [sp+0h] [bp-26Ch]
  __int64 v100; // [sp+8h] [bp-264h]
  __int64 v101; // [sp+8h] [bp-264h]
  __int64 v102; // [sp+10h] [bp-25Ch]
  __int64 v103; // [sp+10h] [bp-25Ch]
  __int64 v104; // [sp+18h] [bp-254h]
  __int64 v105; // [sp+20h] [bp-24Ch]
  __int64 v106; // [sp+20h] [bp-24Ch]
  __int64 v107; // [sp+28h] [bp-244h]
  __int64 v108; // [sp+30h] [bp-23Ch]
  __int64 v109; // [sp+30h] [bp-23Ch]
  __int64 v110; // [sp+38h] [bp-234h]
  __int64 v111; // [sp+38h] [bp-234h]
  __int64 v112; // [sp+40h] [bp-22Ch]
  unsigned __int64 v113; // [sp+40h] [bp-22Ch]
  __int64 v114; // [sp+48h] [bp-224h]
  __int64 v115; // [sp+58h] [bp-214h]
  __int16 v116; // [sp+60h] [bp-20Ch]
  __int64 v117; // [sp+68h] [bp-204h]
  __int64 v118; // [sp+70h] [bp-1FCh]
  __int64 v119; // [sp+80h] [bp-1ECh]
  __int64 v120; // [sp+88h] [bp-1E4h]
  __int64 v121; // [sp+98h] [bp-1D4h]
  __int64 v122; // [sp+A0h] [bp-1CCh]
  __int64 v123; // [sp+B0h] [bp-1BCh]
  __int64 v124; // [sp+B8h] [bp-1B4h]
  __int64 v125; // [sp+128h] [bp-144h]
  _DWORD *v126; // [sp+138h] [bp-134h]
  __int64 v127; // [sp+138h] [bp-134h]
  __int64 v128; // [sp+140h] [bp-12Ch]
  int *v129; // [sp+18Ch] [bp-E0h]
  __int64 v130; // [sp+190h] [bp-DCh]
  unsigned int v131; // [sp+198h] [bp-D4h]
  int v134; // [sp+1A4h] [bp-C8h]
  __int64 v135; // [sp+1A8h] [bp-C4h]
  __int64 v136; // [sp+1B0h] [bp-BCh]
  unsigned __int64 v137; // [sp+1B8h] [bp-B4h]
  __int64 v138; // [sp+1C0h] [bp-ACh]
  __int64 v139; // [sp+1C8h] [bp-A4h]
  unsigned __int64 v140; // [sp+1D0h] [bp-9Ch]
  __int64 v141; // [sp+1D8h] [bp-94h]
  unsigned int v142; // [sp+1E0h] [bp-8Ch]
  _QWORD *v143; // [sp+1E4h] [bp-88h] BYREF
  unsigned __int64 v144; // [sp+1E8h] [bp-84h] BYREF
  __int64 v145; // [sp+1F0h] [bp-7Ch]
  __int64 v146; // [sp+1F8h] [bp-74h]
  __int64 v147; // [sp+200h] [bp-6Ch]
  __int64 v148; // [sp+208h] [bp-64h]
  unsigned __int64 v149; // [sp+210h] [bp-5Ch]
  __int64 v150; // [sp+218h] [bp-54h]
  __int64 v151; // [sp+220h] [bp-4Ch] BYREF
  unsigned __int64 v152; // [sp+228h] [bp-44h]
  __int64 v153; // [sp+230h] [bp-3Ch]
  __int64 v154; // [sp+238h] [bp-34h]
  __int64 v155; // [sp+240h] [bp-2Ch]
  __int64 v156; // [sp+248h] [bp-24h]
  unsigned __int64 v157; // [sp+250h] [bp-1Ch]
  __int64 v158; // [sp+258h] [bp-14h]
  __int64 v159; // [sp+260h] [bp-Ch]

  v143 = Cx;
  v131 = a2;
  v142 = a2 + 64;
  v129 = (int *)(a2 + 64);
  v134 = a2 & 7;
  if ( (a2 & 7) == 0 )
  {
    goto LABEL_xE12F6;
  }

LABEL_xDFB94:
  v3 = &v144;
  v4 = v129 - 16;
  do
  {
    v5 = v4[3];
    v6 = v3;
    v7 = *v4;
    v4 += 4;
    v8 = *(v4 - 3);
    v3 += 2;
    v9 = *(v4 - 2);
    *(_DWORD *)v6 = v7;
    *((_DWORD *)v6 + 1) = v8;
    *((_DWORD *)v6 + 2) = v9;
    *((_DWORD *)v6 + 3) = v5;
  }
  while ( v4 != v129 );

  v135 = *(_QWORD *)(a1 + 8);
  v130 = *(_QWORD *)(a1 + 16);
  v140 = *(_QWORD *)a1;
  v10 = *(_QWORD *)(a1 + 24);
  v144 ^= *(_QWORD *)a1;
  v136 = *(_QWORD *)(a1 + 32);
  v138 = v10;
  v152 = v140;
  v137 = *(_QWORD *)(a1 + 40);
  v153 = v135;
  v145 ^= v135;
  v154 = v130;
  v146 ^= v130;
  v139 = *(_QWORD *)(a1 + 48);
  v155 = v10;
  v147 ^= v10;
  v156 = v136;
  v11 = *(_QWORD *)(a1 + 56);
  v148 ^= v136;
  v141 = v11;
  v157 = v137;
  v149 ^= v137;
  v158 = v139;
  v150 ^= v139;
  v159 = v11;
  for ( v151 ^= v11; ; v151 = v141 ^ v93 )
  {
    v99 = (int)(v143 + 2047);
    do
    {
      v102 = Cx[8 * BYTE1(v152) + 1];
      LODWORD(v122) = v102 ^ LODWORD(Cx[8 * HIBYTE(v154) + 7]);
      HIDWORD(v122) = HIDWORD(v102) ^ HIDWORD(*(_QWORD *)((char *)&Cx[8 * HIBYTE(v154) + 30] + 4));
      v112 = Cx[8 * BYTE1(v157) + 1]
           ^ Cx[8 * BYTE3(v155) + 3]
           ^ Cx[8 * BYTE4(v154) + 4]
           ^ Cx[8 * BYTE6(v152) + 6]
           ^ Cx[8 * BYTE5(v153) + 5]
           ^ Cx[8 * (unsigned __int8)v158]
           ^ Cx[8 * BYTE2(v156) + 2];
      v12 = Cx[8 * BYTE6(v153) + 6];
      v13 = *(_QWORD *)(v99 + 8);
      v99 += 8;
      v14 = Cx[8 * (unsigned __int8)v159];
      v105 = Cx[8 * BYTE5(v154) + 5];
      v15 = Cx[8 * HIBYTE(v152) + 7];
      LODWORD(v12) = v15 ^ v12;
      HIDWORD(v12) ^= HIDWORD(v15) ^ HIDWORD(v14);
      v16 = Cx[8 * BYTE4(v155) + 4];
      LODWORD(v16) = v16 ^ v105 ^ v12 ^ v14;
      HIDWORD(v16) ^= HIDWORD(v105) ^ HIDWORD(v12);
      v110 = Cx[8 * BYTE3(v157) + 3]
           ^ Cx[8 * BYTE4(v156) + 4]
           ^ Cx[8 * BYTE5(v155) + 5]
           ^ Cx[8 * BYTE6(v154) + 6]
           ^ Cx[8 * HIBYTE(v153) + 7]
           ^ Cx[8 * (unsigned __int8)v152]
           ^ v13
           ^ Cx[8 * BYTE2(v158) + 2];
      v108 = Cx[8 * BYTE1(v156) + 1]
           ^ Cx[8 * BYTE2(v155) + 2]
           ^ Cx[8 * (unsigned __int8)v157]
           ^ Cx[8 * BYTE5(v152) + 5]
           ^ Cx[8 * BYTE4(v153) + 4]
           ^ Cx[8 * BYTE3(v154) + 3]
           ^ Cx[8 * HIBYTE(v158) + 7];
      v100 = v16 ^ Cx[8 * BYTE3(v156) + 3] ^ Cx[8 * BYTE2(v157) + 2] ^ Cx[8 * BYTE1(v158) + 1];
      v103 = Cx[8 * BYTE3(v158) + 3]
           ^ Cx[8 * BYTE5(v156) + 5]
           ^ v122
           ^ Cx[8 * (unsigned __int8)v153]
           ^ Cx[8 * BYTE6(v155) + 6]
           ^ Cx[8 * BYTE4(v157) + 4]
           ^ Cx[8 * BYTE2(v159) + 2];
      v104 = Cx[8 * BYTE6(v156) + 6]
           ^ Cx[8 * (unsigned __int8)v154]
           ^ Cx[8 * BYTE2(v152) + 2]
           ^ Cx[8 * BYTE1(v153) + 1]
           ^ Cx[8 * HIBYTE(v155) + 7]
           ^ Cx[8 * BYTE5(v157) + 5]
           ^ Cx[8 * BYTE4(v158) + 4]
           ^ Cx[8 * BYTE3(v159) + 3];
      v106 = Cx[8 * BYTE5(v158) + 5]
           ^ Cx[8 * HIBYTE(v156) + 7]
           ^ Cx[8 * BYTE1(v154) + 1]
           ^ Cx[8 * BYTE3(v152) + 3]
           ^ Cx[8 * BYTE2(v153) + 2]
           ^ Cx[8 * (unsigned __int8)v155]
           ^ Cx[8 * BYTE6(v157) + 6]
           ^ Cx[8 * BYTE4(v159) + 4];
      v17 = Cx[8 * BYTE1(v159) + 1];
      v107 = Cx[8 * BYTE1(v155) + 1]
           ^ Cx[8 * BYTE2(v154) + 2]
           ^ Cx[8 * (unsigned __int8)v156]
           ^ Cx[8 * BYTE3(v153) + 3]
           ^ Cx[8 * BYTE4(v152) + 4]
           ^ Cx[8 * HIBYTE(v157) + 7]
           ^ Cx[8 * BYTE6(v158) + 6]
           ^ Cx[8 * BYTE5(v159) + 5];
      v18 = Cx[8 * BYTE6(v159) + 6];
      HIDWORD(v14) = HIDWORD(v110) ^ HIDWORD(v17);
      v19 = Cx[8 * HIBYTE(v159) + 7];
      HIDWORD(v17) = v108 ^ v18;
      LODWORD(v111) = v110 ^ v17;
      HIDWORD(v111) = HIDWORD(v14);
      LODWORD(v13) = HIDWORD(v108) ^ HIDWORD(v18);
      v152 = __PAIR64__(HIDWORD(v14), v111);
      v20 = v112;
      v113 = __PAIR64__(v13, HIDWORD(v17));
      v153 = v103;
      v114 = v20 ^ v19;
      v154 = v104;
      v155 = v106;
      v156 = v107;
      v157 = __PAIR64__(v13, HIDWORD(v17));
      v158 = v20 ^ v19;
      v159 = v100;
      v109 = v100
           ^ Cx[8 * BYTE5(v146) + 5]
           ^ Cx[8 * (unsigned __int8)v151]
           ^ Cx[8 * HIBYTE(v144) + 7]
           ^ Cx[8 * BYTE6(v145) + 6]
           ^ Cx[8 * BYTE4(v147) + 4]
           ^ Cx[8 * BYTE3(v148) + 3]
           ^ Cx[8 * BYTE2(v149) + 2]
           ^ Cx[8 * BYTE1(v150) + 1];
      v21 = Cx[8 * HIBYTE(v145) + 7];
      v22 = Cx[8 * BYTE6(v146) + 6];
      HIDWORD(v19) = v21 ^ v22;
      LODWORD(v14) = HIDWORD(v21) ^ HIDWORD(v22);
      v23 = Cx[8 * (unsigned __int8)v144];
      v126 = &Cx[8 * BYTE2(v151) + 2];
      v101 = Cx[8 * BYTE5(v147) + 5];
      v125 = Cx[8 * BYTE1(v151) + 1];
      HIDWORD(v23) ^= HIDWORD(v101) ^ v14;
      LODWORD(v23) = v101 ^ HIDWORD(v19) ^ v23;
      LODWORD(v14) = v126[1];
      LODWORD(v127) = *v126;
      HIDWORD(v127) = v14;
      v128 = Cx[8 * BYTE3(v151) + 3];
      v117 = Cx[8 * BYTE2(v150) + 2] ^ Cx[8 * BYTE3(v149) + 3] ^ Cx[8 * BYTE4(v148) + 4] ^ v23;
      v118 = Cx[8 * BYTE3(v150) + 3]
           ^ Cx[8 * BYTE4(v149) + 4]
           ^ Cx[8 * BYTE5(v148) + 5]
           ^ Cx[8 * BYTE6(v147) + 6]
           ^ Cx[8 * (unsigned __int8)v145]
           ^ Cx[8 * HIBYTE(v146) + 7]
           ^ Cx[8 * BYTE1(v144) + 1];
      v123 = Cx[8 * BYTE5(v150) + 5];
      v116 = HIBYTE(v151);
      v24 = Cx[8 * BYTE4(v151) + 4];
      v25 = Cx[8 * HIBYTE(v148) + 7]
          ^ Cx[8 * BYTE1(v146) + 1]
          ^ Cx[8 * (unsigned __int8)v147]
          ^ Cx[8 * BYTE3(v144) + 3]
          ^ Cx[8 * BYTE2(v145) + 2]
          ^ Cx[8 * BYTE6(v149) + 6];
      v121 = Cx[8 * BYTE5(v151) + 5];
      v115 = Cx[8 * BYTE4(v150) + 4]
           ^ Cx[8 * BYTE5(v149) + 5]
           ^ Cx[8 * HIBYTE(v147) + 7]
           ^ Cx[8 * BYTE1(v145) + 1]
           ^ Cx[8 * BYTE2(v144) + 2]
           ^ Cx[8 * (unsigned __int8)v146]
           ^ Cx[8 * BYTE6(v148) + 6];
      v124 = Cx[8 * BYTE6(v151) + 6];
      v26 = Cx[8 * BYTE6(v144) + 6];
      v120 = Cx[8 * HIBYTE(v150) + 7]
           ^ Cx[8 * BYTE2(v147) + 2]
           ^ Cx[8 * BYTE4(v145) + 4]
           ^ Cx[8 * BYTE5(v144) + 5]
           ^ Cx[8 * (unsigned __int8)v149]
           ^ Cx[8 * BYTE3(v146) + 3]
           ^ Cx[8 * BYTE1(v148) + 1];
      v119 = Cx[8 * BYTE6(v150) + 6]
           ^ Cx[8 * HIBYTE(v149) + 7]
           ^ Cx[8 * BYTE1(v147) + 1]
           ^ Cx[8 * BYTE2(v146) + 2]
           ^ Cx[8 * (unsigned __int8)v148]
           ^ Cx[8 * BYTE3(v145) + 3]
           ^ Cx[8 * BYTE4(v144) + 4];
      v151 = v109;
      v27 = v114
          ^ Cx[8 * v116 + 7]
          ^ Cx[8 * BYTE5(v145) + 5]
          ^ v26
          ^ Cx[8 * (unsigned __int8)v150]
          ^ Cx[8 * BYTE4(v146) + 4]
          ^ Cx[8 * BYTE3(v147) + 3]
          ^ Cx[8 * BYTE2(v148) + 2]
          ^ Cx[8 * BYTE1(v149) + 1];
      v144 = v111 ^ v125 ^ v117;
      v145 = v103 ^ v127 ^ v118;
      v146 = v104 ^ v128 ^ v115;
      v147 = v106 ^ v24 ^ v123 ^ v25;
      v148 = v107 ^ v121 ^ v119;
      v149 = v113 ^ v124 ^ v120;
      v150 = v27;
    }
    while ( &unk_256FE0 != (_UNKNOWN *)v99 );

    if ( v134 )
    {
      v28 = v131 >= a1 + 4;
      if ( v131 < a1 + 4 )
      {
        v28 = a1 >= v131 + 4;
      }

      v29 = v28;
      v30 = v29 & 1;
      if ( (v131 & 3) != 0 )
      {
        v30 = 0;
      }

      if ( v30 )
      {
        v31 = HIDWORD(v144);
        v32 = *(_DWORD *)(a1 + 4);
        v33 = v145;
        *(_DWORD *)a1 ^= *(v129 - 16) ^ v144;
        v34 = v31 ^ v32;
        v35 = *(_DWORD *)(a1 + 8);
        v36 = *(v129 - 15) ^ v34;
        v37 = HIDWORD(v145);
        *(_DWORD *)(a1 + 4) = v36;
        v38 = v33 ^ v35;
        v39 = *(_DWORD *)(a1 + 12);
        v40 = *(v129 - 14) ^ v38;
        v41 = v146;
        *(_DWORD *)(a1 + 8) = v40;
        v42 = v37 ^ v39;
        v43 = *(_DWORD *)(a1 + 16);
        v44 = *(v129 - 13) ^ v42;
        v45 = HIDWORD(v146);
        *(_DWORD *)(a1 + 12) = v44;
        v46 = v41 ^ v43;
        v47 = *(_DWORD *)(a1 + 20);
        v48 = *(v129 - 12) ^ v46;
        v49 = v147;
        *(_DWORD *)(a1 + 16) = v48;
        v50 = v45 ^ v47;
        v51 = *(_DWORD *)(a1 + 24);
        v52 = *(v129 - 11) ^ v50;
        v53 = HIDWORD(v147);
        *(_DWORD *)(a1 + 20) = v52;
        v54 = v49 ^ v51;
        v55 = *(_DWORD *)(a1 + 28);
        *(_DWORD *)(a1 + 24) = *(v129 - 10) ^ v54;
        *(_DWORD *)(a1 + 28) = *(v129 - 9) ^ v53 ^ v55;
        v56 = HIDWORD(v148);
        v57 = *(_DWORD *)(a1 + 36);
        v58 = v149;
        *(_DWORD *)(a1 + 32) ^= *(v129 - 8) ^ v148;
        v59 = v56 ^ v57;
        v60 = *(_DWORD *)(a1 + 40);
        v61 = *(v129 - 7) ^ v59;
        v62 = HIDWORD(v149);
        *(_DWORD *)(a1 + 36) = v61;
        v63 = v58 ^ v60;
        v64 = *(_DWORD *)(a1 + 44);
        v65 = *(v129 - 6) ^ v63;
        v66 = v150;
        *(_DWORD *)(a1 + 40) = v65;
        v67 = v62 ^ v64;
        v68 = *(_DWORD *)(a1 + 48);
        v69 = *(v129 - 5) ^ v67;
        v70 = HIDWORD(v150);
        *(_DWORD *)(a1 + 44) = v69;
        v71 = v66 ^ v68;
        v72 = *(_DWORD *)(a1 + 52);
        v73 = *(v129 - 4) ^ v71;
        v74 = v151;
        *(_DWORD *)(a1 + 48) = v73;
        v75 = v70 ^ v72;
        v76 = *(_DWORD *)(a1 + 56);
        v77 = *(v129 - 3) ^ v75;
        HIDWORD(v78) = HIDWORD(v151);
        *(_DWORD *)(a1 + 52) = v77;
        LODWORD(v78) = v74 ^ v76;
        v79 = *(_DWORD *)(a1 + 60);
        *(_DWORD *)(a1 + 56) = *(v129 - 2) ^ v78;
        *(_DWORD *)(a1 + 60) = *(v129 - 1) ^ HIDWORD(v78) ^ v79;
        v80 = v129;
        goto LABEL_xE12D4;
      }

      v94 = v131 - 1;
      v95 = (_BYTE *)a1;
      LODWORD(v78) = (char *)&v143 + 3;
      do
      {
        v96 = *(_BYTE *)++v94;
        BYTE4(v78) = v96;
        v97 = *(_BYTE *)(v78 + 1);
        LODWORD(v78) = v78 + 1;
        *v95++ ^= v97 ^ BYTE4(v78);
      }
      while ( (__int64 *)((char *)&v151 + 7) != (__int64 *)v78 );
    }
    else
    {
      *(_QWORD *)a1 = v111 ^ v125 ^ v117 ^ v140 ^ *((_QWORD *)v129 - 8);
      *(_QWORD *)(a1 + 8) = v103 ^ v127 ^ v118 ^ v135 ^ *((_QWORD *)v129 - 7);
      *(_QWORD *)(a1 + 16) = v130 ^ *((_QWORD *)v129 - 6) ^ v104 ^ v128 ^ v115;
      *(_QWORD *)(a1 + 24) = v106 ^ v24 ^ v123 ^ v25 ^ v138 ^ *((_QWORD *)v129 - 5);
      *(_QWORD *)(a1 + 32) = v107 ^ v121 ^ v119 ^ v136 ^ *((_QWORD *)v129 - 4);
      *(_QWORD *)(a1 + 40) = v113 ^ v124 ^ v120 ^ v137 ^ *((_QWORD *)v129 - 3);
      *(_QWORD *)(a1 + 48) = v27 ^ v139 ^ *((_QWORD *)v129 - 2);
      v78 = v109 ^ v141 ^ *((_QWORD *)v129 - 1);
      *(_QWORD *)(a1 + 56) = v78;
    }

    v80 = v129;

LABEL_xE12D4:
    v129 = v80 + 16;
    v81 = a3-- == 1;
    v131 = v142;
    if ( v81 )
    {
      break;
    }

    v142 += 64;
    v134 = v131 & 7;
    if ( (v131 & 7) != 0 )
    {
      goto LABEL_xDFB94;
    }

LABEL_xE12F6:
    v82 = *(_QWORD *)a1;
    v83 = *(_QWORD *)(a1 + 8);
    __pld(v129);
    v84 = v82;
    v85 = *((_QWORD *)v129 - 8);
    v140 = v84;
    v86 = *(_QWORD *)(a1 + 16);
    __pld((void *)(v131 + 72));
    v144 = v84 ^ v85;
    v87 = *((_QWORD *)v129 - 7);
    v130 = v86;
    __pld((void *)(v131 + 80));
    v135 = v83;
    v88 = *(_QWORD *)(a1 + 32);
    v138 = *(_QWORD *)(a1 + 24);
    v145 = v83 ^ v87;
    __pld((void *)(v131 + 88));
    v136 = v88;
    v89 = *(_QWORD *)(a1 + 48);
    v137 = *(_QWORD *)(a1 + 40);
    v146 = v86 ^ *((_QWORD *)v129 - 6);
    v139 = v89;
    v90 = *((_QWORD *)v129 - 5);
    v152 = v140;
    v153 = v83;
    v147 = v138 ^ v90;
    v91 = *((_QWORD *)v129 - 4);
    v154 = v86;
    v155 = v138;
    v156 = v88;
    v148 = v88 ^ v91;
    v92 = *((_QWORD *)v129 - 3);
    v157 = v137;
    v158 = v89;
    v149 = v137 ^ v92;
    v150 = v89 ^ *((_QWORD *)v129 - 2);
    v141 = *(_QWORD *)(a1 + 56);
    v93 = *((_QWORD *)v129 - 1);
    v159 = v141;
  }

  return v78;
}
