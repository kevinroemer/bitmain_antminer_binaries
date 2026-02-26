unsigned int __fastcall gcm_ghash_4bit(_BYTE *a1, int a2, _BYTE *a3, int a4)
{
  char v6; // r1
  char v7; // r2
  char v8; // r12
  char v9; // r3
  char v10; // r1
  int v11; // r2
  char v12; // r12
  unsigned __int64 *v13; // r1
  unsigned int *v14; // r3
  unsigned int v15; // r5
  unsigned int v16; // r0
  unsigned int v17; // r2
  _QWORD *v18; // r4
  unsigned int v19; // r3
  _QWORD *v20; // r12
  int v21; // r9
  unsigned __int64 v22; // r0
  __int64 v23; // r2
  unsigned __int64 v24; // r2
  unsigned __int64 v25; // r2
  char v26; // r7
  unsigned __int64 v27; // r0
  unsigned __int64 v28; // r2
  __int64 v29; // r4
  unsigned __int64 v30; // r2
  _QWORD *v31; // r7
  char v32; // r6
  unsigned __int64 v33; // r0
  __int64 v34; // r2
  unsigned __int64 v35; // kr08_8
  __int64 *v36; // r6
  __int64 v37; // r0
  __int64 v38; // r2
  unsigned __int64 v39; // r0
  int v40; // r6
  int v41; // r7
  __int64 v42; // r2
  __int64 v43; // kr10_8
  __int64 v44; // r0
  unsigned __int64 v45; // r2
  int v46; // r12
  unsigned __int64 v47; // r0
  unsigned __int64 v48; // r4
  __int64 *v49; // r7
  __int64 v50; // r2
  __int64 v51; // r0
  unsigned __int64 v52; // r2
  unsigned __int64 v53; // r0
  int v54; // r7
  unsigned __int64 v55; // r0
  __int64 *v56; // r6
  __int64 v57; // r0
  __int64 v58; // r4
  int v59; // r12
  __int64 v60; // r2
  unsigned __int64 v61; // r4
  __int64 v62; // r2
  __int64 v63; // r0
  __int64 *v64; // r7
  unsigned __int64 v65; // r2
  __int64 v66; // r4
  __int64 *v67; // r7
  unsigned __int64 v68; // r4
  _QWORD *v69; // r7
  unsigned __int64 *v70; // r6
  unsigned __int64 v71; // r0
  unsigned __int64 v72; // r4
  unsigned __int64 v73; // r2
  unsigned __int64 v74; // r4
  __int64 *v75; // r7
  __int64 v76; // r4
  unsigned __int64 v77; // r2
  __int64 *v78; // r7
  unsigned __int64 v79; // r4
  _QWORD *v80; // r7
  __int64 *v81; // r6
  __int64 v82; // r0
  unsigned __int64 v83; // r4
  __int64 v84; // r2
  __int64 v85; // r4
  __int64 *v86; // r7
  unsigned __int64 v87; // r2
  __int64 v88; // r4
  __int64 *v89; // r7
  unsigned __int64 v90; // r4
  _QWORD *v91; // r7
  unsigned __int64 v92; // r0
  unsigned __int64 *v93; // r6
  unsigned __int64 v94; // r4
  unsigned __int64 v95; // r2
  __int64 *v96; // r7
  __int64 v97; // r4
  __int64 v98; // r2
  unsigned __int64 *v99; // r7
  unsigned __int64 v100; // r4
  __int64 *v101; // r7
  unsigned __int64 v102; // r2
  __int64 v103; // r4
  __int64 *v104; // r7
  unsigned __int64 v105; // r4
  __int64 v106; // r0
  _QWORD *v107; // r7
  _QWORD *v108; // r6
  unsigned __int64 v109; // r0
  unsigned __int64 v110; // r4
  unsigned __int64 v111; // r2
  unsigned __int64 v112; // r4
  unsigned int result; // r0
  __int64 v114; // [sp+0h] [bp-220h]
  unsigned __int64 v115; // [sp+0h] [bp-220h]
  unsigned __int64 v116; // [sp+10h] [bp-210h]
  __int64 v117; // [sp+10h] [bp-210h]
  __int64 v118; // [sp+10h] [bp-210h]
  __int64 v119; // [sp+10h] [bp-210h]
  __int64 v120; // [sp+10h] [bp-210h]
  __int64 v121; // [sp+10h] [bp-210h]
  __int64 v122; // [sp+10h] [bp-210h]
  __int64 v123; // [sp+10h] [bp-210h]
  unsigned __int64 v124; // [sp+10h] [bp-210h]
  __int64 v125; // [sp+10h] [bp-210h]
  char v126; // [sp+18h] [bp-208h]
  unsigned __int8 v127; // [sp+18h] [bp-208h]
  __int64 v128; // [sp+18h] [bp-208h]
  __int64 v129; // [sp+18h] [bp-208h]
  __int64 v130; // [sp+18h] [bp-208h]
  __int64 v131; // [sp+18h] [bp-208h]
  __int64 v132; // [sp+18h] [bp-208h]
  __int64 v133; // [sp+18h] [bp-208h]
  __int64 v134; // [sp+18h] [bp-208h]
  unsigned __int64 v135; // [sp+18h] [bp-208h]
  __int64 v136; // [sp+18h] [bp-208h]
  int v137; // [sp+20h] [bp-200h]
  unsigned int v138; // [sp+24h] [bp-1FCh]
  int v139; // [sp+28h] [bp-1F8h]
  unsigned int v140; // [sp+2Ch] [bp-1F4h]
  unsigned __int64 v141; // [sp+38h] [bp-1E8h]
  unsigned __int64 v142; // [sp+48h] [bp-1D8h]
  unsigned __int64 v143; // [sp+50h] [bp-1D0h]
  unsigned __int64 v144; // [sp+60h] [bp-1C0h]
  unsigned int v145; // [sp+68h] [bp-1B8h]
  int v146; // [sp+70h] [bp-1B0h]
  int v147; // [sp+74h] [bp-1ACh]
  unsigned int v148; // [sp+78h] [bp-1A8h]
  int v149; // [sp+7Ch] [bp-1A4h]
  __int64 v150; // [sp+80h] [bp-1A0h]
  unsigned int v151; // [sp+88h] [bp-198h]
  unsigned __int64 v152; // [sp+98h] [bp-188h]
  int v153; // [sp+A8h] [bp-178h]
  unsigned __int64 v154; // [sp+B0h] [bp-170h]
  unsigned __int64 v155; // [sp+B8h] [bp-168h]
  unsigned __int64 v156; // [sp+C8h] [bp-158h]
  unsigned int v157; // [sp+D8h] [bp-148h]
  unsigned int v158; // [sp+E8h] [bp-138h]
  int v159; // [sp+ECh] [bp-134h]
  unsigned int v160; // [sp+F0h] [bp-130h]
  __int64 v161; // [sp+F8h] [bp-128h]
  unsigned __int64 v162; // [sp+108h] [bp-118h]
  unsigned __int64 v163; // [sp+118h] [bp-108h]
  unsigned __int64 v164; // [sp+120h] [bp-100h]
  unsigned __int64 v165; // [sp+128h] [bp-F8h]
  unsigned __int64 v166; // [sp+138h] [bp-E8h]
  unsigned __int64 v167; // [sp+148h] [bp-D8h]
  unsigned __int64 v168; // [sp+158h] [bp-C8h]
  __int64 v169; // [sp+160h] [bp-C0h]
  unsigned __int64 v170; // [sp+168h] [bp-B8h]
  __int64 v171; // [sp+170h] [bp-B0h]
  __int64 v172; // [sp+178h] [bp-A8h]
  unsigned __int64 v173; // [sp+188h] [bp-98h]
  unsigned __int64 v174; // [sp+198h] [bp-88h]
  unsigned __int64 v175; // [sp+1A8h] [bp-78h]
  unsigned __int64 v176; // [sp+1B8h] [bp-68h]
  unsigned __int64 v177; // [sp+1C0h] [bp-60h]
  unsigned __int64 v178; // [sp+1C8h] [bp-58h]
  __int64 v179; // [sp+1D8h] [bp-48h]
  unsigned __int64 v180; // [sp+1E8h] [bp-38h]
  unsigned __int64 v181; // [sp+1F8h] [bp-28h]
  _BYTE *v182; // [sp+210h] [bp-10h]
  char *v183; // [sp+214h] [bp-Ch]
  unsigned __int8 v184; // [sp+218h] [bp-8h]
  __int64 v186; // [sp+228h] [bp+8h]
  __int64 v187; // [sp+230h] [bp+10h]
  __int64 v188; // [sp+238h] [bp+18h]
  __int64 v189; // [sp+248h] [bp+28h]
  __int64 v190; // [sp+258h] [bp+38h]
  int v191; // [sp+26Ch] [bp+4Ch]
  __int64 v192; // [sp+278h] [bp+58h]
  int v193; // [sp+284h] [bp+64h]
  __int64 v194; // [sp+288h] [bp+68h]
  int v195; // [sp+29Ch] [bp+7Ch]
  int v196; // [sp+2A4h] [bp+84h]
  __int64 v197; // [sp+2A8h] [bp+88h]
  int v198; // [sp+2B4h] [bp+94h]
  int v199; // [sp+2BCh] [bp+9Ch]
  __int64 v200; // [sp+2C8h] [bp+A8h]
  int v201; // [sp+2D4h] [bp+B4h]
  int v202; // [sp+2DCh] [bp+BCh]
  int v203; // [sp+2E4h] [bp+C4h]
  __int64 v204; // [sp+2E8h] [bp+C8h]
  unsigned __int64 v205; // [sp+2F0h] [bp+D0h]
  __int64 v206; // [sp+2F8h] [bp+D8h]
  __int64 v207; // [sp+300h] [bp+E0h]
  __int64 v208; // [sp+308h] [bp+E8h]
  __int64 v209; // [sp+310h] [bp+F0h]
  unsigned __int64 v210; // [sp+318h] [bp+F8h]
  __int64 v211; // [sp+320h] [bp+100h]
  __int64 v212; // [sp+328h] [bp+108h]
  unsigned __int64 v213; // [sp+330h] [bp+110h]
  __int64 v214; // [sp+338h] [bp+118h]
  __int64 v215; // [sp+340h] [bp+120h]
  __int64 v216; // [sp+348h] [bp+128h]
  __int64 v217; // [sp+350h] [bp+130h]
  unsigned __int64 v218; // [sp+358h] [bp+138h]
  __int64 v219; // [sp+360h] [bp+140h]
  __int64 v220; // [sp+368h] [bp+148h]
  unsigned __int64 v221; // [sp+370h] [bp+150h]
  __int64 v222; // [sp+378h] [bp+158h]
  __int64 v223; // [sp+380h] [bp+160h]
  __int64 v224; // [sp+388h] [bp+168h]
  __int64 v225; // [sp+390h] [bp+170h]
  __int64 v226; // [sp+398h] [bp+178h]
  __int64 v227; // [sp+3A0h] [bp+180h]
  __int64 v228; // [sp+3A8h] [bp+188h]
  unsigned __int64 v229; // [sp+3B0h] [bp+190h]
  __int64 v230; // [sp+3B8h] [bp+198h]
  __int64 v231; // [sp+3C0h] [bp+1A0h]
  __int64 v232; // [sp+3C8h] [bp+1A8h]
  unsigned __int64 v233; // [sp+3D0h] [bp+1B0h]
  __int64 v234; // [sp+3D8h] [bp+1B8h]
  __int64 v235; // [sp+3E0h] [bp+1C0h]
  __int64 v236; // [sp+3E8h] [bp+1C8h]
  unsigned __int64 v237; // [sp+3F0h] [bp+1D0h]
  __int64 v238; // [sp+3F8h] [bp+1D8h]
  __int64 v239; // [sp+400h] [bp+1E0h]

  v182 = a3;
  v183 = a3 + 31;
  do
  {
    v6 = v182[15];
    v7 = a1[15];
    __pld(v182 + 30);
    v8 = v182[14];
    __pld(v183);
    v9 = a1[14];
    __pld(v182 + 29);
    v10 = v6 ^ v7;
    v11 = v10 & 0xF;
    v12 = v8 ^ v9;
    v126 = v182[13];
    v13 = (unsigned __int64 *)((v10 & 0xF0) + a2);
    v14 = (unsigned int *)(a2 + 16 * v11);
    v15 = *v14;
    v16 = v14[2];
    __pld(v182 + 28);
    v17 = v14[3];
    v18 = (_QWORD *)(a2 + 16 * (v12 & 0xF));
    v19 = v14[1];
    v116 = v13[1];
    v139 = (v16 >> 4) | (v17 << 28);
    v137 = (v15 >> 4) | (v19 << 28);
    v140 = v17 >> 4;
    v138 = v19 >> 4;
    v20 = (_QWORD *)((v12 & 0xF0) + a2);
    v21 = rem_4bit[v16 & 0xF];
    v22 = *v13;
    LODWORD(v23) = v139;
    HIDWORD(v23) = v140 | (v15 << 28);
    LODWORD(v22) = v22 ^ v137;
    HIDWORD(v22) ^= v138 ^ v21;
    v24 = v23 ^ v116;
    HIDWORD(v187) = (_DWORD)v22 << 28;
    v141 = v24 >> 4;
    HIDWORD(v186) = rem_4bit[v24 & 0xF];
    LODWORD(v187) = 0;
    LODWORD(v186) = 0;
    LODWORD(v188) = 0;
    v25 = (v22 >> 4) ^ *v18;
    v26 = v126 ^ a1[13];
    v27 = v18[1] ^ (v187 | v141);
    v28 = v25 ^ v186;
    v29 = v20[1];
    v142 = v27 >> 4;
    HIDWORD(v188) = rem_4bit[v27 & 0xF];
    HIDWORD(v27) = (((_DWORD)v28 << 28) | (HIDWORD(v27) >> 4)) ^ HIDWORD(v29);
    LOBYTE(v27) = v142 ^ v29;
    v30 = (v28 >> 4) ^ *v20 ^ v188;
    HIDWORD(v29) = __SPAIR64__(HIDWORD(v27), (unsigned int)v142 ^ (unsigned int)v29) >> 4;
    LODWORD(v29) = a2 + 16 * (v26 & 0xF);
    LODWORD(v189) = 0;
    HIDWORD(v189) = rem_4bit[v27 & 0xF];
    v31 = (_QWORD *)((v26 & 0xF0) + a2);
    v143 = v30 >> 4;
    v117 = *(_QWORD *)(v29 + 8);
    v32 = v182[12] ^ a1[12];
    HIDWORD(v30) = HIDWORD(v117) ^ (((_DWORD)v30 << 28) | (HIDWORD(v27) >> 4));
    v33 = *(_QWORD *)v29 ^ v143 ^ v189;
    v145 = (((unsigned int)v117 ^ HIDWORD(v29)) >> 4) | (HIDWORD(v30) << 28);
    LODWORD(v30) = rem_4bit[((unsigned int)v117 ^ HIDWORD(v29)) & 0xF];
    v118 = v31[1];
    HIDWORD(v190) = v30;
    v144 = v33 >> 4;
    LODWORD(v190) = 0;
    HIDWORD(v33) = (((_DWORD)v33 << 28) | (HIDWORD(v30) >> 4)) ^ HIDWORD(v118);
    v34 = v144 ^ *v31 ^ v190;
    v35 = (unsigned __int64)(unsigned int)v34 << 28;
    LODWORD(v34) = v32 & 0xF;
    v36 = (__int64 *)((v32 & 0xF0) + a2);
    v148 = ((v145 ^ (unsigned int)v118) >> 4) | (HIDWORD(v33) << 28);
    LODWORD(v29) = a2 + 16 * v34;
    LOBYTE(v31) = v182[11] ^ a1[11];
    v146 = HIDWORD(v35) | (HIDWORD(v34) << 28);
    v191 = rem_4bit[(v145 ^ (unsigned int)v118) & 0xF];
    v147 = HIDWORD(v34) >> 4;
    v149 = HIDWORD(v33) >> 4;
    v119 = *(_QWORD *)(v29 + 8);
    v184 = v182[10];
    v37 = *(_QWORD *)v29;
    HIDWORD(v34) = HIDWORD(v119) ^ (v35 | v149);
    v127 = a1[10];
    LODWORD(v192) = 0;
    HIDWORD(v37) = *(_DWORD *)(v29 + 4) ^ v147 ^ v191;
    v193 = (*(_DWORD *)v29 ^ v146) << 28;
    v151 = (((unsigned int)v119 ^ v148) >> 4) | (HIDWORD(v34) << 28);
    HIDWORD(v192) = rem_4bit[((unsigned int)v119 ^ v148) & 0xF];
    LODWORD(v29) = HIDWORD(v34) >> 4;
    v38 = *v36;
    LODWORD(v150) = (((unsigned int)v37 ^ v146) >> 4) | (HIDWORD(v37) << 28);
    HIDWORD(v150) = HIDWORD(v37) >> 4;
    v39 = v36[1];
    v40 = (unsigned __int8)v31 & 0xF;
    LODWORD(v39) = v39 ^ v151;
    HIDWORD(v39) ^= v193 | v29;
    v41 = ((unsigned __int8)v31 & 0xF0) + a2;
    v42 = v38 ^ v150 ^ v192;
    LODWORD(v29) = a2 + 16 * v40;
    v152 = v39 >> 4;
    v43 = v42 << 28;
    HIDWORD(v194) = rem_4bit[v39 & 0xF];
    v44 = *(_QWORD *)(v29 + 8);
    LODWORD(v194) = 0;
    HIDWORD(v44) ^= HIDWORD(v152) | ((_DWORD)v42 << 28);
    LODWORD(v44) = v44 ^ v152;
    HIDWORD(v42) = *(_DWORD *)(v29 + 4) ^ (HIDWORD(v42) >> 4);
    LODWORD(v42) = *(_DWORD *)v29 ^ HIDWORD(v43);
    v45 = v42 ^ v194;
    v195 = rem_4bit[v44 & 0xF];
    v153 = v44 >> 4;
    v46 = HIDWORD(v44) >> 4;
    v47 = *(_QWORD *)(v41 + 8);
    v196 = (_DWORD)v45 << 28;
    v48 = v45 >> 4;
    LODWORD(v45) = *(_DWORD *)v41 ^ (v45 >> 4);
    HIDWORD(v45) = *(_DWORD *)(v41 + 4) ^ HIDWORD(v48) ^ v195;
    LODWORD(v47) = v47 ^ v153;
    HIDWORD(v47) ^= v196 | v46;
    v198 = (_DWORD)v45 << 28;
    LODWORD(v48) = a2 + 16 * ((v184 ^ v127) & 0xF);
    v154 = v45 >> 4;
    v155 = v47 >> 4;
    v49 = (__int64 *)(((v184 ^ v127) & 0xF0) + a2);
    v50 = *(_QWORD *)v48;
    HIDWORD(v197) = rem_4bit[v47 & 0xF];
    v51 = *(_QWORD *)(v48 + 8);
    LODWORD(v197) = 0;
    LODWORD(v48) = v155;
    HIDWORD(v48) = HIDWORD(v155) | v198;
    v52 = v50 ^ v154 ^ v197;
    v53 = v51 ^ v48;
    v128 = *v49;
    v156 = v53 >> 4;
    v120 = v49[1];
    v199 = rem_4bit[v53 & 0xF];
    LOBYTE(v40) = a1[9] ^ v182[9];
    v54 = a2 + 16 * (v40 & 0xF);
    LODWORD(v200) = 0;
    v55 = v52 >> 4;
    HIDWORD(v55) = (HIDWORD(v52) >> 4) ^ v199;
    v56 = (__int64 *)((v40 & 0xF0) + a2);
    HIDWORD(v52) = HIDWORD(v120) ^ (((_DWORD)v52 << 28) | HIDWORD(v156));
    v57 = v55 ^ v128;
    v58 = v57 << 28;
    v157 = (((unsigned int)v120 ^ (unsigned int)v156) >> 4) | (HIDWORD(v52) << 28);
    v59 = HIDWORD(v57) >> 4;
    HIDWORD(v57) = HIDWORD(v52) >> 4;
    HIDWORD(v200) = rem_4bit[((unsigned int)v120 ^ (unsigned int)v156) & 0xF];
    v60 = *(_QWORD *)(v54 + 8);
    v201 = v58;
    LODWORD(v58) = *(_DWORD *)v54 ^ HIDWORD(v58);
    HIDWORD(v58) = *(_DWORD *)(v54 + 4) ^ v59;
    v61 = v58 ^ v200;
    HIDWORD(v60) ^= HIDWORD(v57) | v201;
    v203 = (_DWORD)v61 << 28;
    v158 = ((*(_DWORD *)(v54 + 8) ^ v157) >> 4) | (HIDWORD(v60) << 28);
    v202 = rem_4bit[((unsigned int)v60 ^ v157) & 0xF];
    v159 = HIDWORD(v60) >> 4;
    v62 = *v56;
    v114 = v56[1];
    LODWORD(v61) = v61 >> 4;
    HIDWORD(v61) = (HIDWORD(v61) >> 4) ^ v202;
    LOBYTE(v56) = v182[8] ^ a1[8];
    LODWORD(v205) = 0;
    LODWORD(v204) = 0;
    v63 = v62 ^ v61;
    v64 = (__int64 *)(a2 + 16 * ((unsigned __int8)v56 & 0xF));
    HIDWORD(v62) = HIDWORD(v114) ^ (v203 | v159);
    HIDWORD(v61) = (_DWORD)v63 << 28;
    v160 = v63 >> 4;
    LODWORD(v63) = HIDWORD(v62) >> 4;
    LODWORD(v161) = (((unsigned int)v114 ^ v158) >> 4) | (HIDWORD(v62) << 28);
    HIDWORD(v205) = HIDWORD(v61);
    HIDWORD(v204) = rem_4bit[((unsigned int)v114 ^ v158) & 0xF];
    v65 = v64[1];
    v66 = *v64;
    v67 = (__int64 *)(a2 + ((unsigned __int8)v56 & 0xF0));
    HIDWORD(v161) = v63;
    v68 = v66 ^ __PAIR64__(HIDWORD(v63) >> 4, v160) ^ v204;
    LODWORD(v65) = v65 ^ v161;
    HIDWORD(v65) ^= (v161 | v205) >> 32;
    HIDWORD(v207) = (_DWORD)v68 << 28;
    v129 = *v67;
    HIDWORD(v206) = rem_4bit[v65 & 0xF];
    v162 = v65 >> 4;
    LODWORD(v207) = 0;
    LODWORD(v206) = 0;
    v121 = v67[1];
    LODWORD(v209) = 0;
    LOBYTE(v56) = v182[7] ^ a1[7];
    v69 = (_QWORD *)(a2 + 16 * ((unsigned __int8)v56 & 0xF));
    v70 = (unsigned __int64 *)(((unsigned __int8)v56 & 0xF0) + a2);
    v71 = (v68 >> 4) ^ v206 ^ v129;
    LODWORD(v65) = v121 ^ (v65 >> 4);
    HIDWORD(v65) = HIDWORD(v121) ^ ((v207 | v162) >> 32);
    HIDWORD(v209) = (_DWORD)v71 << 28;
    v163 = v65 >> 4;
    HIDWORD(v208) = rem_4bit[v65 & 0xF];
    v130 = v69[1];
    LODWORD(v208) = 0;
    LODWORD(v210) = 0;
    LODWORD(v211) = 0;
    v72 = *v69 ^ (v71 >> 4) ^ v208;
    LODWORD(v65) = v130 ^ (v65 >> 4);
    HIDWORD(v65) = HIDWORD(v130) ^ ((v163 | v209) >> 32);
    HIDWORD(v211) = (_DWORD)v72 << 28;
    LODWORD(v165) = (__int64)v65 >> 4;
    HIDWORD(v71) = HIDWORD(v65) >> 4;
    HIDWORD(v210) = rem_4bit[v65 & 0xF];
    v73 = *v70;
    HIDWORD(v165) = HIDWORD(v71);
    v164 = v72 >> 4;
    v74 = v70[1];
    LOBYTE(v70) = v182[6] ^ a1[6];
    v75 = (__int64 *)(a2 + 16 * ((unsigned __int8)v70 & 0xF));
    LODWORD(v71) = v73 ^ v164;
    HIDWORD(v71) = HIDWORD(v73) ^ ((v164 ^ v210) >> 32);
    LODWORD(v73) = v74 ^ v165;
    HIDWORD(v73) = HIDWORD(v74) ^ ((v211 | v165) >> 32);
    HIDWORD(v213) = (_DWORD)v71 << 28;
    v76 = *v75;
    v166 = v73 >> 4;
    HIDWORD(v212) = rem_4bit[v73 & 0xF];
    v77 = v75[1];
    v78 = (__int64 *)(a2 + ((unsigned __int8)v70 & 0xF0));
    LODWORD(v213) = 0;
    LODWORD(v212) = 0;
    LODWORD(v215) = 0;
    LODWORD(v214) = 0;
    v79 = v76 ^ (v71 >> 4) ^ v212;
    LODWORD(v77) = v77 ^ v166;
    HIDWORD(v77) ^= (v166 | v213) >> 32;
    HIDWORD(v215) = (_DWORD)v79 << 28;
    v131 = *v78;
    v167 = v77 >> 4;
    HIDWORD(v214) = rem_4bit[v77 & 0xF];
    v122 = v78[1];
    LOBYTE(v70) = v182[5] ^ a1[5];
    v80 = (_QWORD *)(a2 + 16 * ((unsigned __int8)v70 & 0xF));
    v81 = (__int64 *)(((unsigned __int8)v70 & 0xF0) + a2);
    v82 = (v79 >> 4) ^ v214 ^ v131;
    LODWORD(v77) = v122 ^ (v77 >> 4);
    HIDWORD(v77) = HIDWORD(v122) ^ ((v215 | v167) >> 32);
    HIDWORD(v217) = (_DWORD)v82 << 28;
    HIDWORD(v216) = rem_4bit[v77 & 0xF];
    v168 = v77 >> 4;
    v132 = v80[1];
    LODWORD(v217) = 0;
    LODWORD(v216) = 0;
    LODWORD(v219) = 0;
    v83 = *v80 ^ ((unsigned __int64)v82 >> 4) ^ v216;
    LODWORD(v77) = v132 ^ (v77 >> 4);
    HIDWORD(v77) = HIDWORD(v132) ^ ((v168 | v217) >> 32);
    HIDWORD(v219) = (_DWORD)v83 << 28;
    LODWORD(v170) = (__int64)v77 >> 4;
    HIDWORD(v82) = HIDWORD(v77) >> 4;
    HIDWORD(v218) = rem_4bit[v77 & 0xF];
    v84 = *v81;
    LODWORD(v169) = v83 >> 4;
    LODWORD(v82) = HIDWORD(v83) >> 4;
    v85 = v81[1];
    LOBYTE(v81) = v182[4] ^ a1[4];
    HIDWORD(v170) = HIDWORD(v82);
    HIDWORD(v169) = v82;
    v86 = (__int64 *)(a2 + 16 * ((unsigned __int8)v81 & 0xF));
    LODWORD(v218) = 0;
    LODWORD(v221) = 0;
    LODWORD(v220) = 0;
    LODWORD(v82) = v84 ^ v169;
    HIDWORD(v82) = HIDWORD(v84) ^ ((v169 ^ v218) >> 32);
    LODWORD(v84) = v85 ^ v170;
    HIDWORD(v84) = HIDWORD(v85) ^ ((v219 | v170) >> 32);
    HIDWORD(v85) = (_DWORD)v82 << 28;
    LODWORD(v171) = v82 >> 4;
    LODWORD(v82) = HIDWORD(v84) >> 4;
    LODWORD(v172) = v84 >> 4;
    HIDWORD(v221) = HIDWORD(v85);
    HIDWORD(v171) = HIDWORD(v82) >> 4;
    HIDWORD(v220) = rem_4bit[((unsigned int)v85 ^ (unsigned int)v170) & 0xF];
    v87 = v86[1];
    v88 = *v86;
    v89 = (__int64 *)(a2 + ((unsigned __int8)v81 & 0xF0));
    HIDWORD(v172) = v82;
    v90 = v88 ^ v171 ^ v220;
    LODWORD(v87) = v87 ^ v172;
    HIDWORD(v87) ^= (v172 | v221) >> 32;
    HIDWORD(v223) = (_DWORD)v90 << 28;
    v133 = *v89;
    HIDWORD(v222) = rem_4bit[v87 & 0xF];
    v173 = v87 >> 4;
    LODWORD(v223) = 0;
    LODWORD(v222) = 0;
    v123 = v89[1];
    LODWORD(v225) = 0;
    LOBYTE(v81) = v182[3] ^ a1[3];
    LODWORD(v224) = 0;
    v91 = (_QWORD *)(a2 + 16 * ((unsigned __int8)v81 & 0xF));
    v92 = (v90 >> 4) ^ v222 ^ v133;
    v93 = (unsigned __int64 *)(((unsigned __int8)v81 & 0xF0) + a2);
    LODWORD(v87) = v123 ^ (v87 >> 4);
    HIDWORD(v87) = HIDWORD(v123) ^ ((v223 | v173) >> 32);
    HIDWORD(v225) = (_DWORD)v92 << 28;
    HIDWORD(v224) = rem_4bit[v87 & 0xF];
    v174 = v87 >> 4;
    v134 = v91[1];
    v94 = *v91 ^ (v92 >> 4) ^ v224;
    LODWORD(v87) = v134 ^ (v87 >> 4);
    HIDWORD(v87) = HIDWORD(v134) ^ ((v174 | v225) >> 32);
    HIDWORD(v227) = (_DWORD)v94 << 28;
    LODWORD(v226) = 0;
    LODWORD(v227) = 0;
    LODWORD(v175) = (__int64)v87 >> 4;
    HIDWORD(v92) = HIDWORD(v87) >> 4;
    HIDWORD(v226) = rem_4bit[v87 & 0xF];
    v95 = *v93;
    HIDWORD(v175) = HIDWORD(v92);
    v115 = v93[1];
    LOBYTE(v93) = v182[2] ^ a1[2];
    v96 = (__int64 *)(a2 + 16 * ((unsigned __int8)v93 & 0xF));
    LODWORD(v92) = v95 ^ (v94 >> 4);
    HIDWORD(v92) = HIDWORD(v95) ^ (((v94 >> 4) ^ v226) >> 32);
    LODWORD(v95) = v115 ^ v175;
    HIDWORD(v95) = HIDWORD(v115) ^ ((v227 | v175) >> 32);
    HIDWORD(v229) = (_DWORD)v92 << 28;
    v97 = *v96;
    v176 = v95 >> 4;
    HIDWORD(v228) = rem_4bit[((unsigned int)v115 ^ (unsigned int)v175) & 0xF];
    LODWORD(v229) = 0;
    v98 = v96[1];
    v99 = (unsigned __int64 *)(a2 + ((unsigned __int8)v93 & 0xF0));
    LODWORD(v228) = 0;
    LODWORD(v230) = 0;
    LODWORD(v231) = 0;
    v100 = v97 ^ (v92 >> 4) ^ v228;
    LODWORD(v98) = v98 ^ v176;
    HIDWORD(v98) ^= (v176 | v229) >> 32;
    HIDWORD(v231) = (_DWORD)v100 << 28;
    v135 = *v99;
    v177 = v100 >> 4;
    HIDWORD(v230) = rem_4bit[v98 & 0xF];
    LOBYTE(v93) = v182[1];
    v182 += 16;
    v124 = v99[1];
    v178 = (unsigned __int64)v98 >> 4;
    LOBYTE(v93) = (unsigned __int8)v93 ^ a1[1];
    v101 = (__int64 *)(a2 + 16 * ((unsigned __int8)v93 & 0xF));
    LODWORD(v98) = v124 ^ ((unsigned __int64)v98 >> 4);
    HIDWORD(v98) = HIDWORD(v124) ^ ((v231 | v178) >> 32);
    LODWORD(v179) = v98 >> 4;
    LODWORD(v92) = HIDWORD(v98) >> 4;
    HIDWORD(v233) = ((unsigned int)(v100 >> 4) ^ (unsigned int)v135) << 28;
    HIDWORD(v232) = rem_4bit[v98 & 0xF];
    v102 = v101[1];
    v103 = *v101;
    v104 = (__int64 *)(a2 + ((unsigned __int8)v93 & 0xF0));
    HIDWORD(v179) = v92;
    LODWORD(v233) = 0;
    LODWORD(v232) = 0;
    LODWORD(v234) = 0;
    LODWORD(v235) = 0;
    v105 = v103 ^ ((v177 ^ v230 ^ v135) >> 4) ^ v232;
    LODWORD(v102) = v102 ^ v179;
    HIDWORD(v102) ^= (v179 | v233) >> 32;
    HIDWORD(v235) = (_DWORD)v105 << 28;
    v106 = *v104;
    v180 = v102 >> 4;
    v125 = v104[1];
    HIDWORD(v234) = rem_4bit[v102 & 0xF];
    LOBYTE(v93) = *(v183 - 31) ^ *a1;
    v183 += 16;
    v107 = (_QWORD *)(a2 + 16 * ((unsigned __int8)v93 & 0xF));
    v108 = (_QWORD *)(((unsigned __int8)v93 & 0xF0) + a2);
    v109 = (v105 >> 4) ^ v234 ^ v106;
    LODWORD(v102) = v125 ^ (v102 >> 4);
    HIDWORD(v102) = HIDWORD(v125) ^ ((v235 | v180) >> 32);
    HIDWORD(v237) = (_DWORD)v109 << 28;
    HIDWORD(v236) = rem_4bit[v102 & 0xF];
    v181 = v102 >> 4;
    v136 = v107[1];
    LODWORD(v237) = 0;
    LODWORD(v236) = 0;
    LODWORD(v238) = 0;
    LODWORD(v239) = 0;
    v110 = *v107 ^ (v109 >> 4) ^ v236;
    LODWORD(v102) = v136 ^ (v102 >> 4);
    HIDWORD(v102) = HIDWORD(v136) ^ ((v181 | v237) >> 32);
    HIDWORD(v239) = (_DWORD)v110 << 28;
    HIDWORD(v238) = rem_4bit[v102 & 0xF];
    v111 = (v239 | (v102 >> 4)) ^ v108[1];
    v112 = (v110 >> 4) ^ v238 ^ *v108;
    result = (unsigned int)v112 >> 8;
    a1[3] = BYTE4(v112);
    a1[5] = BYTE2(v112);
    *a1 = HIBYTE(v112);
    a1[7] = v112;
    a1[11] = BYTE4(v111);
    a1[15] = v111;
    a1[1] = BYTE6(v112);
    a1[2] = BYTE5(v112);
    a1[4] = BYTE3(v112);
    a1[6] = BYTE1(v112);
    a1[8] = HIBYTE(v111);
    a1[9] = BYTE6(v111);
    a1[10] = BYTE5(v111);
    a1[12] = BYTE3(v111);
    a1[13] = BYTE2(v111);
    a1[14] = BYTE1(v111);
    a4 -= 16;
  }
  while ( a4 );

  return result;
}
