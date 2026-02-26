int __fastcall CAST_set_key(_DWORD *a1, int a2, int a3)
{
  int v3; // r4
  int v4; // r7
  int *v5; // r3
  int v6; // r4
  int v7; // t1
  int v8; // r3
  int v9; // r6
  int v10; // r3
  int v11; // r10
  int v12; // r12
  int v13; // r0
  int v14; // r1
  int v15; // r4
  int v16; // r9
  int v17; // r2
  int v18; // r3
  int v19; // r5
  unsigned int v20; // r9
  int v21; // r7
  int v22; // r10
  int v23; // r5
  int v24; // r6
  char *v25; // r4
  char *v26; // r5
  int v27; // r12
  _DWORD *v28; // r2
  int v29; // r7
  int v30; // r0
  unsigned int v31; // r9
  char *v32; // r2
  int v33; // r3
  int v34; // r4
  int v35; // r5
  int v36; // r2
  int v37; // r11
  unsigned int v38; // r3
  int v39; // r5
  char *v40; // r12
  int v41; // r1
  int v42; // r4
  int v43; // r11
  unsigned int v44; // r2
  int v45; // r12
  char *v46; // r0
  int v47; // r10
  int v48; // r6
  int v49; // r1
  unsigned int v50; // r11
  int v51; // r5
  _DWORD *v52; // r2
  char *v53; // r1
  int v54; // r6
  unsigned int v55; // r10
  char *v56; // r1
  int v57; // r3
  char *v58; // r2
  char *v59; // r7
  _DWORD *v60; // r2
  int v61; // r3
  _DWORD *v62; // r4
  int v63; // r7
  _DWORD *v64; // r1
  unsigned int v65; // r3
  char *v66; // r0
  int v67; // r5
  _DWORD *v68; // r4
  int v69; // r12
  int v70; // r7
  int v71; // r3
  unsigned int v72; // r11
  int v73; // r10
  char *v74; // r5
  char *v75; // r4
  int v76; // r0
  unsigned int v77; // r1
  char *v78; // r6
  int v79; // r12
  int v80; // r5
  int v81; // r4
  unsigned int v82; // r3
  char *v83; // r0
  char *v84; // r9
  int v85; // r2
  char *v86; // r7
  _DWORD *v87; // r0
  unsigned int v88; // r2
  int v89; // r10
  int v90; // r7
  int v91; // r6
  int v92; // r5
  int v93; // r7
  char *v94; // r5
  _DWORD *v95; // r4
  int v96; // r12
  int v97; // r11
  int v98; // r0
  int v99; // r7
  unsigned int v100; // r2
  int v101; // r6
  _DWORD *v102; // r4
  int v103; // r3
  int v104; // r6
  _DWORD *v105; // r1
  unsigned int v106; // r3
  int v107; // r4
  int v108; // r10
  int v109; // r5
  int v110; // r11
  int v111; // r6
  int v112; // r0
  char v113; // r3
  int v114; // r2
  char v115; // r7
  char v116; // r6
  char v117; // r5
  char v118; // r8
  int v119; // r0
  char v120; // r4
  int v121; // r7
  int v122; // r6
  int v123; // r1
  int v124; // r2
  int v125; // r3
  int v126; // r0
  int v127; // r5
  int v128; // r4
  int v129; // r6
  int v130; // r4
  int v131; // r0
  int v132; // r1
  int v133; // r3
  int v134; // r7
  int v135; // r6
  int result; // r0
  int v137; // r1
  int v138; // r2
  int v139; // r3
  int v140; // r4
  int v141; // [sp+8h] [bp-128h]
  int v142; // [sp+10h] [bp-120h]
  int v143; // [sp+14h] [bp-11Ch]
  int v144; // [sp+18h] [bp-118h]
  int v145; // [sp+20h] [bp-110h]
  int v146; // [sp+24h] [bp-10Ch]
  int v147; // [sp+30h] [bp-100h]
  _DWORD *v148; // [sp+30h] [bp-100h]
  int v149; // [sp+30h] [bp-100h]
  int v150; // [sp+30h] [bp-100h]
  int v151; // [sp+34h] [bp-FCh]
  unsigned int v152; // [sp+34h] [bp-FCh]
  unsigned int v153; // [sp+34h] [bp-FCh]
  int *v154; // [sp+38h] [bp-F8h]
  int v156; // [sp+40h] [bp-F0h]
  int v157; // [sp+40h] [bp-F0h]
  int v158; // [sp+40h] [bp-F0h]
  int v159; // [sp+44h] [bp-ECh]
  int v160; // [sp+44h] [bp-ECh]
  int v161; // [sp+44h] [bp-ECh]
  int v162; // [sp+48h] [bp-E8h]
  int v163; // [sp+48h] [bp-E8h]
  int v164; // [sp+48h] [bp-E8h]
  int v165; // [sp+4Ch] [bp-E4h]
  int v166; // [sp+4Ch] [bp-E4h]
  int v167; // [sp+50h] [bp-E0h]
  int v168; // [sp+50h] [bp-E0h]
  unsigned int v169; // [sp+54h] [bp-DCh]
  int v170; // [sp+54h] [bp-DCh]
  int v171; // [sp+54h] [bp-DCh]
  int v172; // [sp+54h] [bp-DCh]
  int v173; // [sp+58h] [bp-D8h]
  int v174; // [sp+58h] [bp-D8h]
  int v175; // [sp+5Ch] [bp-D4h]
  int v176; // [sp+5Ch] [bp-D4h]
  int v177; // [sp+5Ch] [bp-D4h]
  int v178; // [sp+5Ch] [bp-D4h]
  int v179; // [sp+60h] [bp-D0h]
  int v180; // [sp+60h] [bp-D0h]
  int v181; // [sp+60h] [bp-D0h]
  int v182; // [sp+64h] [bp-CCh]
  int v183; // [sp+64h] [bp-CCh]
  int v184; // [sp+68h] [bp-C8h]
  int v185; // [sp+68h] [bp-C8h]
  int v186; // [sp+6Ch] [bp-C4h] BYREF
  int v187; // [sp+70h] [bp-C0h]
  int *v188; // [sp+74h] [bp-BCh]
  int v189; // [sp+78h] [bp-B8h]
  int v190; // [sp+7Ch] [bp-B4h]
  int v191; // [sp+80h] [bp-B0h]
  int v192; // [sp+84h] [bp-ACh]
  int v193; // [sp+88h] [bp-A8h]
  int v194; // [sp+8Ch] [bp-A4h]
  int v195; // [sp+90h] [bp-A0h]
  int v196; // [sp+94h] [bp-9Ch]
  int v197; // [sp+98h] [bp-98h]
  int v198; // [sp+9Ch] [bp-94h]
  int v199; // [sp+A0h] [bp-90h]
  int v200; // [sp+A4h] [bp-8Ch]
  int v201; // [sp+A8h] [bp-88h]
  int v202; // [sp+ACh] [bp-84h]
  _DWORD v203[16]; // [sp+B0h] [bp-80h] BYREF
  int v204; // [sp+F0h] [bp-40h] BYREF
  int v205; // [sp+F4h] [bp-3Ch]
  int v206; // [sp+F8h] [bp-38h]
  int v207; // [sp+FCh] [bp-34h]
  int v208; // [sp+100h] [bp-30h]
  int v209; // [sp+104h] [bp-2Ch]
  int v210; // [sp+108h] [bp-28h]
  int v211; // [sp+10Ch] [bp-24h]
  int v212; // [sp+110h] [bp-20h]
  int v213; // [sp+114h] [bp-1Ch]
  int v214; // [sp+118h] [bp-18h]
  int v215; // [sp+11Ch] [bp-14h]
  int v216; // [sp+120h] [bp-10h]
  int v217; // [sp+124h] [bp-Ch]
  int v218; // [sp+128h] [bp-8h]
  int v219; // [sp+12Ch] [bp-4h]

  v5 = nullptr;
  if ( a2 >= 16 )
  {
    a2 = 16;
  }

  if ( a2 > 0 )
  {
    v6 = a3 + a2;
    --a3;
    v3 = v6 - 1;
  }

  v187 = 0;
  v188 = nullptr;
  v189 = 0;
  v190 = 0;
  v191 = 0;
  v192 = 0;
  v193 = 0;
  v194 = 0;
  v195 = 0;
  v196 = 0;
  v197 = 0;
  v198 = 0;
  v199 = 0;
  v200 = 0;
  v201 = 0;
  v202 = 0;
  if ( a2 > 0 )
  {
    v5 = &v186;
  }

  if ( a2 > 0 )
  {
    do
    {
      v7 = *(unsigned __int8 *)++a3;
      v5[1] = v7;
      ++v5;
    }
    while ( a3 != v3 );

    v5 = v188;
  }

  v8 = (_DWORD)v5 << 16;
  v9 = v195;
  if ( a2 > 10 )
  {
    v4 = 0;
  }

  v10 = v8 | (v187 << 24);
  v154 = v203;
  if ( a2 <= 10 )
  {
    v4 = 1;
  }

  v11 = (v192 << 16) | (v191 << 24) | v194;
  v151 = v196;
  v12 = v202;
  v13 = 4 * v200;
  v14 = (v200 << 16) | (v199 << 24);
  v169 = v10 | v190 | (v189 << 8);
  v15 = 4 * v199;
  v16 = (v196 << 16) | (v195 << 24) | v198;
  v17 = v193;
  v18 = v201;
  v19 = v197;
  a1[32] = v4;
  v20 = v16 | (v19 << 8);
  v162 = 4 * v18;
  v21 = *((_DWORD *)&CAST_S_table5 + v12);
  v179 = v11 | (v17 << 8);
  v22 = v14 | v12 | (v18 << 8);
  v156 = 4 * v19;
  v23 = v15;
  v147 = CAST_S_table6[v9];
  v24 = v13;
  v159 = *((_DWORD *)&CAST_S_table5 + v198);
  while ( 1 )
  {
    v25 = (char *)&CAST_S_table5 + 4 * v151;
    v152 = v21
         ^ *(_DWORD *)((char *)&CAST_S_table5 + v162 + 3072)
         ^ *(_DWORD *)((char *)&CAST_S_table5 + v23 + 1024)
         ^ *(_DWORD *)((char *)&CAST_S_table5 + v24 + 2048)
         ^ v169
         ^ v147;
    v26 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v152;
    v148 = (_DWORD *)((char *)&CAST_S_table5 + 4 * HIBYTE(v152));
    v27 = *((_DWORD *)v25 + 512);
    v28 = (_DWORD *)((char *)&CAST_S_table5 + 4 * BYTE1(v152));
    v29 = *((_DWORD *)v26 + 256);
    v30 = v28[512];
    v31 = v148[512]
        ^ *((_DWORD *)v26 + 768)
        ^ *(_DWORD *)((char *)&CAST_S_table5 + v156 + 3072)
        ^ *v28
        ^ *((_DWORD *)&CAST_S_table5 + BYTE2(v152) + 256)
        ^ v20;
    v167 = v28[768];
    v32 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v31;
    v33 = *((_DWORD *)v32 + 512);
    v146 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v31) + 768);
    v34 = *((_DWORD *)v32 + 256);
    v35 = *((_DWORD *)&CAST_S_table5 + BYTE1(v31));
    v36 = *((_DWORD *)&CAST_S_table5 + BYTE2(v31) + 256);
    v37 = v34 ^ v30;
    v38 = v33 ^ v146 ^ v27 ^ v35 ^ v36 ^ v22;
    v39 = v35 ^ v36;
    v40 = (char *)&CAST_S_table5 + 4 * HIBYTE(v38);
    v165 = *((_DWORD *)&CAST_S_table5 + BYTE1(v31) + 768);
    v41 = *((_DWORD *)&CAST_S_table5 + BYTE1(v38) + 512);
    v42 = *((_DWORD *)&CAST_S_table5 + BYTE2(v38));
    v43 = v37 ^ v165 ^ *((_DWORD *)v40 + 512);
    v44 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v38 + 256) ^ *((_DWORD *)v40 + 768) ^ v41 ^ v42 ^ v179 ^ v159;
    v45 = *((_DWORD *)&CAST_S_table5 + BYTE1(v44) + 512);
    v46 = (char *)&CAST_S_table5 + 4 * HIBYTE(v44);
    v47 = *((_DWORD *)&CAST_S_table5 + BYTE2(v152) + 256)
        ^ v148[768]
        ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v44)
        ^ *((_DWORD *)v46 + 768);
    v48 = *((_DWORD *)v46 + 512)
        ^ v29
        ^ v167
        ^ *((_DWORD *)&CAST_S_table5 + BYTE2(v38) + 256)
        ^ *((_DWORD *)&CAST_S_table5 + BYTE2(v44));
    v49 = v41 ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v38) ^ v39 ^ v146;
    *v154 = v43 ^ v42;
    v154[1] = v49;
    v154[2] = v48;
    v154[3] = v47 ^ v45;
    v50 = *((_DWORD *)&CAST_S_table5 + BYTE2(v31) + 512)
        ^ v148[256]
        ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v31) + 256)
        ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v31)
        ^ v165
        ^ v38;
    v51 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v152) ^ v44;
    v52 = (_DWORD *)((char *)&CAST_S_table5 + 4 * (unsigned __int8)v50);
    v149 = *((_DWORD *)&CAST_S_table5 + BYTE1(v50));
    v53 = (char *)&CAST_S_table5 + 4 * BYTE2(v50);
    v157 = v52[256];
    v54 = *((_DWORD *)v53 + 512);
    v55 = v52[768] ^ v167 ^ v152 ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v50) + 512) ^ v149 ^ *((_DWORD *)v53 + 256);
    v168 = v52[512];
    v56 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v55;
    v57 = *((_DWORD *)v56 + 512);
    v58 = (char *)&CAST_S_table5 + 4 * BYTE2(v55);
    v160 = *((_DWORD *)&CAST_S_table5 + BYTE1(v55));
    v170 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v50)) ^ v54;
    v180 = *((_DWORD *)v56 + 768) ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v55));
    v182 = *((_DWORD *)v58 + 512);
    v175 = v57 ^ v157;
    v153 = v31
         ^ *((_DWORD *)&CAST_S_table5 + BYTE2(v152) + 512)
         ^ v57
         ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v55) + 768)
         ^ v160
         ^ *((_DWORD *)v58 + 256);
    v59 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v153;
    v60 = (_DWORD *)((char *)&CAST_S_table5 + 4 * BYTE1(v153));
    v61 = *((_DWORD *)v59 + 256);
    v62 = (_DWORD *)((char *)&CAST_S_table5 + 4 * HIBYTE(v153));
    v63 = *((_DWORD *)v59 + 768);
    v64 = (_DWORD *)((char *)&CAST_S_table5 + 4 * BYTE2(v153));
    v173 = v62[512];
    v65 = v62[768] ^ v61 ^ v51 ^ v60[512] ^ *v64;
    v166 = v62[256];
    v163 = (unsigned __int8)v65;
    v66 = (char *)&CAST_S_table5 + 4 * BYTE1(v65);
    v186 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v65 + 768);
    v67 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v65) + 256);
    v68 = (_DWORD *)((char *)&CAST_S_table5 + 4 * BYTE2(v65));
    v141 = v182 ^ v180 ^ v63 ^ v60[256];
    v69 = v175 ^ v160 ^ v166 ^ v64[768];
    v70 = *v68 ^ v170 ^ v186 ^ *((_DWORD *)v66 + 256);
    v154[4] = v149 ^ v168 ^ v173 ^ v67 ^ v68[768];
    v154[6] = v69;
    v154[5] = v70;
    v154[7] = v141;
    v71 = v65 ^ v64[512];
    v72 = v68[512] ^ v166 ^ v50 ^ v67 ^ *((_DWORD *)&CAST_S_table5 + v163) ^ *((_DWORD *)v66 + 768);
    v73 = v55 ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v153);
    v74 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v72;
    v75 = (char *)&CAST_S_table5 + 4 * BYTE2(v72);
    v76 = *((_DWORD *)&CAST_S_table5 + BYTE1(v72));
    v77 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v72) + 512)
        ^ v153
        ^ v60[768]
        ^ *((_DWORD *)v74 + 768)
        ^ v76
        ^ *((_DWORD *)v75 + 256);
    v161 = *((_DWORD *)v75 + 512);
    v78 = (char *)&CAST_S_table5 + 4 * BYTE2(v77);
    v79 = v76 ^ *((_DWORD *)v74 + 512);
    v80 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v77 + 512);
    v181 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v77));
    v81 = *((_DWORD *)&CAST_S_table5 + BYTE1(v77));
    v82 = v71 ^ v80 ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v77) + 768) ^ v81 ^ *((_DWORD *)v78 + 256);
    v158 = *((_DWORD *)v78 + 512);
    v83 = (char *)&CAST_S_table5 + 4 * (unsigned __int8)v82;
    v164 = *((_DWORD *)&CAST_S_table5 + BYTE1(v77) + 768);
    v84 = (char *)&CAST_S_table5 + 4 * HIBYTE(v82);
    v85 = *((_DWORD *)v83 + 256);
    v171 = v161 ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v72));
    v183 = *((_DWORD *)v83 + 768);
    v86 = (char *)&CAST_S_table5 + 4 * BYTE1(v82);
    v186 = v80 ^ *((_DWORD *)&CAST_S_table5 + BYTE1(v72) + 256);
    v87 = (_DWORD *)((char *)&CAST_S_table5 + 4 * BYTE2(v82));
    v184 = *((_DWORD *)v86 + 256);
    v88 = v73 ^ v85 ^ *((_DWORD *)v84 + 768) ^ *((_DWORD *)v86 + 512) ^ *v87;
    v176 = *((_DWORD *)v84 + 256);
    v89 = v186 ^ v81;
    v90 = v87[512];
    v91 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v88 + 768);
    v186 = v87[768];
    v92 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v88)) ^ v91 ^ v171;
    v93 = v79 ^ v90 ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v88) + 256);
    v172 = *((_DWORD *)&CAST_S_table5 + BYTE2(v88) + 768);
    v154[9] = v92 ^ *((_DWORD *)&CAST_S_table5 + BYTE1(v88) + 256);
    v154[10] = v89 ^ v176 ^ v186;
    v154[8] = v93 ^ v172;
    v154[11] = v158 ^ v164 ^ v181 ^ v183 ^ v184;
    v169 = v82
         ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v72) + 256)
         ^ *((_DWORD *)&CAST_S_table5 + HIBYTE(v77) + 256)
         ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v77)
         ^ v158
         ^ v164;
    v94 = (char *)&CAST_S_table5 + 4 * HIBYTE(v169);
    v95 = (_DWORD *)((char *)&CAST_S_table5 + 4 * (unsigned __int8)v169);
    v96 = v72 ^ *((_DWORD *)&CAST_S_table5 + BYTE1(v72) + 768);
    v97 = v88 ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v72);
    v98 = *((_DWORD *)&CAST_S_table5 + BYTE2(v169) + 256);
    v99 = v95[512];
    v100 = *((_DWORD *)&CAST_S_table5 + BYTE1(v169)) ^ v96 ^ *((_DWORD *)v94 + 512) ^ v95[768] ^ v98;
    v150 = *((_DWORD *)v94 + 768);
    v101 = *((_DWORD *)&CAST_S_table5 + BYTE1(v169) + 768);
    v186 = v95[256];
    v102 = (_DWORD *)((char *)&CAST_S_table5 + 4 * (unsigned __int8)v100);
    v177 = v99;
    v103 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v100) + 768);
    v185 = v101;
    v104 = *((_DWORD *)&CAST_S_table5 + BYTE2(v100) + 256);
    v20 = v77 ^ v161 ^ v102[512] ^ v103 ^ *((_DWORD *)&CAST_S_table5 + BYTE1(v100)) ^ v104;
    v142 = v98 ^ v150;
    v156 = 4 * BYTE1(v20);
    v105 = (_DWORD *)((char *)&CAST_S_table5 + 4 * HIBYTE(v20));
    v144 = *v102 ^ v103;
    v159 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v20);
    v174 = *(_DWORD *)((char *)&CAST_S_table5 + v156 + 2048);
    v151 = BYTE2(v20);
    v145 = *((_DWORD *)&CAST_S_table5 + BYTE2(v20));
    v106 = v97 ^ *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v20 + 256) ^ v105[768] ^ v174 ^ v145;
    v147 = v105[256];
    v162 = 4 * BYTE1(v106);
    v143 = *((_DWORD *)&CAST_S_table5 + BYTE2(v106));
    v21 = *((_DWORD *)&CAST_S_table5 + (unsigned __int8)v106);
    v107 = v102[256] ^ v177 ^ *((_DWORD *)&CAST_S_table5 + BYTE1(v100) + 768);
    v108 = *((_DWORD *)&CAST_S_table5 + HIBYTE(v106) + 512);
    v109 = v144 ^ v104;
    v178 = *((_DWORD *)&CAST_S_table5 + BYTE2(v106) + 768);
    v179 = v100;
    v110 = v185 ^ v186 ^ v147;
    v111 = v142 ^ v21 ^ *(_DWORD *)((char *)&CAST_S_table5 + v162 + 2048);
    v154[12] = v107 ^ v105[512] ^ v145;
    v154[13] = v109 ^ v159 ^ v174;
    v112 = v110 ^ v108 ^ v143;
    v22 = v106;
    v154[14] = v112;
    v154[15] = v111 ^ v178;
    if ( v154 != v203 )
    {
      break;
    }

    v23 = 4 * HIBYTE(v106);
    v154 = &v204;
    v24 = 4 * BYTE2(v106);
  }

  v113 = v211;
  v114 = ((_BYTE)v210 + 16) & 0x1F;
  v115 = v204;
  v116 = v205;
  v117 = v206;
  v118 = v209 + 16;
  a1[9] = ((_BYTE)v208 + 16) & 0x1F;
  v119 = v203[0];
  v120 = v207;
  a1[1] = (v115 + 16) & 0x1F;
  v121 = v203[5];
  a1[3] = (v116 + 16) & 0x1F;
  a1[5] = (v117 + 16) & 0x1F;
  v122 = v203[6];
  a1[11] = v118 & 0x1F;
  a1[13] = v114;
  a1[15] = (v113 + 16) & 0x1F;
  *a1 = v119;
  v123 = v203[1];
  v124 = v203[2];
  v125 = v203[3];
  v126 = v203[4];
  v127 = v203[7];
  a1[7] = (v120 + 16) & 0x1F;
  v128 = v203[8];
  a1[2] = v123;
  a1[4] = v124;
  a1[6] = v125;
  a1[8] = v126;
  a1[10] = v121;
  a1[12] = v122;
  a1[14] = v127;
  LOBYTE(v124) = v218;
  a1[16] = v128;
  LOBYTE(v127) = v214;
  v129 = ((_BYTE)v213 + 16) & 0x1F;
  v130 = ((_BYTE)v215 + 16) & 0x1F;
  v131 = (v216 + 16) & 0x1F;
  v132 = ((_BYTE)v217 + 16) & 0x1F;
  v133 = ((_BYTE)v219 + 16) & 0x1F;
  a1[17] = ((_BYTE)v212 + 16) & 0x1F;
  a1[19] = v129;
  v134 = v203[14];
  v135 = v203[15];
  a1[23] = v130;
  a1[25] = v131;
  a1[27] = v132;
  a1[29] = ((_BYTE)v124 + 16) & 0x1F;
  a1[31] = v133;
  result = v203[9];
  v137 = v203[10];
  v138 = v203[11];
  v139 = v203[12];
  v140 = v203[13];
  a1[21] = ((_BYTE)v127 + 16) & 0x1F;
  a1[18] = result;
  a1[20] = v137;
  a1[22] = v138;
  a1[24] = v139;
  a1[26] = v140;
  a1[28] = v134;
  a1[30] = v135;
  return result;
}
