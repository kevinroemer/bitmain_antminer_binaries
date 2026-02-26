_DWORD *__fastcall bn_sqr_comba8(_DWORD *result, unsigned int *a2)
{
  unsigned __int64 v2; // r2
  unsigned int v3; // r6
  unsigned __int64 v4; // r4
  unsigned __int64 v5; // r2
  bool v6; // cf
  unsigned __int64 v7; // r2
  int v8; // r6
  unsigned __int64 v9; // r4
  int v10; // r7
  __int64 v11; // r4
  unsigned int v12; // r12
  unsigned int v13; // r7
  unsigned int v14; // r8
  __int64 v15; // r4
  unsigned __int64 v16; // r2
  unsigned int v17; // r12
  int v18; // r7
  int v19; // r6
  int v20; // r7
  unsigned __int64 v21; // r4
  int v22; // r7
  unsigned __int64 v23; // r2
  unsigned int v24; // r7
  unsigned int v25; // r12
  unsigned int v26; // r8
  unsigned __int64 v27; // r2
  __int64 v28; // r4
  int v29; // r7
  __int64 v30; // r4
  int v31; // r6
  int v32; // r7
  unsigned __int64 v33; // r2
  unsigned int v34; // r12
  unsigned int v35; // r8
  int v36; // r7
  unsigned __int64 v37; // r4
  int v38; // r7
  unsigned __int64 v39; // r2
  __int64 v40; // r4
  unsigned int v41; // r12
  unsigned int v42; // r7
  unsigned int v43; // r8
  __int64 v44; // r4
  unsigned __int64 v45; // r2
  unsigned int v46; // r12
  int v47; // r7
  int v48; // r6
  int v49; // r7
  unsigned __int64 v50; // r4
  int v51; // r7
  unsigned __int64 v52; // r2
  unsigned int v53; // r12
  unsigned int v54; // r8
  int v55; // r7
  unsigned __int64 v56; // r4
  int v57; // r7
  unsigned __int64 v58; // r2
  unsigned int v59; // r7
  unsigned int v60; // r12
  unsigned int v61; // r8
  unsigned __int64 v62; // r2
  __int64 v63; // r4
  int v64; // r7
  __int64 v65; // r4
  int v66; // r6
  int v67; // r7
  unsigned __int64 v68; // r2
  unsigned int v69; // r12
  unsigned int v70; // r8
  int v71; // r7
  unsigned __int64 v72; // r4
  int v73; // r7
  unsigned __int64 v74; // r2
  unsigned int v75; // r12
  unsigned int v76; // r8
  int v77; // r7
  unsigned __int64 v78; // r4
  int v79; // r7
  unsigned __int64 v80; // r2
  __int64 v81; // r4
  unsigned int v82; // r12
  unsigned int v83; // r7
  unsigned int v84; // r8
  __int64 v85; // r4
  unsigned __int64 v86; // r2
  unsigned int v87; // r12
  int v88; // r7
  int v89; // r6
  int v90; // r7
  unsigned __int64 v91; // r4
  int v92; // r7
  unsigned __int64 v93; // r2
  unsigned int v94; // r12
  unsigned int v95; // r8
  int v96; // r7
  unsigned __int64 v97; // r4
  int v98; // r7
  unsigned __int64 v99; // r2
  unsigned int v100; // r12
  unsigned int v101; // r8
  int v102; // r7
  unsigned __int64 v103; // r4
  int v104; // r7
  unsigned __int64 v105; // r2
  unsigned int v106; // r7
  unsigned int v107; // r12
  unsigned int v108; // r8
  unsigned __int64 v109; // r2
  __int64 v110; // r4
  int v111; // r7
  __int64 v112; // r4
  int v113; // r6
  int v114; // r7
  unsigned __int64 v115; // r2
  unsigned int v116; // r12
  unsigned int v117; // r8
  int v118; // r7
  unsigned __int64 v119; // r4
  int v120; // r7
  unsigned __int64 v121; // r2
  unsigned int v122; // r12
  unsigned int v123; // r8
  int v124; // r7
  unsigned __int64 v125; // r4
  int v126; // r7
  unsigned __int64 v127; // r2
  __int64 v128; // r4
  unsigned int v129; // r12
  unsigned int v130; // r7
  unsigned int v131; // r8
  __int64 v132; // r4
  unsigned __int64 v133; // r2
  unsigned int v134; // r12
  int v135; // r7
  int v136; // r6
  int v137; // r7
  unsigned __int64 v138; // r4
  int v139; // r7
  unsigned __int64 v140; // r2
  unsigned int v141; // r12
  unsigned int v142; // r8
  int v143; // r7
  unsigned __int64 v144; // r4
  int v145; // r7
  unsigned __int64 v146; // r2
  unsigned int v147; // r7
  unsigned int v148; // r12
  unsigned int v149; // r8
  unsigned __int64 v150; // r2
  __int64 v151; // r4
  int v152; // r7
  __int64 v153; // r4
  int v154; // r6
  int v155; // r7
  unsigned __int64 v156; // r2
  unsigned int v157; // r12
  unsigned int v158; // r8
  int v159; // r7
  unsigned __int64 v160; // r4
  int v161; // r7
  unsigned __int64 v162; // r2
  __int64 v163; // r4
  unsigned int v164; // r12
  unsigned int v165; // r7
  unsigned int v166; // r8
  __int64 v167; // r4
  int v168; // r6
  unsigned __int64 v169; // r2
  unsigned int v170; // r12
  int v171; // r7
  int v172; // r6
  unsigned __int64 v173; // r4
  int v174; // r6
  unsigned __int64 v175; // r2
  unsigned int v176; // r6
  unsigned int v177; // r12
  unsigned int v178; // r8
  unsigned __int64 v179; // r2
  int v180; // r7
  unsigned __int64 v181; // r4
  int v182; // r6
  int v183; // r7
  unsigned __int64 v184; // r2
  __int64 v185; // r4
  unsigned int v186; // r12
  unsigned int v187; // r7
  __int64 v188; // r4
  int v189; // r6
  unsigned __int64 v190; // r2
  int v191; // r4
  int v192; // r6
  unsigned int v193; // r1
  unsigned __int64 v194; // r2
  int v195; // r7

  v2 = *a2 * (unsigned __int64)*a2;
  *result = v2;
  v3 = a2[1];
  v4 = v3 * (unsigned __int64)*a2 + HIDWORD(v2);
  v5 = v3 * (unsigned __int64)*a2 + (unsigned int)v4;
  v6 = __CFADD__(HIDWORD(v4), HIDWORD(v5));
  result[1] = v5;
  v7 = a2[1] * (unsigned __int64)a2[1] + (unsigned int)(HIDWORD(v4) + HIDWORD(v5));
  if ( v6 )
  {
    v195 = HIDWORD(v7) + 1;
    if ( HIDWORD(v7) == -1 )
    {
      v8 = 1;
      goto LABEL_x5F1A;
    }
  }
  else
  {
    v195 = HIDWORD(v7);
  }

  v8 = 0;

LABEL_x5F1A:
  v9 = a2[2] * (unsigned __int64)*a2 + a2[2] * *a2 + (unsigned int)v7;
  v6 = __CFADD__(v195, HIDWORD(v9));
  v10 = v195 + HIDWORD(v9);
  if ( v6 )
  {
    ++v8;
  }

  v6 = __CFADD__(v10, HIDWORD(v9));
  result[2] = v9;
  v11 = (unsigned int)(v10 + HIDWORD(v9));
  v12 = *a2;
  v13 = a2[3];
  v14 = a2[1];
  if ( v6 )
  {
    ++v8;
  }

  v15 = v13 * (unsigned __int64)v12 + v11;
  v16 = v13 * (unsigned __int64)v12 + (unsigned int)v15;
  v17 = a2[2];
  v18 = v8 + HIDWORD(v15);
  v19 = __CFADD__(v8, HIDWORD(v15));
  v6 = __CFADD__(v18, HIDWORD(v16));
  v20 = v18 + HIDWORD(v16);
  v21 = v17 * (unsigned __int64)v14 + (unsigned int)v16;
  if ( v6 )
  {
    ++v19;
  }

  v6 = __CFADD__(v20, HIDWORD(v21));
  v22 = v20 + HIDWORD(v21);
  v23 = v17 * (unsigned __int64)v14 + (unsigned int)v21;
  if ( v6 )
  {
    ++v19;
  }

  result[3] = v23;
  v6 = __CFADD__(v22, HIDWORD(v23));
  v24 = v22 + HIDWORD(v23);
  v25 = a2[3];
  v26 = a2[1];
  if ( v6 )
  {
    ++v19;
  }

  v27 = a2[2] * (unsigned __int64)a2[2] + v24;
  v28 = a2[2] * a2[2] + v24;
  v29 = v19 + HIDWORD(v27);
  v30 = v25 * (unsigned __int64)v26 + v28;
  v31 = __CFADD__(v19, HIDWORD(v27));
  v6 = __CFADD__(v29, HIDWORD(v30));
  v32 = v29 + HIDWORD(v30);
  v33 = v25 * (unsigned __int64)v26 + (unsigned int)v30;
  v34 = a2[4];
  v35 = *a2;
  if ( v6 )
  {
    ++v31;
  }

  v6 = __CFADD__(v32, HIDWORD(v33));
  v36 = v32 + HIDWORD(v33);
  v37 = v34 * (unsigned __int64)v35 + (unsigned int)v33;
  if ( v6 )
  {
    ++v31;
  }

  v6 = __CFADD__(v36, HIDWORD(v37));
  v38 = v36 + HIDWORD(v37);
  v39 = v34 * (unsigned __int64)v35 + (unsigned int)v37;
  if ( v6 )
  {
    ++v31;
  }

  v6 = __CFADD__(v38, HIDWORD(v39));
  result[4] = v39;
  v40 = (unsigned int)(v38 + HIDWORD(v39));
  v41 = *a2;
  v42 = a2[5];
  v43 = a2[1];
  if ( v6 )
  {
    ++v31;
  }

  v44 = v42 * (unsigned __int64)v41 + v40;
  v45 = v42 * (unsigned __int64)v41 + (unsigned int)v44;
  v46 = a2[4];
  v47 = v31 + HIDWORD(v44);
  v48 = __CFADD__(v31, HIDWORD(v44));
  v6 = __CFADD__(v47, HIDWORD(v45));
  v49 = v47 + HIDWORD(v45);
  v50 = v46 * (unsigned __int64)v43 + (unsigned int)v45;
  if ( v6 )
  {
    ++v48;
  }

  v6 = __CFADD__(v49, HIDWORD(v50));
  v51 = v49 + HIDWORD(v50);
  v52 = v46 * (unsigned __int64)v43 + (unsigned int)v50;
  v53 = a2[3];
  v54 = a2[2];
  if ( v6 )
  {
    ++v48;
  }

  v6 = __CFADD__(v51, HIDWORD(v52));
  v55 = v51 + HIDWORD(v52);
  v56 = v53 * (unsigned __int64)v54 + (unsigned int)v52;
  if ( v6 )
  {
    ++v48;
  }

  v6 = __CFADD__(v55, HIDWORD(v56));
  v57 = v55 + HIDWORD(v56);
  v58 = v53 * (unsigned __int64)v54 + (unsigned int)v56;
  if ( v6 )
  {
    ++v48;
  }

  result[5] = v58;
  v6 = __CFADD__(v57, HIDWORD(v58));
  v59 = v57 + HIDWORD(v58);
  v60 = a2[4];
  v61 = a2[2];
  if ( v6 )
  {
    ++v48;
  }

  v62 = a2[3] * (unsigned __int64)a2[3] + v59;
  v63 = a2[3] * a2[3] + v59;
  v64 = v48 + HIDWORD(v62);
  v65 = v60 * (unsigned __int64)v61 + v63;
  v66 = __CFADD__(v48, HIDWORD(v62));
  v6 = __CFADD__(v64, HIDWORD(v65));
  v67 = v64 + HIDWORD(v65);
  v68 = v60 * (unsigned __int64)v61 + (unsigned int)v65;
  v69 = a2[5];
  v70 = a2[1];
  if ( v6 )
  {
    ++v66;
  }

  v6 = __CFADD__(v67, HIDWORD(v68));
  v71 = v67 + HIDWORD(v68);
  v72 = v69 * (unsigned __int64)v70 + (unsigned int)v68;
  if ( v6 )
  {
    ++v66;
  }

  v6 = __CFADD__(v71, HIDWORD(v72));
  v73 = v71 + HIDWORD(v72);
  v74 = v69 * (unsigned __int64)v70 + (unsigned int)v72;
  v75 = a2[6];
  v76 = *a2;
  if ( v6 )
  {
    ++v66;
  }

  v6 = __CFADD__(v73, HIDWORD(v74));
  v77 = v73 + HIDWORD(v74);
  v78 = v75 * (unsigned __int64)v76 + (unsigned int)v74;
  if ( v6 )
  {
    ++v66;
  }

  v6 = __CFADD__(v77, HIDWORD(v78));
  v79 = v77 + HIDWORD(v78);
  v80 = v75 * (unsigned __int64)v76 + (unsigned int)v78;
  if ( v6 )
  {
    ++v66;
  }

  v6 = __CFADD__(v79, HIDWORD(v80));
  result[6] = v80;
  v81 = (unsigned int)(v79 + HIDWORD(v80));
  v82 = *a2;
  v83 = a2[7];
  v84 = a2[1];
  if ( v6 )
  {
    ++v66;
  }

  v85 = v83 * (unsigned __int64)v82 + v81;
  v86 = v83 * (unsigned __int64)v82 + (unsigned int)v85;
  v87 = a2[6];
  v88 = v66 + HIDWORD(v85);
  v89 = __CFADD__(v66, HIDWORD(v85));
  v6 = __CFADD__(v88, HIDWORD(v86));
  v90 = v88 + HIDWORD(v86);
  v91 = v87 * (unsigned __int64)v84 + (unsigned int)v86;
  if ( v6 )
  {
    ++v89;
  }

  v6 = __CFADD__(v90, HIDWORD(v91));
  v92 = v90 + HIDWORD(v91);
  v93 = v87 * (unsigned __int64)v84 + (unsigned int)v91;
  v94 = a2[5];
  v95 = a2[2];
  if ( v6 )
  {
    ++v89;
  }

  v6 = __CFADD__(v92, HIDWORD(v93));
  v96 = v92 + HIDWORD(v93);
  v97 = v94 * (unsigned __int64)v95 + (unsigned int)v93;
  if ( v6 )
  {
    ++v89;
  }

  v6 = __CFADD__(v96, HIDWORD(v97));
  v98 = v96 + HIDWORD(v97);
  v99 = v94 * (unsigned __int64)v95 + (unsigned int)v97;
  v100 = a2[4];
  v101 = a2[3];
  if ( v6 )
  {
    ++v89;
  }

  v6 = __CFADD__(v98, HIDWORD(v99));
  v102 = v98 + HIDWORD(v99);
  v103 = v100 * (unsigned __int64)v101 + (unsigned int)v99;
  if ( v6 )
  {
    ++v89;
  }

  v6 = __CFADD__(v102, HIDWORD(v103));
  v104 = v102 + HIDWORD(v103);
  v105 = v100 * (unsigned __int64)v101 + (unsigned int)v103;
  if ( v6 )
  {
    ++v89;
  }

  result[7] = v105;
  v6 = __CFADD__(v104, HIDWORD(v105));
  v106 = v104 + HIDWORD(v105);
  v107 = a2[5];
  v108 = a2[3];
  if ( v6 )
  {
    ++v89;
  }

  v109 = a2[4] * (unsigned __int64)a2[4] + v106;
  v110 = a2[4] * a2[4] + v106;
  v111 = v89 + HIDWORD(v109);
  v112 = v107 * (unsigned __int64)v108 + v110;
  v113 = __CFADD__(v89, HIDWORD(v109));
  v6 = __CFADD__(v111, HIDWORD(v112));
  v114 = v111 + HIDWORD(v112);
  v115 = v107 * (unsigned __int64)v108 + (unsigned int)v112;
  v116 = a2[6];
  v117 = a2[2];
  if ( v6 )
  {
    ++v113;
  }

  v6 = __CFADD__(v114, HIDWORD(v115));
  v118 = v114 + HIDWORD(v115);
  v119 = v116 * (unsigned __int64)v117 + (unsigned int)v115;
  if ( v6 )
  {
    ++v113;
  }

  v6 = __CFADD__(v118, HIDWORD(v119));
  v120 = v118 + HIDWORD(v119);
  v121 = v116 * (unsigned __int64)v117 + (unsigned int)v119;
  v122 = a2[7];
  v123 = a2[1];
  if ( v6 )
  {
    ++v113;
  }

  v6 = __CFADD__(v120, HIDWORD(v121));
  v124 = v120 + HIDWORD(v121);
  v125 = v122 * (unsigned __int64)v123 + (unsigned int)v121;
  if ( v6 )
  {
    ++v113;
  }

  v6 = __CFADD__(v124, HIDWORD(v125));
  v126 = v124 + HIDWORD(v125);
  v127 = v122 * (unsigned __int64)v123 + (unsigned int)v125;
  if ( v6 )
  {
    ++v113;
  }

  v6 = __CFADD__(v126, HIDWORD(v127));
  result[8] = v127;
  v128 = (unsigned int)(v126 + HIDWORD(v127));
  v129 = a2[2];
  v130 = a2[7];
  v131 = a2[3];
  if ( v6 )
  {
    ++v113;
  }

  v132 = v130 * (unsigned __int64)v129 + v128;
  v133 = v130 * (unsigned __int64)v129 + (unsigned int)v132;
  v134 = a2[6];
  v135 = v113 + HIDWORD(v132);
  v136 = __CFADD__(v113, HIDWORD(v132));
  v6 = __CFADD__(v135, HIDWORD(v133));
  v137 = v135 + HIDWORD(v133);
  v138 = v134 * (unsigned __int64)v131 + (unsigned int)v133;
  if ( v6 )
  {
    ++v136;
  }

  v6 = __CFADD__(v137, HIDWORD(v138));
  v139 = v137 + HIDWORD(v138);
  v140 = v134 * (unsigned __int64)v131 + (unsigned int)v138;
  v141 = a2[5];
  v142 = a2[4];
  if ( v6 )
  {
    ++v136;
  }

  v6 = __CFADD__(v139, HIDWORD(v140));
  v143 = v139 + HIDWORD(v140);
  v144 = v141 * (unsigned __int64)v142 + (unsigned int)v140;
  if ( v6 )
  {
    ++v136;
  }

  v6 = __CFADD__(v143, HIDWORD(v144));
  v145 = v143 + HIDWORD(v144);
  v146 = v141 * (unsigned __int64)v142 + (unsigned int)v144;
  if ( v6 )
  {
    ++v136;
  }

  result[9] = v146;
  v6 = __CFADD__(v145, HIDWORD(v146));
  v147 = v145 + HIDWORD(v146);
  v148 = a2[6];
  v149 = a2[4];
  if ( v6 )
  {
    ++v136;
  }

  v150 = a2[5] * (unsigned __int64)a2[5] + v147;
  v151 = a2[5] * a2[5] + v147;
  v152 = v136 + HIDWORD(v150);
  v153 = v148 * (unsigned __int64)v149 + v151;
  v154 = __CFADD__(v136, HIDWORD(v150));
  v6 = __CFADD__(v152, HIDWORD(v153));
  v155 = v152 + HIDWORD(v153);
  v156 = v148 * (unsigned __int64)v149 + (unsigned int)v153;
  v157 = a2[7];
  v158 = a2[3];
  if ( v6 )
  {
    ++v154;
  }

  v6 = __CFADD__(v155, HIDWORD(v156));
  v159 = v155 + HIDWORD(v156);
  v160 = v157 * (unsigned __int64)v158 + (unsigned int)v156;
  if ( v6 )
  {
    ++v154;
  }

  v6 = __CFADD__(v159, HIDWORD(v160));
  v161 = v159 + HIDWORD(v160);
  v162 = v157 * (unsigned __int64)v158 + (unsigned int)v160;
  if ( v6 )
  {
    ++v154;
  }

  v6 = __CFADD__(v161, HIDWORD(v162));
  result[10] = v162;
  v163 = (unsigned int)(v161 + HIDWORD(v162));
  v164 = a2[4];
  v165 = a2[7];
  v166 = a2[5];
  if ( v6 )
  {
    ++v154;
  }

  v167 = v165 * (unsigned __int64)v164 + v163;
  v6 = __CFADD__(v154, HIDWORD(v167));
  v168 = v154 + HIDWORD(v167);
  v169 = v165 * (unsigned __int64)v164 + (unsigned int)v167;
  v170 = a2[6];
  v171 = v6;
  v6 = __CFADD__(v168, HIDWORD(v169));
  v172 = v168 + HIDWORD(v169);
  v173 = v170 * (unsigned __int64)v166 + (unsigned int)v169;
  if ( v6 )
  {
    ++v171;
  }

  v6 = __CFADD__(v172, HIDWORD(v173));
  v174 = v172 + HIDWORD(v173);
  v175 = v170 * (unsigned __int64)v166 + (unsigned int)v173;
  if ( v6 )
  {
    ++v171;
  }

  result[11] = v175;
  v6 = __CFADD__(v174, HIDWORD(v175));
  v176 = v174 + HIDWORD(v175);
  v177 = a2[7];
  v178 = a2[5];
  if ( v6 )
  {
    ++v171;
  }

  v179 = a2[6] * (unsigned __int64)a2[6] + v176;
  v6 = __CFADD__(v171, HIDWORD(v179));
  v180 = v171 + HIDWORD(v179);
  v181 = v177 * (unsigned __int64)v178 + a2[6] * a2[6] + v176;
  v182 = v6;
  v6 = __CFADD__(v180, HIDWORD(v181));
  v183 = v180 + HIDWORD(v181);
  v184 = v177 * (unsigned __int64)v178 + (unsigned int)v181;
  if ( v6 )
  {
    ++v182;
  }

  v6 = __CFADD__(v183, HIDWORD(v184));
  result[12] = v184;
  v185 = (unsigned int)(v183 + HIDWORD(v184));
  v186 = a2[6];
  v187 = a2[7];
  if ( v6 )
  {
    ++v182;
  }

  v188 = v187 * (unsigned __int64)v186 + v185;
  v6 = __CFADD__(v182, HIDWORD(v188));
  v189 = v182 + HIDWORD(v188);
  v190 = v187 * (unsigned __int64)v186 + (unsigned int)v188;
  v191 = v6;
  result[13] = v190;
  v6 = __CFADD__(v189, HIDWORD(v190));
  v192 = v189 + HIDWORD(v190);
  v193 = a2[7];
  if ( v6 )
  {
    ++v191;
  }

  v194 = v193 * (unsigned __int64)v193 + (unsigned int)v192;
  result[14] = v194;
  result[15] = v191 + HIDWORD(v194);
  return result;
}
