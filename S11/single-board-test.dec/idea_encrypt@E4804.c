unsigned int *__fastcall idea_encrypt(unsigned int *result, _DWORD *a2)
{
  unsigned int v2; // r2
  unsigned int v3; // r7
  unsigned int v4; // r5
  unsigned int v5; // r6
  int v6; // r12
  unsigned int v7; // r5
  int v8; // r3
  int v9; // r4
  int v10; // r5
  int v11; // r12
  unsigned int v12; // r5
  int v13; // r8
  int v14; // r12
  unsigned int v15; // r2
  int v16; // r9
  int v17; // r8
  unsigned int v18; // r5
  unsigned __int16 v19; // r7
  int v20; // r2
  int v21; // r5
  unsigned int v22; // r12
  int v23; // r4
  unsigned int v24; // r6
  int v25; // r2
  int v26; // r5
  unsigned int v27; // r7
  int v28; // r4
  int v29; // r6
  unsigned int v30; // r4
  int v31; // r3
  int v32; // r8
  unsigned int v33; // r3
  unsigned int v34; // r6
  int v35; // r12
  unsigned int v36; // r4
  int v37; // r3
  unsigned __int16 v38; // r7
  int v39; // r12
  unsigned int v40; // r5
  int v41; // r3
  int v42; // r4
  unsigned int v43; // r7
  int v44; // r5
  int v45; // r12
  unsigned int v46; // r5
  int v47; // r8
  int v48; // r12
  unsigned int v49; // r2
  int v50; // r9
  int v51; // r8
  unsigned int v52; // r5
  unsigned __int16 v53; // r7
  int v54; // r2
  int v55; // r5
  unsigned int v56; // r12
  int v57; // r4
  unsigned int v58; // r6
  int v59; // r2
  int v60; // r5
  unsigned int v61; // r7
  int v62; // r4
  int v63; // r6
  unsigned int v64; // r4
  int v65; // r3
  int v66; // r8
  unsigned int v67; // r3
  unsigned int v68; // r6
  int v69; // r12
  unsigned int v70; // r4
  int v71; // r3
  unsigned __int16 v72; // r7
  int v73; // r12
  unsigned int v74; // r5
  int v75; // r3
  int v76; // r4
  unsigned int v77; // r7
  int v78; // r5
  int v79; // r12
  unsigned int v80; // r5
  int v81; // r8
  int v82; // r12
  unsigned int v83; // r2
  int v84; // r9
  int v85; // r8
  unsigned int v86; // r5
  unsigned __int16 v87; // r7
  int v88; // r2
  int v89; // r5
  unsigned int v90; // r12
  int v91; // r4
  unsigned int v92; // r6
  int v93; // r2
  int v94; // r5
  unsigned int v95; // r7
  int v96; // r4
  int v97; // r6
  unsigned int v98; // r4
  int v99; // r3
  int v100; // r8
  unsigned int v101; // r3
  unsigned int v102; // r6
  int v103; // r12
  unsigned int v104; // r4
  int v105; // r3
  unsigned __int16 v106; // r7
  int v107; // r12
  unsigned int v108; // r5
  int v109; // r3
  int v110; // r4
  unsigned int v111; // r7
  int v112; // r5
  int v113; // r12
  unsigned int v114; // r5
  int v115; // r8
  int v116; // r12
  unsigned int v117; // r2
  int v118; // r8
  int v119; // r6
  unsigned int v120; // r5
  int v121; // r2
  unsigned __int16 v122; // r7
  int v123; // r5
  unsigned int v124; // r12
  int v125; // r3
  unsigned int v126; // r4
  int v127; // r2
  int v128; // r5
  unsigned int v129; // r7
  unsigned int v130; // r6
  int v131; // r4
  int v132; // r3
  int v133; // r8
  unsigned int v134; // r3
  int v135; // r8
  int v136; // r12
  __int16 v137; // r6
  unsigned __int16 v138; // r7
  int v139; // r3
  __int16 v140; // r6
  unsigned int v141; // r12
  int v142; // r4
  int v143; // r2
  int v144; // r5
  unsigned int v145; // r1
  unsigned __int16 v146; // r6
  int v147; // r3
  unsigned int v148; // r7

  v2 = HIWORD(*result);
  v3 = result[1];
  v4 = *a2 * v2;
  if ( v4 )
  {
    v5 = (unsigned __int16)v4 - HIWORD(v4) - ((unsigned int)((unsigned __int16)v4 - HIWORD(v4)) >> 16);
  }
  else
  {
    LOWORD(v5) = 1 - *(_WORD *)a2 - v2;
  }

  v6 = a2[3];
  v7 = (unsigned __int16)v3 * v6;
  v8 = *result + a2[1];
  v9 = HIWORD(v3) + a2[2];
  if ( v7 )
  {
    v3 = (unsigned __int16)v7 - HIWORD(v7) - ((unsigned int)((unsigned __int16)v7 - HIWORD(v7)) >> 16);
  }
  else
  {
    LOWORD(v3) = 1 - v6 - v3;
  }

  v10 = a2[4];
  v11 = (unsigned __int16)(v5 ^ v9);
  if ( v10 * v11 )
  {
    v12 = (unsigned __int16)(v10 * v11)
        - ((unsigned int)(v10 * v11) >> 16)
        - (((unsigned __int16)(v10 * v11) - ((unsigned int)(v10 * v11) >> 16)) >> 16);
  }
  else
  {
    v12 = 1 - v10 - v11;
  }

  v13 = a2[5];
  v14 = (unsigned __int16)((v3 ^ v8) + v12);
  if ( v13 * v14 )
  {
    v15 = (unsigned __int16)(v13 * v14)
        - ((unsigned int)(v13 * v14) >> 16)
        - (((unsigned __int16)(v13 * v14) - ((unsigned int)(v13 * v14) >> 16)) >> 16);
  }
  else
  {
    v15 = 1 - v13 - v14;
  }

  v16 = a2[6];
  v17 = (unsigned __int16)(v5 ^ v15);
  v18 = v15 + v12;
  v19 = v3 ^ v18;
  v20 = v15 ^ v9;
  v21 = v18 ^ v8;
  if ( v16 * v17 )
  {
    v22 = (unsigned __int16)(v16 * v17)
        - ((unsigned int)(v16 * v17) >> 16)
        - (((unsigned __int16)(v16 * v17) - ((unsigned int)(v16 * v17) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v22) = 1 - v16 - v17;
  }

  v23 = a2[9];
  v24 = v23 * v19;
  v25 = v20 + a2[7];
  v26 = v21 + a2[8];
  if ( v24 )
  {
    v27 = (unsigned __int16)v24 - HIWORD(v24) - ((unsigned int)((unsigned __int16)v24 - HIWORD(v24)) >> 16);
  }
  else
  {
    LOWORD(v27) = 1 - v23 - v19;
  }

  v28 = a2[10];
  v29 = (unsigned __int16)(v22 ^ v26);
  if ( v28 * v29 )
  {
    v30 = (unsigned __int16)(v28 * v29)
        - ((unsigned int)(v28 * v29) >> 16)
        - (((unsigned __int16)(v28 * v29) - ((unsigned int)(v28 * v29) >> 16)) >> 16);
  }
  else
  {
    v30 = 1 - v28 - v29;
  }

  v31 = a2[11];
  v32 = (unsigned __int16)((v27 ^ v25) + v30);
  if ( v31 * v32 )
  {
    v33 = (unsigned __int16)(v31 * v32)
        - ((unsigned int)(v31 * v32) >> 16)
        - (((unsigned __int16)(v31 * v32) - ((unsigned int)(v31 * v32) >> 16)) >> 16);
  }
  else
  {
    v33 = 1 - v31 - v32;
  }

  v34 = a2[12];
  v35 = (unsigned __int16)(v33 ^ v22);
  v36 = v33 + v30;
  v37 = v33 ^ v26;
  v38 = v27 ^ v36;
  if ( v34 * v35 )
  {
    v34 = (unsigned __int16)(v34 * v35)
        - ((v34 * v35) >> 16)
        - (((unsigned __int16)(v34 * v35) - ((v34 * v35) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v34) = 1 - v34 - v35;
  }

  v39 = a2[15];
  v40 = v39 * v38;
  v41 = v37 + a2[13];
  v42 = (v36 ^ v25) + a2[14];
  if ( v40 )
  {
    v43 = (unsigned __int16)v40 - HIWORD(v40) - ((unsigned int)((unsigned __int16)v40 - HIWORD(v40)) >> 16);
  }
  else
  {
    LOWORD(v43) = 1 - v39 - v38;
  }

  v44 = a2[16];
  v45 = (unsigned __int16)(v34 ^ v42);
  if ( v44 * v45 )
  {
    v46 = (unsigned __int16)(v44 * v45)
        - ((unsigned int)(v44 * v45) >> 16)
        - (((unsigned __int16)(v44 * v45) - ((unsigned int)(v44 * v45) >> 16)) >> 16);
  }
  else
  {
    v46 = 1 - v44 - v45;
  }

  v47 = a2[17];
  v48 = (unsigned __int16)((v43 ^ v41) + v46);
  if ( v47 * v48 )
  {
    v49 = (unsigned __int16)(v47 * v48)
        - ((unsigned int)(v47 * v48) >> 16)
        - (((unsigned __int16)(v47 * v48) - ((unsigned int)(v47 * v48) >> 16)) >> 16);
  }
  else
  {
    v49 = 1 - v47 - v48;
  }

  v50 = a2[18];
  v51 = (unsigned __int16)(v34 ^ v49);
  v52 = v49 + v46;
  v53 = v43 ^ v52;
  v54 = v49 ^ v42;
  v55 = v52 ^ v41;
  if ( v50 * v51 )
  {
    v56 = (unsigned __int16)(v50 * v51)
        - ((unsigned int)(v50 * v51) >> 16)
        - (((unsigned __int16)(v50 * v51) - ((unsigned int)(v50 * v51) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v56) = 1 - v50 - v51;
  }

  v57 = a2[21];
  v58 = v57 * v53;
  v59 = v54 + a2[19];
  v60 = v55 + a2[20];
  if ( v58 )
  {
    v61 = (unsigned __int16)v58 - HIWORD(v58) - ((unsigned int)((unsigned __int16)v58 - HIWORD(v58)) >> 16);
  }
  else
  {
    LOWORD(v61) = 1 - v57 - v53;
  }

  v62 = a2[22];
  v63 = (unsigned __int16)(v56 ^ v60);
  if ( v62 * v63 )
  {
    v64 = (unsigned __int16)(v62 * v63)
        - ((unsigned int)(v62 * v63) >> 16)
        - (((unsigned __int16)(v62 * v63) - ((unsigned int)(v62 * v63) >> 16)) >> 16);
  }
  else
  {
    v64 = 1 - v62 - v63;
  }

  v65 = a2[23];
  v66 = (unsigned __int16)((v61 ^ v59) + v64);
  if ( v65 * v66 )
  {
    v67 = (unsigned __int16)(v65 * v66)
        - ((unsigned int)(v65 * v66) >> 16)
        - (((unsigned __int16)(v65 * v66) - ((unsigned int)(v65 * v66) >> 16)) >> 16);
  }
  else
  {
    v67 = 1 - v65 - v66;
  }

  v68 = a2[24];
  v69 = (unsigned __int16)(v67 ^ v56);
  v70 = v67 + v64;
  v71 = v67 ^ v60;
  v72 = v61 ^ v70;
  if ( v68 * v69 )
  {
    v68 = (unsigned __int16)(v68 * v69)
        - ((v68 * v69) >> 16)
        - (((unsigned __int16)(v68 * v69) - ((v68 * v69) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v68) = 1 - v68 - v69;
  }

  v73 = a2[27];
  v74 = v73 * v72;
  v75 = v71 + a2[25];
  v76 = (v70 ^ v59) + a2[26];
  if ( v74 )
  {
    v77 = (unsigned __int16)v74 - HIWORD(v74) - ((unsigned int)((unsigned __int16)v74 - HIWORD(v74)) >> 16);
  }
  else
  {
    LOWORD(v77) = 1 - v73 - v72;
  }

  v78 = a2[28];
  v79 = (unsigned __int16)(v68 ^ v76);
  if ( v78 * v79 )
  {
    v80 = (unsigned __int16)(v78 * v79)
        - ((unsigned int)(v78 * v79) >> 16)
        - (((unsigned __int16)(v78 * v79) - ((unsigned int)(v78 * v79) >> 16)) >> 16);
  }
  else
  {
    v80 = 1 - v78 - v79;
  }

  v81 = a2[29];
  v82 = (unsigned __int16)((v77 ^ v75) + v80);
  if ( v81 * v82 )
  {
    v83 = (unsigned __int16)(v81 * v82)
        - ((unsigned int)(v81 * v82) >> 16)
        - (((unsigned __int16)(v81 * v82) - ((unsigned int)(v81 * v82) >> 16)) >> 16);
  }
  else
  {
    v83 = 1 - v81 - v82;
  }

  v84 = a2[30];
  v85 = (unsigned __int16)(v68 ^ v83);
  v86 = v83 + v80;
  v87 = v77 ^ v86;
  v88 = v83 ^ v76;
  v89 = v86 ^ v75;
  if ( v84 * v85 )
  {
    v90 = (unsigned __int16)(v84 * v85)
        - ((unsigned int)(v84 * v85) >> 16)
        - (((unsigned __int16)(v84 * v85) - ((unsigned int)(v84 * v85) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v90) = 1 - v84 - v85;
  }

  v91 = a2[33];
  v92 = v91 * v87;
  v93 = v88 + a2[31];
  v94 = v89 + a2[32];
  if ( v92 )
  {
    v95 = (unsigned __int16)v92 - HIWORD(v92) - ((unsigned int)((unsigned __int16)v92 - HIWORD(v92)) >> 16);
  }
  else
  {
    LOWORD(v95) = 1 - v91 - v87;
  }

  v96 = a2[34];
  v97 = (unsigned __int16)(v90 ^ v94);
  if ( v96 * v97 )
  {
    v98 = (unsigned __int16)(v96 * v97)
        - ((unsigned int)(v96 * v97) >> 16)
        - (((unsigned __int16)(v96 * v97) - ((unsigned int)(v96 * v97) >> 16)) >> 16);
  }
  else
  {
    v98 = 1 - v96 - v97;
  }

  v99 = a2[35];
  v100 = (unsigned __int16)((v95 ^ v93) + v98);
  if ( v99 * v100 )
  {
    v101 = (unsigned __int16)(v99 * v100)
         - ((unsigned int)(v99 * v100) >> 16)
         - (((unsigned __int16)(v99 * v100) - ((unsigned int)(v99 * v100) >> 16)) >> 16);
  }
  else
  {
    v101 = 1 - v99 - v100;
  }

  v102 = a2[36];
  v103 = (unsigned __int16)(v101 ^ v90);
  v104 = v101 + v98;
  v105 = v101 ^ v94;
  v106 = v95 ^ v104;
  if ( v102 * v103 )
  {
    v102 = (unsigned __int16)(v102 * v103)
         - ((v102 * v103) >> 16)
         - (((unsigned __int16)(v102 * v103) - ((v102 * v103) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v102) = 1 - v102 - v103;
  }

  v107 = a2[39];
  v108 = v107 * v106;
  v109 = v105 + a2[37];
  v110 = (v104 ^ v93) + a2[38];
  if ( v108 )
  {
    v111 = (unsigned __int16)v108 - HIWORD(v108) - ((unsigned int)((unsigned __int16)v108 - HIWORD(v108)) >> 16);
  }
  else
  {
    LOWORD(v111) = 1 - v107 - v106;
  }

  v112 = a2[40];
  v113 = (unsigned __int16)(v102 ^ v110);
  if ( v112 * v113 )
  {
    v114 = (unsigned __int16)(v112 * v113)
         - ((unsigned int)(v112 * v113) >> 16)
         - (((unsigned __int16)(v112 * v113) - ((unsigned int)(v112 * v113) >> 16)) >> 16);
  }
  else
  {
    v114 = 1 - v112 - v113;
  }

  v115 = a2[41];
  v116 = (unsigned __int16)((v111 ^ v109) + v114);
  if ( v115 * v116 )
  {
    v117 = (unsigned __int16)(v115 * v116)
         - ((unsigned int)(v115 * v116) >> 16)
         - (((unsigned __int16)(v115 * v116) - ((unsigned int)(v115 * v116) >> 16)) >> 16);
  }
  else
  {
    v117 = 1 - v115 - v116;
  }

  v118 = a2[42];
  v119 = (unsigned __int16)(v102 ^ v117);
  v120 = v117 + v114;
  v121 = v117 ^ v110;
  v122 = v111 ^ v120;
  v123 = v120 ^ v109;
  if ( v118 * v119 )
  {
    v124 = (unsigned __int16)(v118 * v119)
         - ((unsigned int)(v118 * v119) >> 16)
         - (((unsigned __int16)(v118 * v119) - ((unsigned int)(v118 * v119) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v124) = 1 - v118 - v119;
  }

  v125 = a2[45];
  v126 = v125 * v122;
  v127 = v121 + a2[43];
  v128 = v123 + a2[44];
  if ( v126 )
  {
    v129 = (unsigned __int16)v126 - HIWORD(v126) - ((unsigned int)((unsigned __int16)v126 - HIWORD(v126)) >> 16);
  }
  else
  {
    LOWORD(v129) = 1 - v125 - v122;
  }

  v130 = a2[46];
  v131 = (unsigned __int16)(v124 ^ v128);
  if ( v130 * v131 )
  {
    v130 = (unsigned __int16)(v130 * v131)
         - ((v130 * v131) >> 16)
         - (((unsigned __int16)(v130 * v131) - ((v130 * v131) >> 16)) >> 16);
  }
  else
  {
    LOWORD(v130) = 1 - v130 - v131;
  }

  v132 = a2[47];
  v133 = (unsigned __int16)((v129 ^ v127) + v130);
  if ( v132 * v133 )
  {
    v134 = (unsigned __int16)(v132 * v133)
         - ((unsigned int)(v132 * v133) >> 16)
         - (((unsigned __int16)(v132 * v133) - ((unsigned int)(v132 * v133) >> 16)) >> 16);
  }
  else
  {
    v134 = 1 - v132 - v133;
  }

  v135 = a2[48];
  v136 = (unsigned __int16)(v134 ^ v124);
  v137 = v134 + v130;
  v138 = v129 ^ v137;
  v139 = v134 ^ v128;
  v140 = v137 ^ v127;
  if ( v135 * v136 )
  {
    v141 = (unsigned __int16)(v135 * v136)
         - ((unsigned int)(v135 * v136) >> 16)
         - (((unsigned __int16)(v135 * v136) - ((unsigned int)(v135 * v136) >> 16)) >> 16);
  }
  else
  {
    v141 = 1 - v135 - v136;
  }

  v142 = a2[51];
  v143 = a2[49];
  v144 = a2[50];
  v145 = v142 * v138;
  v146 = v140 + v143;
  v147 = v139 + v144;
  if ( v145 )
  {
    v148 = (unsigned __int16)v145 - HIWORD(v145) - ((unsigned int)((unsigned __int16)v145 - HIWORD(v145)) >> 16);
  }
  else
  {
    LOWORD(v148) = 1 - v142 - v138;
  }

  *result = v146 | (v141 << 16);
  result[1] = (unsigned __int16)v148 | (v147 << 16);
  return result;
}
