unsigned int __fastcall SEED_encrypt(unsigned int *a1, _BYTE *a2, _DWORD *a3)
{
  unsigned int v3; // r7
  unsigned int v4; // r6
  int v5; // r1
  unsigned int v6; // r5
  int v7; // r3
  int v8; // r1
  int v9; // r3
  unsigned int v10; // r12
  unsigned int v11; // r5
  int v12; // r11
  unsigned int v13; // r10
  int v14; // r10
  int v15; // r3
  int v16; // r9
  int v17; // r7
  int v18; // r6
  int v19; // r11
  unsigned int v20; // r1
  int v21; // r10
  int v22; // r1
  int v23; // r9
  int v24; // r5
  int v25; // r12
  int v26; // r11
  unsigned int v27; // r10
  int v28; // r10
  int v29; // r3
  int v30; // r9
  int v31; // r7
  int v32; // r6
  int v33; // r11
  unsigned int v34; // r1
  int v35; // r10
  int v36; // r3
  int v37; // r9
  int v38; // r5
  int v39; // r12
  int v40; // r11
  unsigned int v41; // r0
  int v42; // r10
  int v43; // r3
  int v44; // r9
  int v45; // r7
  int v46; // r6
  int v47; // r11
  unsigned int v48; // r1
  int v49; // r10
  int v50; // r3
  int v51; // r9
  int v52; // r5
  int v53; // r12
  int v54; // r11
  unsigned int v55; // r0
  int v56; // r10
  int v57; // r3
  int v58; // r9
  int v59; // r7
  int v60; // r6
  int v61; // r11
  unsigned int v62; // r1
  int v63; // r10
  int v64; // r1
  int v65; // r9
  int v66; // r5
  int v67; // r1
  int v68; // r11
  unsigned int v69; // r0
  int v70; // r10
  int v71; // r3
  int v72; // r8
  int v73; // r3
  int v74; // r8
  int v75; // r6
  int v76; // r0
  unsigned int v77; // r7
  int v78; // r3
  int v79; // r12
  int v80; // r3
  int v81; // r11
  int v82; // r1
  int v83; // r0
  unsigned int v84; // r5
  int v85; // r3
  int v86; // r7
  int v87; // r12
  int v88; // r7
  int v89; // r12
  int v90; // r7
  int v91; // r3
  unsigned int v92; // r5
  int v93; // r0
  int v94; // r5
  int v95; // r6
  int v96; // r5
  int v97; // r6
  int v98; // r5
  int v99; // r1
  unsigned int v100; // r8
  int v101; // r0
  int v102; // r9
  int v103; // r1
  int v104; // r8
  int v105; // r0
  int v106; // r9
  int v107; // r8
  int v108; // r9
  int v109; // r3
  unsigned int v110; // r10
  int v111; // r7
  int v112; // r2
  int v113; // r3
  int v114; // r2
  int v115; // r3
  unsigned int v116; // r2
  int v117; // r1
  unsigned int v118; // r0
  int v119; // r5
  int v120; // r6
  int v121; // r10
  int v122; // r0
  int v123; // r10
  int v124; // r10
  int v125; // r0
  int v126; // r1
  int v127; // r0
  int v128; // r1

  v3 = _byteswap_ulong(a1[3]);
  v4 = _byteswap_ulong(a1[2]);
  v5 = *a3 ^ v4;
  v6 = v3 ^ a3[1] ^ v5;
  v7 = SS[HIBYTE(v6) + 768] ^ SS[(unsigned __int8)v6] ^ SS[BYTE1(v6) + 256] ^ SS[BYTE2(v6) + 512];
  v8 = SS[((unsigned int)(v7 + v5) >> 24) + 768]
     ^ SS[(unsigned __int8)(v7 + v5)]
     ^ SS[(unsigned __int8)((unsigned __int16)(v7 + v5) >> 8) + 256]
     ^ SS[(unsigned __int8)((unsigned int)(v7 + v5) >> 16) + 512];
  v9 = SS[((unsigned int)(v8 + v7) >> 24) + 768]
     ^ SS[(unsigned __int8)(v8 + v7)]
     ^ SS[(unsigned __int8)((unsigned __int16)(v8 + v7) >> 8) + 256]
     ^ SS[(unsigned __int8)((unsigned int)(v8 + v7) >> 16) + 512];
  v10 = (v9 + v8) ^ _byteswap_ulong(*a1);
  v11 = _byteswap_ulong(a1[1]) ^ v9;
  v12 = v10 ^ a3[2];
  v13 = v11 ^ a3[3] ^ v12;
  v14 = SS[HIBYTE(v13) + 768] ^ SS[(unsigned __int8)v13] ^ SS[BYTE1(v13) + 256] ^ SS[BYTE2(v13) + 512];
  v15 = SS[(unsigned __int8)((unsigned __int16)(v12 + v14) >> 8) + 256]
      ^ SS[(unsigned __int8)(v12 + v14)]
      ^ SS[((unsigned int)(v12 + v14) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v12 + v14) >> 16) + 512];
  v16 = SS[(unsigned __int8)(v14 + v15)]
      ^ SS[((unsigned int)(v14 + v15) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v14 + v15) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v14 + v15) >> 16) + 512];
  v17 = v16 ^ v3;
  v18 = v4 ^ (v15 + v16);
  v19 = v18 ^ a3[4];
  v20 = v17 ^ a3[5] ^ v19;
  v21 = SS[HIBYTE(v20) + 768] ^ SS[(unsigned __int8)v20] ^ SS[BYTE1(v20) + 256] ^ SS[BYTE2(v20) + 512];
  v22 = SS[(unsigned __int8)((unsigned __int16)(v19 + v21) >> 8) + 256]
      ^ SS[(unsigned __int8)(v19 + v21)]
      ^ SS[((unsigned int)(v19 + v21) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v19 + v21) >> 16) + 512];
  v23 = SS[(unsigned __int8)(v21 + v22)]
      ^ SS[((unsigned int)(v21 + v22) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v21 + v22) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v21 + v22) >> 16) + 512];
  v24 = v23 ^ v11;
  v25 = (v22 + v23) ^ v10;
  v26 = v25 ^ a3[6];
  v27 = v24 ^ a3[7] ^ v26;
  v28 = SS[HIBYTE(v27) + 768] ^ SS[(unsigned __int8)v27] ^ SS[BYTE1(v27) + 256] ^ SS[BYTE2(v27) + 512];
  v29 = SS[(unsigned __int8)((unsigned __int16)(v26 + v28) >> 8) + 256]
      ^ SS[(unsigned __int8)(v26 + v28)]
      ^ SS[((unsigned int)(v26 + v28) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v26 + v28) >> 16) + 512];
  v30 = SS[(unsigned __int8)(v28 + v29)]
      ^ SS[((unsigned int)(v28 + v29) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v28 + v29) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v28 + v29) >> 16) + 512];
  v31 = v30 ^ v17;
  v32 = v18 ^ (v29 + v30);
  v33 = v32 ^ a3[8];
  v34 = v31 ^ a3[9] ^ v33;
  v35 = SS[HIBYTE(v34) + 768] ^ SS[(unsigned __int8)v34] ^ SS[BYTE1(v34) + 256] ^ SS[BYTE2(v34) + 512];
  v36 = SS[(unsigned __int8)((unsigned __int16)(v33 + v35) >> 8) + 256]
      ^ SS[(unsigned __int8)(v33 + v35)]
      ^ SS[((unsigned int)(v33 + v35) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v33 + v35) >> 16) + 512];
  v37 = SS[(unsigned __int8)(v35 + v36)]
      ^ SS[((unsigned int)(v35 + v36) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v35 + v36) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v35 + v36) >> 16) + 512];
  v38 = v37 ^ v24;
  v39 = (v36 + v37) ^ v25;
  v40 = v39 ^ a3[10];
  v41 = v38 ^ a3[11] ^ v40;
  v42 = SS[HIBYTE(v41) + 768] ^ SS[(unsigned __int8)v41] ^ SS[BYTE1(v41) + 256] ^ SS[BYTE2(v41) + 512];
  v43 = SS[(unsigned __int8)((unsigned __int16)(v40 + v42) >> 8) + 256]
      ^ SS[(unsigned __int8)(v40 + v42)]
      ^ SS[((unsigned int)(v40 + v42) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v40 + v42) >> 16) + 512];
  v44 = SS[(unsigned __int8)(v42 + v43)]
      ^ SS[((unsigned int)(v42 + v43) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v42 + v43) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v42 + v43) >> 16) + 512];
  v45 = v44 ^ v31;
  v46 = v32 ^ (v43 + v44);
  v47 = v46 ^ a3[12];
  v48 = v45 ^ a3[13] ^ v47;
  v49 = SS[HIBYTE(v48) + 768] ^ SS[(unsigned __int8)v48] ^ SS[BYTE1(v48) + 256] ^ SS[BYTE2(v48) + 512];
  v50 = SS[(unsigned __int8)((unsigned __int16)(v47 + v49) >> 8) + 256]
      ^ SS[(unsigned __int8)(v47 + v49)]
      ^ SS[((unsigned int)(v47 + v49) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v47 + v49) >> 16) + 512];
  v51 = SS[(unsigned __int8)(v49 + v50)]
      ^ SS[((unsigned int)(v49 + v50) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v49 + v50) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v49 + v50) >> 16) + 512];
  v52 = v51 ^ v38;
  v53 = (v50 + v51) ^ v39;
  v54 = v53 ^ a3[14];
  v55 = v52 ^ a3[15] ^ v54;
  v56 = SS[HIBYTE(v55) + 768] ^ SS[(unsigned __int8)v55] ^ SS[BYTE1(v55) + 256] ^ SS[BYTE2(v55) + 512];
  v57 = SS[(unsigned __int8)((unsigned __int16)(v54 + v56) >> 8) + 256]
      ^ SS[(unsigned __int8)(v54 + v56)]
      ^ SS[((unsigned int)(v54 + v56) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v54 + v56) >> 16) + 512];
  v58 = SS[(unsigned __int8)(v56 + v57)]
      ^ SS[((unsigned int)(v56 + v57) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v56 + v57) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v56 + v57) >> 16) + 512];
  v59 = v58 ^ v45;
  v60 = v46 ^ (v57 + v58);
  v61 = v60 ^ a3[16];
  v62 = v59 ^ a3[17] ^ v61;
  v63 = SS[HIBYTE(v62) + 768] ^ SS[(unsigned __int8)v62] ^ SS[BYTE1(v62) + 256] ^ SS[BYTE2(v62) + 512];
  v64 = SS[(unsigned __int8)((unsigned __int16)(v61 + v63) >> 8) + 256]
      ^ SS[(unsigned __int8)(v61 + v63)]
      ^ SS[((unsigned int)(v61 + v63) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned int)(v61 + v63) >> 16) + 512];
  v65 = SS[(unsigned __int8)(v63 + v64)]
      ^ SS[((unsigned int)(v63 + v64) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v63 + v64) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v63 + v64) >> 16) + 512];
  v66 = v65 ^ v52;
  v67 = (v64 + v65) ^ v53;
  v68 = v67 ^ a3[18];
  v69 = v66 ^ a3[19] ^ v68;
  v70 = SS[HIBYTE(v69) + 768] ^ SS[(unsigned __int8)v69] ^ SS[BYTE1(v69) + 256] ^ SS[BYTE2(v69) + 512];
  v71 = SS[((unsigned int)(v68 + v70) >> 24) + 768]
      ^ SS[(unsigned __int8)(v68 + v70)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v68 + v70) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v68 + v70) >> 16) + 512];
  v72 = SS[((unsigned int)(v70 + v71) >> 24) + 768]
      ^ SS[(unsigned __int8)(v70 + v71)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v70 + v71) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v70 + v71) >> 16) + 512];
  v73 = v71 + v72;
  v74 = v72 ^ v59;
  v75 = v60 ^ v73;
  v76 = v75 ^ a3[20];
  v77 = v74 ^ a3[21] ^ v76;
  v78 = SS[HIBYTE(v77) + 768] ^ SS[(unsigned __int8)v77] ^ SS[BYTE1(v77) + 256] ^ SS[BYTE2(v77) + 512];
  v79 = SS[((unsigned int)(v78 + v76) >> 24) + 768]
      ^ SS[(unsigned __int8)(v78 + v76)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v78 + v76) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v78 + v76) >> 16) + 512];
  v80 = SS[(unsigned __int8)(v78 + v79)]
      ^ SS[((unsigned int)(v78 + v79) >> 24) + 768]
      ^ SS[(unsigned __int8)((unsigned __int16)(v78 + v79) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v78 + v79) >> 16) + 512];
  v81 = v80 ^ v66;
  v82 = (v79 + v80) ^ v67;
  v83 = v82 ^ a3[22];
  v84 = v80 ^ v66 ^ a3[23] ^ v83;
  v85 = SS[HIBYTE(v84) + 768] ^ SS[(unsigned __int8)v84] ^ SS[BYTE1(v84) + 256] ^ SS[BYTE2(v84) + 512];
  v86 = SS[((unsigned int)(v85 + v83) >> 24) + 768]
      ^ SS[(unsigned __int8)(v85 + v83)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v85 + v83) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v85 + v83) >> 16) + 512];
  v87 = SS[((unsigned int)(v86 + v85) >> 24) + 768]
      ^ SS[(unsigned __int8)(v86 + v85)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v86 + v85) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v86 + v85) >> 16) + 512];
  v88 = v86 + v87;
  v89 = v87 ^ v74;
  v90 = v88 ^ v75;
  v91 = v90 ^ a3[24];
  v92 = v89 ^ a3[25] ^ v91;
  v93 = SS[HIBYTE(v92) + 768] ^ SS[(unsigned __int8)v92] ^ SS[BYTE1(v92) + 256] ^ SS[BYTE2(v92) + 512];
  v94 = SS[((unsigned int)(v93 + v91) >> 24) + 768]
      ^ SS[(unsigned __int8)(v93 + v91)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v93 + v91) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v93 + v91) >> 16) + 512];
  v95 = SS[((unsigned int)(v94 + v93) >> 24) + 768]
      ^ SS[(unsigned __int8)(v94 + v93)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v94 + v93) >> 8) + 256]
      ^ SS[(unsigned __int8)((unsigned int)(v94 + v93) >> 16) + 512];
  v96 = v95 + v94;
  v97 = v95 ^ v81;
  v98 = v96 ^ v82;
  v99 = v98 ^ a3[26];
  v100 = v97 ^ a3[27] ^ v99;
  v101 = SS[HIBYTE(v100) + 768] ^ SS[(unsigned __int8)v100] ^ SS[BYTE1(v100) + 256] ^ SS[BYTE2(v100) + 512];
  v102 = SS[((unsigned int)(v101 + v99) >> 24) + 768]
       ^ SS[(unsigned __int8)(v101 + v99)]
       ^ SS[(unsigned __int8)((unsigned __int16)(v101 + v99) >> 8) + 256]
       ^ SS[(unsigned __int8)((unsigned int)(v101 + v99) >> 16) + 512];
  v103 = a3[30];
  v104 = SS[((unsigned int)(v101 + v102) >> 24) + 768]
       ^ SS[(unsigned __int8)(v101 + v102)]
       ^ SS[(unsigned __int8)((unsigned __int16)(v101 + v102) >> 8) + 256]
       ^ SS[(unsigned __int8)((unsigned int)(v101 + v102) >> 16) + 512];
  v105 = a3[31];
  v106 = v102 + v104;
  v107 = v104 ^ v89;
  v108 = v106 ^ v90;
  v109 = v108 ^ a3[28];
  v110 = v107 ^ a3[29] ^ v109;
  v111 = SS[HIBYTE(v110) + 768] ^ SS[(unsigned __int8)v110] ^ SS[BYTE1(v110) + 256] ^ SS[BYTE2(v110) + 512];
  v112 = SS[((unsigned int)(v111 + v109) >> 24) + 768]
       ^ SS[(unsigned __int8)(v111 + v109)]
       ^ SS[(unsigned __int8)((unsigned __int16)(v111 + v109) >> 8) + 256]
       ^ SS[(unsigned __int8)((unsigned int)(v111 + v109) >> 16) + 512];
  v113 = SS[((unsigned int)(v112 + v111) >> 24) + 768]
       ^ SS[(unsigned __int8)(v112 + v111)]
       ^ SS[(unsigned __int8)((unsigned __int16)(v112 + v111) >> 8) + 256]
       ^ SS[(unsigned __int8)((unsigned int)(v112 + v111) >> 16) + 512];
  v114 = v113 + v112;
  v115 = v113 ^ v97;
  v116 = v114 ^ v98;
  v117 = v103 ^ v116;
  v118 = v105 ^ v115 ^ v117;
  v119 = SS[(unsigned __int8)v118];
  v120 = SS[HIBYTE(v118) + 768];
  v121 = BYTE1(v118) + 256;
  v122 = SS[BYTE2(v118) + 512];
  v123 = v120 ^ v119 ^ SS[v121];
  a2[11] = v116;
  a2[15] = v115;
  v124 = v123 ^ v122;
  a2[9] = BYTE2(v116);
  v125 = SS[(unsigned __int8)((unsigned __int16)(v117 + v124) >> 8) + 256]
       ^ SS[(unsigned __int8)(v117 + v124)]
       ^ SS[((unsigned int)(v117 + v124) >> 24) + 768]
       ^ SS[(unsigned __int8)((unsigned int)(v117 + v124) >> 16) + 512];
  v126 = SS[(unsigned __int8)(v124 + v125)]
       ^ SS[((unsigned int)(v124 + v125) >> 24) + 768]
       ^ SS[(unsigned __int8)((unsigned __int16)(v124 + v125) >> 8) + 256]
       ^ SS[(unsigned __int8)((unsigned int)(v124 + v125) >> 16) + 512];
  a2[12] = HIBYTE(v115);
  v127 = (v126 + v125) ^ v108;
  v128 = v126 ^ v107;
  LOBYTE(v81) = BYTE2(v127);
  LOBYTE(v124) = BYTE1(v127);
  a2[3] = v127;
  *a2 = HIBYTE(v127);
  a2[7] = v128;
  a2[6] = BYTE1(v128);
  a2[1] = v81;
  a2[2] = v124;
  a2[4] = HIBYTE(v128);
  a2[5] = BYTE2(v128);
  a2[8] = HIBYTE(v116);
  a2[10] = BYTE1(v116);
  a2[13] = BYTE2(v115);
  a2[14] = BYTE1(v115);
  return HIBYTE(v116);
}
