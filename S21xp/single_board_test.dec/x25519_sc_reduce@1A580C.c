unsigned int __fastcall x25519_sc_reduce(unsigned __int8 *a1)
{
  int v2; // r1
  int v3; // r2
  unsigned __int64 v4; // r10
  __int64 v5; // r2
  __int64 v6; // r8
  __int64 v7; // r6
  __int64 v8; // r8
  int v9; // lr
  __int64 v10; // r10
  unsigned int v11; // kr158_4
  __int64 v12; // r2
  __int64 v13; // r8
  __int64 v14; // r6
  __int64 v15; // r0
  __int64 v16; // r10
  unsigned int v17; // r5
  unsigned __int64 v18; // r10
  signed __int64 v19; // r6
  __int64 v20; // r0
  __int64 v21; // r4
  unsigned __int64 v22; // r0
  __int64 v23; // r10
  __int64 v24; // r4
  __int64 v25; // r6
  __int64 v26; // r4
  __int64 v27; // r10
  __int64 v28; // r6
  __int64 v29; // r4
  int v30; // lr
  __int64 v31; // r0
  __int64 v32; // r2
  signed __int64 v33; // r6
  __int64 v34; // kr168_8
  __int64 v35; // r2
  __int64 v36; // r10
  __int64 v37; // r2
  __int64 v38; // r10
  __int64 v39; // r6
  __int64 v40; // r2
  __int64 v41; // r4
  __int64 v43; // [sp+0h] [bp-13Ch]
  __int64 v44; // [sp+18h] [bp-124h]
  __int64 v45; // [sp+20h] [bp-11Ch]
  __int64 v46; // [sp+28h] [bp-114h]
  unsigned int v47; // [sp+30h] [bp-10Ch]
  __int64 v48; // [sp+30h] [bp-10Ch]
  unsigned __int64 v49; // [sp+30h] [bp-10Ch]
  __int64 v50; // [sp+38h] [bp-104h]
  __int64 v51; // [sp+38h] [bp-104h]
  __int64 v52; // [sp+38h] [bp-104h]
  __int64 v53; // [sp+38h] [bp-104h]
  __int64 v54; // [sp+38h] [bp-104h]
  unsigned __int64 v55; // [sp+40h] [bp-FCh]
  unsigned __int64 v56; // [sp+40h] [bp-FCh]
  unsigned int v57; // [sp+48h] [bp-F4h]
  __int64 v58; // [sp+48h] [bp-F4h]
  __int64 v59; // [sp+48h] [bp-F4h]
  unsigned __int64 v60; // [sp+48h] [bp-F4h]
  unsigned int v61; // [sp+50h] [bp-ECh]
  __int64 v62; // [sp+50h] [bp-ECh]
  unsigned __int64 v63; // [sp+50h] [bp-ECh]
  __int64 v64; // [sp+50h] [bp-ECh]
  unsigned int v65; // [sp+58h] [bp-E4h]
  __int64 v66; // [sp+58h] [bp-E4h]
  __int64 v67; // [sp+58h] [bp-E4h]
  __int64 v68; // [sp+58h] [bp-E4h]
  __int64 v69; // [sp+60h] [bp-DCh]
  unsigned __int64 v70; // [sp+60h] [bp-DCh]
  __int64 v71; // [sp+60h] [bp-DCh]
  __int64 v72; // [sp+60h] [bp-DCh]
  unsigned __int64 v73; // [sp+68h] [bp-D4h]
  unsigned __int64 v74; // [sp+68h] [bp-D4h]
  __int64 v75; // [sp+68h] [bp-D4h]
  __int64 v76; // [sp+70h] [bp-CCh]
  __int64 v77; // [sp+70h] [bp-CCh]
  __int64 v78; // [sp+78h] [bp-C4h]
  unsigned __int64 v79; // [sp+78h] [bp-C4h]
  unsigned __int64 v80; // [sp+80h] [bp-BCh]
  unsigned __int64 v81; // [sp+88h] [bp-B4h]
  __int64 v82; // [sp+88h] [bp-B4h]
  __int64 v83; // [sp+88h] [bp-B4h]
  __int64 v84; // [sp+90h] [bp-ACh]
  __int64 v85; // [sp+90h] [bp-ACh]
  unsigned __int64 v86; // [sp+90h] [bp-ACh]
  unsigned __int64 v87; // [sp+98h] [bp-A4h]
  __int64 v88; // [sp+98h] [bp-A4h]
  __int64 v89; // [sp+98h] [bp-A4h]
  unsigned __int64 v90; // [sp+98h] [bp-A4h]
  __int64 v91; // [sp+A0h] [bp-9Ch]
  __int64 v92; // [sp+A0h] [bp-9Ch]
  __int64 v93; // [sp+A0h] [bp-9Ch]
  unsigned __int64 v94; // [sp+A8h] [bp-94h]
  unsigned __int64 v95; // [sp+A8h] [bp-94h]
  unsigned __int64 v96; // [sp+B0h] [bp-8Ch]
  __int64 v97; // [sp+B0h] [bp-8Ch]
  unsigned __int64 v98; // [sp+B0h] [bp-8Ch]
  __int64 v99; // [sp+B0h] [bp-8Ch]
  __int64 v100; // [sp+B0h] [bp-8Ch]
  __int64 v101; // [sp+B8h] [bp-84h]
  __int64 v102; // [sp+B8h] [bp-84h]
  __int64 v103; // [sp+C0h] [bp-7Ch]
  __int64 v104; // [sp+C0h] [bp-7Ch]
  unsigned __int64 v105; // [sp+C0h] [bp-7Ch]
  __int64 v106; // [sp+C0h] [bp-7Ch]
  unsigned __int64 v107; // [sp+C8h] [bp-74h]
  __int64 v108; // [sp+C8h] [bp-74h]
  __int64 v109; // [sp+C8h] [bp-74h]
  __int64 v110; // [sp+D0h] [bp-6Ch]
  unsigned __int64 v111; // [sp+D0h] [bp-6Ch]
  unsigned __int64 v112; // [sp+D0h] [bp-6Ch]
  __int64 v113; // [sp+D8h] [bp-64h]
  __int64 v114; // [sp+D8h] [bp-64h]
  __int64 v115; // [sp+D8h] [bp-64h]
  unsigned __int64 v116; // [sp+E0h] [bp-5Ch]
  unsigned __int64 v117; // [sp+E0h] [bp-5Ch]
  __int64 v118; // [sp+E8h] [bp-54h]
  unsigned __int64 v119; // [sp+E8h] [bp-54h]
  unsigned __int64 v120; // [sp+F0h] [bp-4Ch]
  unsigned __int64 v121; // [sp+F0h] [bp-4Ch]
  __int64 v122; // [sp+F0h] [bp-4Ch]
  __int64 v123; // [sp+F0h] [bp-4Ch]
  unsigned __int64 v124; // [sp+F8h] [bp-44h]
  unsigned __int64 v125; // [sp+F8h] [bp-44h]
  __int64 v126; // [sp+F8h] [bp-44h]
  __int64 v127; // [sp+F8h] [bp-44h]
  unsigned __int64 v128; // [sp+100h] [bp-3Ch]
  __int64 v129; // [sp+100h] [bp-3Ch]
  __int64 v130; // [sp+100h] [bp-3Ch]
  unsigned __int64 v131; // [sp+108h] [bp-34h]
  __int64 v132; // [sp+108h] [bp-34h]
  unsigned __int64 v133; // [sp+118h] [bp-24h]
  unsigned __int64 v134; // [sp+128h] [bp-14h]

  v2 = a1[36];
  v3 = a1[35];
  v69 = a1[34];
  LODWORD(v4) = a1[26] | (a1[27] << 8) | (a1[28] << 16);
  HIDWORD(v4) = (unsigned __int64)a1[28] >> 16;
  v65 = *((_DWORD *)a1 + 15) >> 3;
  v61 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 57) >> 6);
  v55 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & (((a1[56] << 8) | (unsigned __int64)(a1[57] << 16) | a1[55]) >> 1);
  v50 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*((_DWORD *)a1 + 13) >> 4);
  v47 = (((a1[49] << 16) | (a1[48] << 8) | (unsigned __int64)a1[47]) >> 2)
      & (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x";
  v57 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 49) >> 7);
  v5 = a1[19];
  v87 = v47 * (unsigned __int64)((unsigned int)&loc_9FB64 + 3)
      + ((a1[21] | (a1[22] << 8) | (a1[23] << 16))
       & (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x")
      + 666643LL * (unsigned int)v50
      + v57 * (unsigned __int64)(unsigned int)&loc_72D18;
  v76 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
       & (a1[42] | (a1[44] << 16) | (a1[43] << 8)))
      - 683901LL * v65;
  v107 = ((unsigned int)&loc_215CE + 3) * (unsigned __int64)v65
       + (((a1[40] << 8) | (a1[41] << 16) | (unsigned int)a1[39]) >> 3)
       - 683901LL * v61;
  v124 = -683901 * v50
       + ((unsigned int)&loc_9FB64 + 3) * (unsigned __int64)v65
       + v5
       - 997805LL * v61
       + v55 * ((unsigned int)&loc_215CE + 3);
  v128 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 23) >> 5))
       + 666643 * v55
       + (unsigned int)v50 * (unsigned __int64)(unsigned int)&loc_72D18
       + v57 * (unsigned __int64)((unsigned int)&loc_9FB64 + 3);
  v131 = v55 * ((unsigned int)&loc_9FB64 + 3)
       + v61 * (unsigned __int64)(unsigned int)&loc_72D18
       + 666643LL * v65
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*((_DWORD *)a1 + 7) >> 7))
       - 997805 * v50
       + v57 * (unsigned __int64)((unsigned int)&loc_215CE + 3);
  v81 = -683901LL * v57
      + v50 * ((unsigned int)&loc_215CE + 3)
      + v61 * (unsigned __int64)((unsigned int)&loc_9FB64 + 3)
      + (unsigned int)&loc_72D18 * (unsigned __int64)v65
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 31) >> 4))
      - 997805 * v55;
  v80 = -683901LL * v55
      + v61 * (unsigned __int64)((unsigned int)&loc_215CE + 3)
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*((_DWORD *)a1 + 9) >> 6))
      - 997805LL * v65;
  v84 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 15) >> 6))
      + 666643LL * v47;
  v70 = 666643LL * v57
      + (((a1[20] << 16) | (unsigned __int64)(unsigned int)((_DWORD)v5 << 8) | a1[18]) >> 3)
      + v47 * (unsigned __int64)(unsigned int)&loc_72D18;
  v120 = v47 * (unsigned __int64)((unsigned int)&loc_215CE + 3)
       + (unsigned int)v50 * (unsigned __int64)((unsigned int)&loc_9FB64 + 3)
       + v55 * (unsigned int)&loc_72D18
       + 666643LL * v61
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (unsigned int)(v4 >> 2))
       - 997805LL * v57;
  v6 = (__int64)(v120 + 1048576) >> 21;
  v58 = (__int64)(v81 + 1048576) >> 21;
  v66 = (__int64)(v87 + 1048576) >> 21;
  v125 = v124 + v58;
  v73 = v131 - 683901LL * v47 + v6;
  v94 = v128 - 997805LL * v47 + v66;
  v48 = (__int64)(v73 + 1048576) >> 21;
  v96 = v107 + ((__int64)(v80 + 1048576) >> 21);
  v51 = (__int64)(v70 + ((v84 + 1048576) >> 21) + 1048576) >> 21;
  v133 = v73 - (v48 << 21);
  v7 = (v76 + 1048576) >> 21;
  v132 = v120 - (v6 << 21) + ((__int64)(v94 + 1048576) >> 21);
  v49 = v48 + v81 - (v58 << 21);
  v59 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*((_DWORD *)a1 + 11) >> 5)) + v7;
  HIDWORD(v73) = (v94 + 1048576) >> 32;
  HIDWORD(v6) = (v125 + 1048576) >> 32;
  LODWORD(v6) = (unsigned int)((__int64)(v125 + 1048576) >> 21) << 21;
  LODWORD(v73) = (unsigned int)((__int64)(v94 + 1048576) >> 21) << 21;
  v129 = v70 + ((v84 + 1048576) >> 21) - (v51 << 21);
  v121 = v51 + v87 - (v66 << 21);
  v52 = ((__int64)(v125 + 1048576) >> 21) + v80 - ((__int64)(v80 + 1048576) >> 21 << 21);
  v62 = v76 - (v7 << 21);
  v56 = v125 - v6;
  LODWORD(v5) = v125 - v6;
  v8 = (__int64)(v96 + 1048576) >> 21 << 21;
  v46 = v62 + ((__int64)(v96 + 1048576) >> 21);
  v9 = -(v62 + ((__int64)(v96 + 1048576) >> 21));
  LODWORD(v107) = -(int)v5;
  v63 = v96 - v8;
  v10 = 4293969491LL * (unsigned int)v46;
  HIDWORD(v10) += v9 - 997805 * HIDWORD(v46);
  v11 = v96 - v8;
  v103 = (v96 - v8) * ((unsigned int)&loc_9FB64 + 3)
       + v46 * (unsigned int)&loc_72D18
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & (unsigned int)((__int64)(a1[13] | ((unsigned __int64)a1[14] << 8) | ((unsigned __int64)a1[15] << 16)) >> 1))
       + 666643 * v59;
  v97 = (v96 - v8) * (unsigned int)&loc_72D18
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 10) >> 4))
      + 666643 * v46;
  v134 = v129
       + v59 * ((unsigned int)&loc_9FB64 + 3)
       + v10
       + __PAIR64__(HIDWORD(v63), v11) * ((unsigned int)&loc_215CE + 3)
       - 683901 * v52;
  v12 = 4294283395LL * (unsigned int)v46;
  HIDWORD(v12) += v9 - 683901 * HIDWORD(v46);
  v118 = v12 + v59 * ((unsigned int)&loc_215CE + 3) + v94 - v73;
  v126 = v103 - 997805 * v52;
  v101 = v132 - 683901 * v59;
  v13 = 4293969491LL * (unsigned int)v56;
  v104 = -683901LL * v63 + v46 * ((unsigned int)&loc_215CE + 3) + -997805 * v59 + v121;
  v78 = v52 * ((unsigned int)&loc_215CE + 3)
      + v46 * ((unsigned int)&loc_9FB64 + 3)
      + v84
      - ((v84 + 1048576) >> 21 << 21)
      + v59 * (unsigned int)&loc_72D18
      - 997805 * v63;
  HIDWORD(v13) += v107 - 997805 * HIDWORD(v56);
  v14 = 4294283395LL * (unsigned int)v56;
  v122 = v52 * ((unsigned int)&loc_9FB64 + 3) + v97 + v13;
  v113 = v56 * ((unsigned int)&loc_215CE + 3) + v126;
  v85 = v49 * ((unsigned int)&loc_9FB64 + 3)
      + v56 * (unsigned int)&loc_72D18
      + 666643 * v52
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
       & (unsigned int)((__int64)(a1[5] | ((unsigned __int64)a1[6] << 8) | ((unsigned __int64)a1[7] << 16)) >> 2));
  v110 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & (*a1 | (a1[2] << 16) | (a1[1] << 8)))
       + 666643 * v49;
  HIDWORD(v14) += v107 - 683901 * HIDWORD(v56);
  LODWORD(v73) = (v110 + 1048576) >> 21;
  HIDWORD(v73) = (int)((unsigned __int64)(v110 + 1048576) >> 32) >> 21;
  v88 = ((v85 + 1048576) >> 21)
      + -997805LL * v49
      + v56 * ((unsigned int)&loc_9FB64 + 3)
      + v52 * (unsigned int)&loc_72D18
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 7) >> 7))
      + 666643 * v63;
  v91 = v78 + v14;
  v98 = v73
      + v49 * (unsigned int)&loc_72D18
      + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)(a1 + 2) >> 5))
      + 666643 * v56;
  v71 = (__int64)(v122 + v49 * ((unsigned int)&loc_215CE + 3) + 1048576) >> 21;
  v67 = (v88 + 1048576) >> 21;
  v53 = (v78 + v14 + 1048576) >> 21;
  HIDWORD(v15) = (v122 + v49 * ((unsigned int)&loc_215CE + 3) + 1048576) >> 32;
  LODWORD(v15) = (_DWORD)v71 << 21;
  HIDWORD(v13) = (unsigned __int64)(v85 + 1048576) >> 32;
  HIDWORD(v80) = (unsigned __int64)(v88 + 1048576) >> 32;
  LODWORD(v13) = (unsigned int)((v85 + 1048576) >> 21) << 21;
  LODWORD(v80) = (_DWORD)v67 << 21;
  v60 = v73 << 21;
  v16 = v85 - v13;
  HIDWORD(v12) = (unsigned __int64)(v104 + 1048576) >> 32;
  HIDWORD(v73) = (unsigned __int64)(v78 + v14 + 1048576) >> 32;
  LODWORD(v73) = (_DWORD)v53 << 21;
  LODWORD(v12) = (unsigned int)((v104 + 1048576) >> 21) << 21;
  v95 = v133 + ((v101 + 1048576) >> 21);
  v116 = v88 - v80;
  v17 = v71 + -683901 * v49 + v113;
  LODWORD(v14) = (v71 + -683901LL * v49 + v113) >> 32;
  v114 = v67 + v122 + v49 * ((unsigned int)&loc_215CE + 3) - v15;
  v86 = v110 - v60;
  v108 = ((__int64)(v98 + 1048576) >> 21) + v16;
  v111 = v98 - __PAIR64__((v98 + 1048576) >> 32, (unsigned int)((__int64)(v98 + 1048576) >> 21) << 21);
  v18 = v73;
  v74 = __PAIR64__(v14, v17);
  v79 = v91 - v18;
  v92 = v118 + ((v104 + 1048576) >> 21);
  v99 = v104 - v12;
  v105 = v101 - __PAIR64__((unsigned __int64)(v101 + 1048576) >> 32, (unsigned int)((v101 + 1048576) >> 21) << 21);
  v19 = __PAIR64__(v14, v17) + 1048576;
  v119 = v79 + (v19 >> 21);
  v82 = ((__int64)(v95 + 1048576) >> 21) * ((unsigned int)&loc_215CE + 3);
  v20 = (__int64)(v134 + v53 + 1048576) >> 21;
  v130 = v86 + 666643 * ((__int64)(v95 + 1048576) >> 21);
  v127 = v99 + v20;
  v21 = v20 << 21;
  v22 = v111 + ((__int64)(v95 + 1048576) >> 21) * (unsigned int)&loc_72D18;
  v112 = v134 + v53 - v21;
  v100 = v22 + (v130 >> 21);
  v102 = (v100 >> 21) + v108 + ((__int64)(v95 + 1048576) >> 21) * ((unsigned int)&loc_9FB64 + 3);
  HIDWORD(v76) = (unsigned __int64)(v92 + 1048576) >> 32;
  LODWORD(v76) = (unsigned int)((v92 + 1048576) >> 21) << 21;
  LODWORD(v60) = (unsigned int)(v130 >> 21) << 21;
  HIDWORD(v60) = HIDWORD(v130);
  v54 = (__int64)((v102 >> 21) + v88 - v80 - 997805 * ((__int64)(v95 + 1048576) >> 21)) >> 21;
  v23 = (v54 + v114 + v82) >> 21;
  HIDWORD(v79) = HIDWORD(v100);
  v24 = v23 + v74 - (v19 >> 21 << 21) - 683901 * ((__int64)(v95 + 1048576) >> 21);
  LODWORD(v79) = (unsigned int)(v100 >> 21) << 21;
  v89 = v92 - v76;
  v77 = (v24 >> 21) + v119;
  v109 = (v102 >> 21) + v116 - 997805 * ((__int64)(v95 + 1048576) >> 21) - (v54 << 21);
  v115 = v54 + v114 + v82 - (v23 << 21);
  v117 = (unsigned int)v24 - (unsigned __int64)((unsigned int)(v24 >> 21) << 21);
  v64 = (__int64)((v77 >> 21) + v112) >> 21;
  v25 = (v127 + v64) >> 21;
  HIDWORD(v22) = (unsigned __int64)(v127 + v64) >> 32;
  LODWORD(v22) = (_DWORD)v25 << 21;
  v26 = v89 + v25;
  v27 = (v89 + v25) >> 21;
  v90 = v127 + v64 - v22;
  v28 = ((v92 + 1048576) >> 21) + v105 + v27;
  v106 = v26 - (v27 << 21);
  v29 = v95 - ((__int64)(v95 + 1048576) >> 21 << 21) + (v28 >> 21);
  v30 = SHIDWORD(v29) >> 21;
  HIDWORD(v12) = v29 >> 21;
  v93 = v28 - (v28 >> 21 << 21);
  LODWORD(v86) = -HIDWORD(v12);
  v123 = v29 - (v29 >> 21 << 21);
  v72 = 4293969491LL * HIDWORD(v12);
  v75 = (v29 >> 21) * ((unsigned int)&loc_215CE + 3);
  v83 = 4294283395LL * HIDWORD(v12);
  v31 = v130 - v60 + 666643 * (v29 >> 21);
  v32 = (v31 >> 21) + v100 - v79 + (v29 >> 21) * (unsigned int)&loc_72D18;
  *a1 = v31;
  v33 = (v32 >> 21)
      + (unsigned int)v102
      - (unsigned __int64)((unsigned int)(v102 >> 21) << 21)
      + (v29 >> 21) * ((unsigned int)&loc_9FB64 + 3);
  a1[1] = BYTE1(v31);
  LODWORD(v32) = v32 - ((unsigned int)(v32 >> 21) << 21);
  a1[2] = (((unsigned int)v31 - ((unsigned int)(v31 >> 21) << 21)) >> 16) | (32 * v32);
  a1[3] = (unsigned int)v32 >> 3;
  a1[4] = (unsigned int)v32 >> 11;
  HIDWORD(v72) += v86 - 997805 * (SHIDWORD(v29) >> 21);
  v68 = (v33 >> 21) + v72 + v109;
  BYTE4(v29) = ((unsigned int)v32 >> 19) | (4 * v33);
  LODWORD(v33) = v33 - ((unsigned int)(v33 >> 21) << 21);
  a1[5] = BYTE4(v29);
  LODWORD(v29) = (unsigned int)v33 >> 14;
  a1[6] = (unsigned int)v33 >> 6;
  LODWORD(v33) = (v68 >> 21) + v75 + v115;
  v34 = ((v68 >> 21) + v75 + v115) >> 21;
  HIDWORD(v83) += v86 - 683901 * v30;
  v35 = v34 + v117 + v83;
  LODWORD(v72) = v68 - ((unsigned int)(v68 >> 21) << 21);
  a1[9] = (unsigned int)v72 >> 9;
  a1[7] = v29 | ((_BYTE)v68 << 7);
  v36 = v77 - (v77 >> 21 << 21) + (v35 >> 21);
  LODWORD(v13) = v33 - ((_DWORD)v34 << 21);
  LODWORD(v49) = v35 - ((unsigned int)(v35 >> 21) << 21);
  v44 = (v36 >> 21) + (v77 >> 21) + v112 - (v64 << 21);
  HIDWORD(v54) = HIDWORD(v36);
  LODWORD(v54) = (unsigned int)(v36 >> 21) << 21;
  v43 = v44 >> 21;
  a1[10] = ((unsigned int)v72 >> 17) | (16 * v33);
  a1[11] = (unsigned int)v13 >> 4;
  a1[12] = (unsigned int)v13 >> 12;
  a1[13] = ((unsigned int)v13 >> 20) | (2 * v35);
  v45 = (__int64)((v44 >> 21) + v90) >> 21;
  v37 = v106 + v45;
  HIDWORD(v33) = (v36 - v54) >> 18;
  LOBYTE(v29) = ((unsigned int)v49 >> 15) | ((_BYTE)v36 << 6);
  HIDWORD(v31) = (unsigned int)(v36 - v54) >> 2;
  LODWORD(v64) = (_DWORD)v45 << 21;
  LODWORD(v31) = (unsigned int)(v36 - v54) >> 10;
  LODWORD(v36) = v44 - ((unsigned int)(v44 >> 21) << 21);
  a1[15] = v29;
  a1[16] = BYTE4(v31);
  a1[17] = v31;
  LOBYTE(v44) = BYTE4(v33) | (8 * v44);
  HIDWORD(v29) = v36;
  v38 = (v106 + v45) >> 21;
  LODWORD(v45) = HIDWORD(v29) >> 5;
  LODWORD(v54) = HIDWORD(v29) >> 13;
  a1[14] = (unsigned int)v49 >> 7;
  v39 = v93 + v38;
  v40 = v37 - (v38 << 21);
  BYTE4(v38) = ((unsigned int)(v43 + v90 - v64) >> 16) | (32 * v40);
  HIDWORD(v31) = v40 >> 19;
  LODWORD(v49) = (unsigned int)v40 >> 3;
  LODWORD(v56) = (unsigned int)v40 >> 11;
  v41 = v123 + (__SPAIR64__(HIDWORD(v39), (int)v93 + (int)v38) >> 21);
  LODWORD(v40) = (unsigned int)(__SPAIR64__(HIDWORD(v39), (int)v93 + (int)v38) >> 21) << 21;
  HIDWORD(v40) = HIDWORD(v39);
  a1[23] = BYTE4(v38);
  a1[30] = (unsigned int)v41 >> 9;
  a1[31] = (unsigned int)v41 >> 17;
  a1[18] = v44;
  a1[19] = v45;
  a1[8] = (unsigned int)v72 >> 1;
  a1[21] = v43 + v90 - v64;
  a1[20] = v54;
  a1[24] = v49;
  a1[26] = BYTE4(v31) | (4 * v39);
  a1[22] = (unsigned __int16)(v43 + v90 - v64) >> 8;
  a1[27] = (unsigned int)(v39 - v40) >> 6;
  a1[28] = ((v39 - v40) >> 14) | ((_BYTE)v41 << 7);
  a1[25] = v56;
  a1[29] = (unsigned int)v41 >> 1;
  return (unsigned int)v41 >> 17;
}
