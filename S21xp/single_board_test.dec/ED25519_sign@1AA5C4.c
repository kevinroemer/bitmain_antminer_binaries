int __fastcall ED25519_sign(_BYTE *a1, void *a2, size_t a3, void *a4, void *src)
{
  unsigned __int64 v9; // r2
  __int64 v10; // r2
  __int64 v11; // kr260_8
  __int64 v12; // r8
  __int64 v13; // r6
  unsigned __int64 v14; // kr220_8
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // r2
  __int64 v19; // r6
  __int64 v20; // r8
  __int64 v21; // r10
  unsigned __int64 v22; // r4
  unsigned __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r6
  unsigned __int64 v26; // kr228_8
  __int64 v27; // r4
  __int64 v28; // r8
  __int64 v29; // r2
  unsigned __int64 v30; // r4
  unsigned __int64 v31; // kr230_8
  __int64 v32; // r4
  __int64 v33; // r6
  int v34; // lr
  __int64 v35; // r4
  __int64 v36; // r6
  signed __int64 v37; // r8
  __int64 v38; // r4
  unsigned int v40; // [sp+0h] [bp-318h]
  unsigned __int64 v41; // [sp+0h] [bp-318h]
  __int64 v42; // [sp+0h] [bp-318h]
  __int64 v43; // [sp+0h] [bp-318h]
  __int64 v44; // [sp+0h] [bp-318h]
  __int64 v45; // [sp+0h] [bp-318h]
  unsigned __int64 v46; // [sp+0h] [bp-318h]
  unsigned int v47; // [sp+8h] [bp-310h]
  __int64 v48; // [sp+8h] [bp-310h]
  __int64 v49; // [sp+8h] [bp-310h]
  __int64 v50; // [sp+8h] [bp-310h]
  __int64 v51; // [sp+10h] [bp-308h]
  __int64 v52; // [sp+10h] [bp-308h]
  __int64 v53; // [sp+10h] [bp-308h]
  unsigned int v54; // [sp+18h] [bp-300h]
  __int64 v55; // [sp+18h] [bp-300h]
  __int64 v56; // [sp+18h] [bp-300h]
  __int64 v57; // [sp+18h] [bp-300h]
  __int64 v58; // [sp+18h] [bp-300h]
  unsigned int v59; // [sp+20h] [bp-2F8h]
  __int64 v60; // [sp+20h] [bp-2F8h]
  __int64 v61; // [sp+20h] [bp-2F8h]
  __int64 v62; // [sp+20h] [bp-2F8h]
  __int64 v63; // [sp+20h] [bp-2F8h]
  __int64 v64; // [sp+20h] [bp-2F8h]
  unsigned int v65; // [sp+28h] [bp-2F0h]
  unsigned __int64 v66; // [sp+28h] [bp-2F0h]
  __int64 v67; // [sp+28h] [bp-2F0h]
  __int64 v68; // [sp+28h] [bp-2F0h]
  __int64 v69; // [sp+28h] [bp-2F0h]
  unsigned int v70; // [sp+30h] [bp-2E8h]
  __int64 v71; // [sp+30h] [bp-2E8h]
  unsigned __int64 v72; // [sp+30h] [bp-2E8h]
  __int64 v73; // [sp+30h] [bp-2E8h]
  __int64 v74; // [sp+30h] [bp-2E8h]
  __int64 v75; // [sp+30h] [bp-2E8h]
  unsigned int v76; // [sp+38h] [bp-2E0h]
  __int64 v77; // [sp+38h] [bp-2E0h]
  __int64 v78; // [sp+38h] [bp-2E0h]
  __int64 v79; // [sp+38h] [bp-2E0h]
  unsigned int v80; // [sp+40h] [bp-2D8h]
  __int64 v81; // [sp+40h] [bp-2D8h]
  unsigned __int64 v82; // [sp+40h] [bp-2D8h]
  unsigned int v83; // [sp+48h] [bp-2D0h]
  __int64 v84; // [sp+48h] [bp-2D0h]
  __int64 v85; // [sp+48h] [bp-2D0h]
  unsigned int v86; // [sp+50h] [bp-2C8h]
  unsigned __int64 v87; // [sp+50h] [bp-2C8h]
  __int64 v88; // [sp+50h] [bp-2C8h]
  __int64 v89; // [sp+50h] [bp-2C8h]
  unsigned int v90; // [sp+58h] [bp-2C0h]
  __int64 v91; // [sp+58h] [bp-2C0h]
  __int64 v92; // [sp+58h] [bp-2C0h]
  __int64 v93; // [sp+58h] [bp-2C0h]
  __int64 v94; // [sp+60h] [bp-2B8h]
  unsigned __int64 v95; // [sp+60h] [bp-2B8h]
  unsigned __int64 v96; // [sp+60h] [bp-2B8h]
  unsigned int v97; // [sp+68h] [bp-2B0h]
  __int64 v98; // [sp+68h] [bp-2B0h]
  __int64 v99; // [sp+68h] [bp-2B0h]
  unsigned int v100; // [sp+70h] [bp-2A8h]
  __int64 v101; // [sp+70h] [bp-2A8h]
  unsigned __int64 v102; // [sp+70h] [bp-2A8h]
  __int64 v103; // [sp+70h] [bp-2A8h]
  unsigned int v104; // [sp+78h] [bp-2A0h]
  __int64 v105; // [sp+78h] [bp-2A0h]
  unsigned int v106; // [sp+80h] [bp-298h]
  unsigned __int64 v107; // [sp+80h] [bp-298h]
  __int64 v108; // [sp+80h] [bp-298h]
  unsigned __int64 v109; // [sp+80h] [bp-298h]
  __int64 v110; // [sp+80h] [bp-298h]
  unsigned int v111; // [sp+88h] [bp-290h]
  __int64 v112; // [sp+88h] [bp-290h]
  __int64 v113; // [sp+88h] [bp-290h]
  __int64 v114; // [sp+90h] [bp-288h]
  unsigned __int64 v115; // [sp+90h] [bp-288h]
  unsigned __int64 v116; // [sp+90h] [bp-288h]
  __int64 v117; // [sp+90h] [bp-288h]
  __int64 v118; // [sp+90h] [bp-288h]
  __int64 v119; // [sp+90h] [bp-288h]
  unsigned int v120; // [sp+98h] [bp-280h]
  unsigned __int64 v121; // [sp+98h] [bp-280h]
  unsigned __int64 v122; // [sp+98h] [bp-280h]
  __int64 v123; // [sp+98h] [bp-280h]
  unsigned __int64 v124; // [sp+B0h] [bp-268h]
  unsigned int v125; // [sp+B8h] [bp-260h]
  unsigned __int64 v126; // [sp+B8h] [bp-260h]
  __int64 v127; // [sp+B8h] [bp-260h]
  unsigned __int64 v128; // [sp+B8h] [bp-260h]
  unsigned int v129; // [sp+C0h] [bp-258h]
  __int64 v130; // [sp+C0h] [bp-258h]
  unsigned __int64 v131; // [sp+C0h] [bp-258h]
  __int64 v132; // [sp+C0h] [bp-258h]
  unsigned __int64 v133; // [sp+D0h] [bp-248h]
  __int64 v134; // [sp+D0h] [bp-248h]
  __int64 v135; // [sp+D0h] [bp-248h]
  __int64 v136; // [sp+D0h] [bp-248h]
  unsigned __int64 v137; // [sp+D0h] [bp-248h]
  __int64 v138; // [sp+D0h] [bp-248h]
  __int64 v139; // [sp+D8h] [bp-240h]
  __int64 v140; // [sp+D8h] [bp-240h]
  __int64 v141; // [sp+D8h] [bp-240h]
  unsigned __int64 v142; // [sp+E0h] [bp-238h]
  unsigned __int64 v143; // [sp+E0h] [bp-238h]
  unsigned __int64 v144; // [sp+E0h] [bp-238h]
  unsigned __int64 v145; // [sp+E8h] [bp-230h]
  unsigned __int64 v146; // [sp+E8h] [bp-230h]
  unsigned __int64 v147; // [sp+E8h] [bp-230h]
  __int64 v148; // [sp+E8h] [bp-230h]
  __int64 v149; // [sp+E8h] [bp-230h]
  _BYTE *v150; // [sp+F4h] [bp-224h]
  unsigned __int64 v151; // [sp+F8h] [bp-220h]
  unsigned __int64 v152; // [sp+F8h] [bp-220h]
  __int64 v153; // [sp+F8h] [bp-220h]
  unsigned __int64 v154; // [sp+F8h] [bp-220h]
  unsigned __int64 v155; // [sp+100h] [bp-218h]
  unsigned __int64 v156; // [sp+100h] [bp-218h]
  unsigned __int64 v157; // [sp+100h] [bp-218h]
  unsigned __int64 v158; // [sp+108h] [bp-210h]
  __int64 v159; // [sp+108h] [bp-210h]
  __int64 v160; // [sp+108h] [bp-210h]
  unsigned __int64 v161; // [sp+110h] [bp-208h]
  unsigned __int64 v162; // [sp+110h] [bp-208h]
  __int64 v163; // [sp+110h] [bp-208h]
  unsigned __int64 v164; // [sp+118h] [bp-200h]
  unsigned __int64 v165; // [sp+118h] [bp-200h]
  unsigned __int64 v166; // [sp+118h] [bp-200h]
  __int64 v167; // [sp+118h] [bp-200h]
  unsigned __int64 v168; // [sp+120h] [bp-1F8h]
  unsigned __int64 v169; // [sp+120h] [bp-1F8h]
  __int64 v170; // [sp+120h] [bp-1F8h]
  unsigned __int64 v171; // [sp+120h] [bp-1F8h]
  unsigned __int64 v172; // [sp+128h] [bp-1F0h]
  __int64 v173; // [sp+128h] [bp-1F0h]
  __int64 v174; // [sp+128h] [bp-1F0h]
  unsigned __int64 v175; // [sp+130h] [bp-1E8h]
  __int64 v176; // [sp+130h] [bp-1E8h]
  unsigned __int64 v177; // [sp+130h] [bp-1E8h]
  __int64 v178; // [sp+130h] [bp-1E8h]
  __int64 v179; // [sp+130h] [bp-1E8h]
  unsigned __int64 v180; // [sp+130h] [bp-1E8h]
  unsigned __int64 v181; // [sp+130h] [bp-1E8h]
  unsigned __int64 v182; // [sp+138h] [bp-1E0h]
  unsigned __int64 v183; // [sp+138h] [bp-1E0h]
  unsigned __int64 v184; // [sp+138h] [bp-1E0h]
  unsigned __int64 v185; // [sp+138h] [bp-1E0h]
  __int64 v186; // [sp+138h] [bp-1E0h]
  __int64 v187; // [sp+138h] [bp-1E0h]
  unsigned __int64 v188; // [sp+138h] [bp-1E0h]
  unsigned __int64 v189; // [sp+140h] [bp-1D8h]
  unsigned __int64 v190; // [sp+140h] [bp-1D8h]
  __int64 v191; // [sp+140h] [bp-1D8h]
  unsigned __int64 v192; // [sp+140h] [bp-1D8h]
  unsigned __int64 v193; // [sp+148h] [bp-1D0h]
  unsigned __int64 v194; // [sp+148h] [bp-1D0h]
  unsigned __int64 v195; // [sp+148h] [bp-1D0h]
  unsigned __int64 v196; // [sp+150h] [bp-1C8h]
  unsigned __int64 v197; // [sp+158h] [bp-1C0h]
  unsigned __int64 v198; // [sp+158h] [bp-1C0h]
  unsigned __int64 v199; // [sp+158h] [bp-1C0h]
  __int64 v200; // [sp+158h] [bp-1C0h]
  __int64 v201; // [sp+158h] [bp-1C0h]
  __int64 v202; // [sp+158h] [bp-1C0h]
  unsigned __int64 v203; // [sp+160h] [bp-1B8h]
  unsigned __int64 v204; // [sp+160h] [bp-1B8h]
  __int64 v205; // [sp+160h] [bp-1B8h]
  unsigned __int64 v206; // [sp+160h] [bp-1B8h]
  unsigned __int64 v207; // [sp+168h] [bp-1B0h]
  unsigned __int64 v208; // [sp+168h] [bp-1B0h]
  unsigned __int64 v209; // [sp+168h] [bp-1B0h]
  unsigned __int64 v210; // [sp+168h] [bp-1B0h]
  unsigned __int64 v211; // [sp+170h] [bp-1A8h]
  unsigned __int64 v212; // [sp+170h] [bp-1A8h]
  unsigned __int64 v213; // [sp+170h] [bp-1A8h]
  __int64 v214; // [sp+170h] [bp-1A8h]
  unsigned __int64 v215; // [sp+178h] [bp-1A0h]
  __int64 v216; // [sp+178h] [bp-1A0h]
  unsigned __int64 v217; // [sp+178h] [bp-1A0h]
  __int64 v218; // [sp+178h] [bp-1A0h]
  __int64 v219; // [sp+178h] [bp-1A0h]
  __int64 v220; // [sp+178h] [bp-1A0h]
  unsigned __int64 v221; // [sp+180h] [bp-198h]
  unsigned __int64 v222; // [sp+180h] [bp-198h]
  unsigned __int64 v223; // [sp+180h] [bp-198h]
  unsigned __int64 v224; // [sp+188h] [bp-190h]
  unsigned __int64 v225; // [sp+188h] [bp-190h]
  unsigned __int64 v226; // [sp+190h] [bp-188h]
  unsigned __int64 v227; // [sp+198h] [bp-180h]
  unsigned __int64 v228; // [sp+198h] [bp-180h]
  unsigned __int64 v229; // [sp+198h] [bp-180h]
  unsigned __int64 v230; // [sp+1A0h] [bp-178h]
  unsigned __int64 v231; // [sp+1A0h] [bp-178h]
  char v232[32]; // [sp+1E8h] [bp-130h] BYREF
  int v233[10]; // [sp+208h] [bp-110h] BYREF
  _DWORD v234[10]; // [sp+230h] [bp-E8h] BYREF
  _BYTE v235[2]; // [sp+258h] [bp-C0h] BYREF
  unsigned int v236; // [sp+25Ah] [bp-BEh]
  unsigned __int8 v237; // [sp+25Eh] [bp-BAh]
  _BYTE v238[7]; // [sp+25Fh] [bp-B9h]
  unsigned __int8 v239; // [sp+266h] [bp-B2h]
  unsigned int v240; // [sp+267h] [bp-B1h]
  unsigned __int8 v241; // [sp+26Bh] [bp-ADh]
  unsigned __int8 v242; // [sp+26Ch] [bp-ACh]
  unsigned __int8 v243; // [sp+26Dh] [bp-ABh]
  unsigned __int8 v244; // [sp+26Eh] [bp-AAh]
  unsigned int v245; // [sp+26Fh] [bp-A9h]
  unsigned __int8 v246; // [sp+273h] [bp-A5h]
  unsigned int v247; // [sp+274h] [bp-A4h]
  char v248[32]; // [sp+278h] [bp-A0h] BYREF
  unsigned __int8 v249[2]; // [sp+298h] [bp-80h] BYREF
  unsigned int v250; // [sp+29Ah] [bp-7Eh]
  unsigned __int8 v251; // [sp+29Eh] [bp-7Ah]
  _BYTE v252[7]; // [sp+29Fh] [bp-79h]
  unsigned __int8 v253; // [sp+2A6h] [bp-72h]
  unsigned int v254; // [sp+2A7h] [bp-71h]
  unsigned __int8 v255; // [sp+2ABh] [bp-6Dh]
  unsigned __int8 v256; // [sp+2ACh] [bp-6Ch]
  unsigned __int8 v257; // [sp+2ADh] [bp-6Bh]
  unsigned __int8 v258; // [sp+2AEh] [bp-6Ah]
  unsigned int v259; // [sp+2AFh] [bp-69h]
  unsigned __int8 v260; // [sp+2B3h] [bp-65h]
  unsigned int v261; // [sp+2B4h] [bp-64h]
  unsigned __int8 v262[2]; // [sp+2D8h] [bp-40h] BYREF
  unsigned int v263; // [sp+2DAh] [bp-3Eh]
  unsigned __int8 v264; // [sp+2DEh] [bp-3Ah]
  _BYTE v265[7]; // [sp+2DFh] [bp-39h]
  unsigned __int8 v266; // [sp+2E6h] [bp-32h]
  unsigned int v267; // [sp+2E7h] [bp-31h]
  unsigned __int8 v268; // [sp+2EBh] [bp-2Dh]
  unsigned __int8 v269; // [sp+2ECh] [bp-2Ch]
  unsigned __int8 v270; // [sp+2EDh] [bp-2Bh]
  unsigned __int8 v271; // [sp+2EEh] [bp-2Ah]
  unsigned int v272; // [sp+2EFh] [bp-29h]
  unsigned __int8 v273; // [sp+2F3h] [bp-25h]
  unsigned int v274; // [sp+2F4h] [bp-24h]
  int v275; // [sp+318h] [bp+0h] BYREF
  int v276; // [sp+340h] [bp+28h] BYREF
  char v277[80]; // [sp+368h] [bp+50h] BYREF
  int v278[55]; // [sp+3B8h] [bp+A0h] BYREF

  SHA512_Init((int)v278);
  SHA512_Update((int)v278, src, 32u);
  SHA512_Final(v235, v278);
  HIBYTE(v247) = HIBYTE(v247) & 0x3F | 0x40;
  v235[0] &= 248u;
  SHA512_Init((int)v278);
  SHA512_Update((int)v278, v248, 32u);
  SHA512_Update((int)v278, a2, a3);
  SHA512_Final(v249, v278);
  x25519_sc_reduce(v249);
  ge_scalarmult_base(&v275, (int)v249);
  fe_invert(v233, v277);
  fe_mul(v234, &v275, v233);
  fe_mul(v262, &v276, v233);
  fe_tobytes(a1, v262);
  fe_tobytes(v232, v234);
  a1[31] ^= (v232[0] & 1) << 7;
  SHA512_Init((int)v278);
  v150 = a1;
  SHA512_Update((int)v278, a1, 32u);
  SHA512_Update((int)v278, a4, 32u);
  SHA512_Update((int)v278, a2, a3);
  SHA512_Final(v262, v278);
  x25519_sc_reduce(v262);
  v111 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)v238 >> 7);
  v104 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
       & (v262[0] | (v262[1] << 8) | ((unsigned __int8)v263 << 16));
  v106 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
       & (((v238[0] << 16) | (v237 << 8) | (unsigned int)HIBYTE(v236)) >> 2);
  v100 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v263 >> 5);
  v59 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & (((v264 << 8) | (v265[0] << 16) | (unsigned int)HIBYTE(v263)) >> 2);
  v120 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v236 >> 5);
  v114 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
       & (v235[0] | (v235[1] << 8) | ((unsigned __int8)v236 << 16));
  v40 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)v265 >> 7);
  v54 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)&v238[3] >> 4);
  v76 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v240 >> 6);
  v125 = (unsigned int)(HIBYTE(v240) | (v241 << 8) | (v242 << 16)) >> 3;
  v9 = (v266 << 8) | ((unsigned __int64)(unsigned __int8)v267 << 16);
  v80 = (v243 | ((unsigned __int8)v245 << 16) | (v244 << 8))
      & (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x";
  v94 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & (((v239 << 8) | ((unsigned __int8)v240 << 16) | (unsigned int)v238[6]) >> 1);
  v129 = (__int64)(HIBYTE(v267) | (v268 << 8) | (unsigned __int64)(v269 << 16)) >> 3;
  v47 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)&v265[3] >> 4);
  v51 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & (((v265[6] | (unsigned int)v9) >> 1) | ((BYTE4(v9) & 1) << 31));
  v83 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & ((unsigned int)(HIBYTE(v245) | ((unsigned __int8)v247 << 16) | (v246 << 8)) >> 2);
  v65 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v267 >> 6);
  LODWORD(v9) = (v253 << 8) | ((unsigned __int8)v254 << 16) | v252[6];
  HIDWORD(v9) = (unsigned __int64)v253 >> 24;
  v182 = v9;
  v168 = v100 * (unsigned __int64)v120
       + v104 * (unsigned __int64)v106
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & (((v251 << 8) | (v252[0] << 16) | (unsigned int)HIBYTE(v250)) >> 2))
       + v59 * (unsigned __int64)(unsigned int)v114;
  v197 = v59 * (unsigned __int64)v120
       + v100 * (unsigned __int64)v106
       + v104 * (unsigned __int64)v111
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)v252 >> 7))
       + v40 * (unsigned __int64)(unsigned int)v114;
  v86 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v245 >> 5);
  v164 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & (((unsigned __int8)v250 << 16) | (v249[1] << 8) | v249[0]))
       + v104 * (unsigned __int64)(unsigned int)v114;
  v10 = (unsigned __int8)v259;
  LODWORD(v10) = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (*(_DWORD *)&v252[3] >> 4);
  v70 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & (v270 | ((unsigned __int8)v272 << 16) | (v271 << 8));
  v90 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
      & ((__int64)(HIBYTE(v272) | ((unsigned __int64)v273 << 8) | ((unsigned __int64)(unsigned __int8)v274 << 16)) >> 2);
  v97 = (unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v272 >> 5);
  v207 = v65 * (unsigned __int64)v120
       + v59 * (unsigned __int64)(unsigned int)v94
       + v100 * (unsigned __int64)v76
       + (((v255 << 8) | (unsigned __int64)(v256 << 16) | HIBYTE(v254)) >> 3)
       + v104 * (unsigned __int64)v125
       + v40 * (unsigned __int64)v54
       + v47 * (unsigned __int64)v111
       + v51 * v106
       + v129 * v114;
  v172 = v10
       + v104 * (unsigned __int64)v54
       + v100 * (unsigned __int64)v111
       + v59 * (unsigned __int64)v106
       + v40 * (unsigned __int64)v120
       + v114 * v47;
  v175 = v51 * v120
       + v104 * (unsigned __int64)v76
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v254 >> 6))
       + v100 * (unsigned __int64)(unsigned int)v94
       + v54 * (unsigned __int64)v59
       + v40 * (unsigned __int64)v111
       + v47 * (unsigned __int64)v106
       + v114 * v65;
  v203 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (unsigned int)(v182 >> 1))
       + v104 * (unsigned __int64)(unsigned int)v94
       + v54 * (unsigned __int64)v100
       + v59 * (unsigned __int64)v111
       + v40 * (unsigned __int64)v106
       + v47 * (unsigned __int64)v120
       + v114 * v51;
  v183 = ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & (v257 | (v258 << 8) | ((unsigned __int8)v259 << 16)))
       + v104 * (unsigned __int64)v80
       + v125 * (unsigned __int64)v100
       + v59 * (unsigned __int64)v76
       + v94 * v40
       + v47 * (unsigned __int64)v54
       + v51 * v111
       + v65 * (unsigned __int64)v106
       + v129 * (unsigned __int64)v120
       + v114 * v70;
  v189 = v100 * (unsigned __int64)v86
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x"
        & ((((unsigned __int8)v261 << 16) | (v260 << 8) | (unsigned int)HIBYTE(v259)) >> 2))
       + v104 * (unsigned __int64)v83
       + v59 * (unsigned __int64)v80
       + v40 * (unsigned __int64)v125
       + v47 * (unsigned __int64)v76
       + v51 * v94
       + v65 * (unsigned __int64)v54
       + v129 * (unsigned __int64)v111
       + v70 * (unsigned __int64)v106
       + v97 * (unsigned __int64)v120
       + __PAIR64__(
           ((v90 * (unsigned __int64)(unsigned int)v114) >> 32) + v90 * HIDWORD(v114),
           v90 * (unsigned int)v114);
  v211 = v104 * (unsigned __int64)v86
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v259 >> 5))
       + v100 * (unsigned __int64)v80
       + v59 * (unsigned __int64)v125
       + v40 * (unsigned __int64)v76
       + __PAIR64__(((v47 * (unsigned __int64)(unsigned int)v94) >> 32) + v47 * HIDWORD(v94), v47 * (unsigned int)v94)
       + v51 * v54
       + v65 * (unsigned __int64)v111
       + v129 * (unsigned __int64)v106
       + v70 * (unsigned __int64)v120
       + v114 * v97;
  v161 = v104 * (unsigned __int64)(v247 >> 7)
       + (v261 >> 7)
       + v100 * (unsigned __int64)v83
       + v59 * (unsigned __int64)v86
       + v40 * (unsigned __int64)v80
       + v47 * (unsigned __int64)v125
       + v51 * v76
       + v94 * v65
       + v129 * (unsigned __int64)v54
       + v70 * (unsigned __int64)v111
       + v106 * (unsigned __int64)v97
       + v90 * (unsigned __int64)v120
       + v114 * (v274 >> 7);
  v215 = v59 * (unsigned __int64)(v247 >> 7)
       + v40 * (unsigned __int64)v83
       + v47 * (unsigned __int64)v86
       + v51 * v80
       + v65 * (unsigned __int64)v125
       + v129 * (unsigned __int64)v76
       + v94 * v70
       + v97 * (unsigned __int64)v54
       + v90 * (unsigned __int64)v111
       + v106 * (unsigned __int64)(v274 >> 7);
  v155 = v111 * (unsigned __int64)(v274 >> 7)
       + v90 * (unsigned __int64)v54
       + v94 * v97
       + v51 * v86
       + v40 * (unsigned __int64)(v247 >> 7)
       + v47 * (unsigned __int64)v83
       + v65 * (unsigned __int64)v80
       + v129 * (unsigned __int64)v125
       + v70 * (unsigned __int64)v76;
  v151 = v120 * (unsigned __int64)(v274 >> 7)
       + v100 * (unsigned __int64)(v247 >> 7)
       + v59 * (unsigned __int64)v83
       + v40 * (unsigned __int64)v86
       + v80 * (unsigned __int64)v47
       + v51 * v125
       + v65 * (unsigned __int64)v76
       + v129 * v94
       + v70 * (unsigned __int64)v54
       + v97 * (unsigned __int64)v111
       + v90 * (unsigned __int64)v106;
  v158 = v104 * (unsigned __int64)v120
       + ((unsigned int)"r1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x" & (v250 >> 5))
       + v100 * (unsigned __int64)(unsigned int)v114
       + ((__int64)(v164 + 1048576) >> 21);
  v101 = (__int64)(v168 + 1048576) >> 21;
  v107 = v70 * (unsigned __int64)v125
       + v65 * (unsigned __int64)v86
       + v47 * (unsigned __int64)(v247 >> 7)
       + v51 * v83
       + v129 * (unsigned __int64)v80;
  v115 = v86 * (unsigned __int64)(v274 >> 7);
  v227 = v65 * (unsigned __int64)(v247 >> 7) + v129 * (unsigned __int64)v83 + v86 * (unsigned __int64)v70;
  v193 = v51 * (v247 >> 7)
       + v65 * (unsigned __int64)v83
       + v129 * (unsigned __int64)v86
       + v70 * (unsigned __int64)v80
       + v97 * (unsigned __int64)v125;
  v66 = v90 * (unsigned __int64)v86;
  v87 = v129 * (unsigned __int64)(v247 >> 7) + v70 * (unsigned __int64)v83 + v97 * (unsigned __int64)v86;
  v11 = v274 >> 7;
  v121 = v90 * (unsigned __int64)(v247 >> 7);
  v130 = v83 * v11;
  v145 = v54 * v11 + v107 + v97 * (unsigned __int64)v76 + v94 * v90;
  v226 = v164 - ((__int64)(v164 + 1048576) >> 21 << 21);
  v133 = v94 * v11 + v193 + v90 * (unsigned __int64)v76;
  v41 = v90 * (unsigned __int64)v125;
  v126 = v125 * v11 + v87 + v90 * (unsigned __int64)v80;
  v139 = v11 * (v247 >> 7);
  v221 = v76 * v11 + v41 + v227 + v97 * (unsigned __int64)v80;
  v116 = v115 + v97 * (unsigned __int64)(v247 >> 7) + v90 * (unsigned __int64)v83;
  v224 = v66 + v70 * (unsigned __int64)(v247 >> 7) + v97 * (unsigned __int64)v83 + v80 * v11;
  v142 = v197 + v101;
  v71 = (__int64)(v126 + 1048576) >> 21;
  v42 = (__int64)(v172 + 1048576) >> 21;
  v77 = (__int64)(v116 + 1048576) >> 21;
  HIDWORD(v12) = (v189 + 1048576) >> 32;
  HIDWORD(v94) = (v151 + 1048576) >> 32;
  HIDWORD(v13) = (v155 + 1048576) >> 32;
  HIDWORD(v91) = (v183 + 1048576) >> 32;
  HIDWORD(v98) = (v133 + 1048576) >> 32;
  HIDWORD(v84) = (v175 + 1048576) >> 32;
  LODWORD(v12) = (unsigned int)((__int64)(v189 + 1048576) >> 21) << 21;
  LODWORD(v94) = (unsigned int)((__int64)(v151 + 1048576) >> 21) << 21;
  LODWORD(v13) = (unsigned int)((__int64)(v155 + 1048576) >> 21) << 21;
  LODWORD(v91) = (unsigned int)((__int64)(v183 + 1048576) >> 21) << 21;
  LODWORD(v98) = (unsigned int)((__int64)(v133 + 1048576) >> 21) << 21;
  LODWORD(v84) = (unsigned int)((__int64)(v175 + 1048576) >> 21) << 21;
  v14 = v130 + v121;
  v122 = v168 - (v101 << 21);
  HIDWORD(v101) = (v126 + 1048576) >> 32;
  v162 = v161 + ((__int64)(v189 + 1048576) >> 21);
  HIDWORD(v10) = (v172 + 1048576) >> 32;
  LODWORD(v101) = (_DWORD)v71 << 21;
  LODWORD(v10) = (_DWORD)v42 << 21;
  HIDWORD(v15) = (v116 + 1048576) >> 32;
  v228 = v189 - v12;
  LODWORD(v15) = (_DWORD)v77 << 21;
  v165 = v215 + ((__int64)(v151 + 1048576) >> 21);
  HIDWORD(v55) = (unsigned __int64)(v139 + 1048576) >> 32;
  LODWORD(v55) = (unsigned int)((v139 + 1048576) >> 21) << 21;
  v216 = v151 - v94;
  v169 = v145 + ((__int64)(v155 + 1048576) >> 21);
  v230 = v155 - v13;
  v156 = v211 + ((__int64)(v183 + 1048576) >> 21);
  v198 = v183 - v91;
  v184 = ((__int64)(v133 + 1048576) >> 21) + v221;
  v212 = v133 - v98;
  v152 = v207 + ((__int64)(v175 + 1048576) >> 21);
  v190 = v175 - v84;
  v72 = v71 + v224;
  v146 = v203 + v42;
  v176 = v172 - v10;
  v88 = v116 - v15;
  v204 = v122 + ((__int64)(v158 + 1048576) >> 21);
  v16 = (__int64)(v77 + v14 + 1048576) >> 21;
  v17 = (__int64)(v72 + 1048576) >> 21;
  HIDWORD(v51) = (v72 + 1048576) >> 32;
  LODWORD(v51) = (_DWORD)v17 << 21;
  v18 = (__int64)(v162 + 1048576) >> 21;
  v56 = v139 - v55 + v16;
  LODWORD(v13) = (_DWORD)v18 << 21;
  v43 = v77 + v14 - (v16 << 21);
  HIDWORD(v13) = (v162 + 1048576) >> 32;
  v52 = v72 - v51;
  v60 = v126 - v101 + ((__int64)(v184 + 1048576) >> 21);
  v222 = v216 + v18;
  v73 = (__int64)(v152 + 1048576) >> 21;
  v217 = v228 + ((__int64)(v156 + 1048576) >> 21);
  v67 = (__int64)(v142 + 1048576) >> 21;
  HIDWORD(v98) = (v158 + 1048576) >> 32;
  LODWORD(v98) = (unsigned int)((__int64)(v158 + 1048576) >> 21) << 21;
  v208 = v158 - v98;
  v229 = v230 + ((__int64)(v165 + 1048576) >> 21);
  v194 = v73 + v198;
  v199 = v165 - __PAIR64__((v165 + 1048576) >> 32, (unsigned int)((__int64)(v165 + 1048576) >> 21) << 21);
  v159 = v67 + v176;
  v177 = v156 - ((__int64)(v156 + 1048576) >> 21 << 21);
  v185 = v184 - __PAIR64__((v184 + 1048576) >> 32, (unsigned int)((__int64)(v184 + 1048576) >> 21) << 21);
  v157 = v142 - (v67 << 21);
  v166 = v146 - ((__int64)(v146 + 1048576) >> 21 << 21);
  v131 = 666643 * v56 + v217;
  v218 = ((v139 + 1048576) >> 21) * (unsigned int)&loc_72D18 + v222 + v56 * ((unsigned int)&loc_9FB64 + 3);
  v223 = v177 + 666643 * v43;
  v178 = 136657 * ((v139 + 1048576) >> 21) + v169 - ((__int64)(v169 + 1048576) >> 21 << 21) - 683901 * v56;
  v200 = -683901 * (v88 + v17)
       + -997805 * v56
       + ((v139 + 1048576) >> 21) * ((unsigned int)&loc_9FB64 + 3)
       + v199
       + 136657 * v43;
  v117 = -683901 * v43 + 136657 * v56 + -997805 * ((v139 + 1048576) >> 21) + v229;
  v102 = 136657 * v52
       + 666643 * ((v139 + 1048576) >> 21)
       + v162
       - v13
       + v56 * (unsigned int)&loc_72D18
       + v43 * ((unsigned int)&loc_9FB64 + 3)
       + __PAIR64__(
           ((4293969491u * (unsigned __int64)(unsigned int)(v88 + v17)) >> 32)
         + -997805 * ((unsigned __int64)(v88 + v17) >> 32)
         - (v88
          + v17),
           -997805 * ((int)v88 + (int)v17));
  v123 = 136657 * (v88 + v17) + -997805 * v43 + v218 - 683901 * v52;
  v112 = -683901 * ((v139 + 1048576) >> 21) + v212 + ((__int64)(v169 + 1048576) >> 21);
  v134 = ((__int64)(v146 + 1048576) >> 21) + v190 + 666643 * v60;
  v140 = v60 * ((unsigned int)&loc_9FB64 + 3) + v52 * (unsigned int)&loc_72D18 + v194 + 666643 * (v88 + v17);
  v143 = 136657 * v60
       + __PAIR64__(
           (((unsigned int)(v88 + v17) * (unsigned __int64)((unsigned int)&loc_9FB64 + 3)) >> 32)
         + ((_DWORD)&loc_9FB64 + 3) * ((unsigned __int64)(v88 + v17) >> 32),
           ((int)v88 + (int)v17) * ((int)&loc_9FB64 + 3))
       + v131
       + v43 * (unsigned int)&loc_72D18
       - 997805 * v52;
  v48 = (v140 + 1048576) >> 21;
  v57 = (__int64)(v143 + 1048576) >> 21;
  v147 = v57 + -683901 * v60 + v102;
  v132 = v48 + -997805 * v60 + v52 * ((unsigned int)&loc_9FB64 + 3) + (v88 + v17) * (unsigned int)&loc_72D18 + v223;
  v127 = ((v134 + 1048576) >> 21) + v60 * (unsigned int)&loc_72D18 + v152 - (v73 << 21) + 666643 * v52;
  v81 = (v132 + 1048576) >> 21;
  v78 = (v127 + 1048576) >> 21;
  v74 = (v112 + 1048576) >> 21;
  v61 = (__int64)(v147 + 1048576) >> 21;
  v163 = v200 + ((v123 + 1048576) >> 21);
  HIDWORD(v17) = (unsigned __int64)(v123 + 1048576) >> 32;
  HIDWORD(v91) = (unsigned __int64)(v117 + 1048576) >> 32;
  HIDWORD(v102) = (unsigned __int64)(v132 + 1048576) >> 32;
  HIDWORD(v88) = (unsigned __int64)(v134 + 1048576) >> 32;
  HIDWORD(v94) = (unsigned __int64)(v112 + 1048576) >> 32;
  LODWORD(v17) = (unsigned int)((v123 + 1048576) >> 21) << 21;
  LODWORD(v91) = (unsigned int)((v117 + 1048576) >> 21) << 21;
  v85 = (v163 + 1048576) >> 21;
  LODWORD(v102) = (_DWORD)v81 << 21;
  LODWORD(v88) = (unsigned int)((v134 + 1048576) >> 21) << 21;
  LODWORD(v94) = (_DWORD)v74 << 21;
  v68 = v178 + ((v117 + 1048576) >> 21);
  v213 = v147 - (v61 << 21);
  v62 = v61 + v123 - v17;
  v153 = v134 - v88;
  v170 = v140 - (v48 << 21) + v78;
  v49 = v85 + v117 - v91;
  v19 = (v68 + 1048576) >> 21;
  v44 = v112 - v94 + v19;
  v53 = v163 - (v85 << 21);
  LODWORD(v190) = ((_DWORD)v85 << 21) - v163;
  v135 = v44 * ((unsigned int)&loc_9FB64 + 3);
  LODWORD(v163) = ((_DWORD)v19 << 21) - v68;
  v108 = 136657 * v44;
  v219 = v44 * (unsigned int)&loc_72D18 + v166 + 666643 * (v185 + v74);
  v225 = (v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21)) * (unsigned int)&loc_72D18
       + v159
       + 666643 * v44;
  v201 = -683901 * v44 + v132 - v102 + 136657 * (v185 + v74);
  v167 = v62 * ((unsigned int)&loc_9FB64 + 3);
  v231 = __PAIR64__(
           ((4294283395u * (unsigned __int64)(unsigned int)v49) >> 32) + -(v85 + v117 - v91) - 683901 * HIDWORD(v49),
           -683901 * (int)v49)
       + 136657 * (v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21))
       + v127
       - (v78 << 21)
       + (v185 + v74) * ((unsigned int)&loc_9FB64 + 3)
       - 997805 * v44;
  v179 = v81 + v143 - (v57 << 21) - 683901 * (v185 + v74);
  v45 = 4294283395LL * (unsigned int)(v68 - ((_DWORD)v19 << 21));
  v196 = v135
       + v153
       + (v185 + v74) * (unsigned int)&loc_72D18
       + __PAIR64__(
           ((4293969491u * (unsigned __int64)(unsigned int)(v68 - ((_DWORD)v19 << 21))) >> 32)
         + v163
         - 997805 * ((v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21)) >> 32),
           -997805 * ((int)v68 - ((_DWORD)v19 << 21)));
  v148 = 4293969491LL * (unsigned int)v53;
  v173 = 136657 * v62;
  HIDWORD(v45) += v163 - 683901 * ((v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21)) >> 32);
  v186 = v45 + v108 + -997805LL * (v185 + v74) + v170;
  v205 = v53 * (unsigned int)&loc_72D18 + v204 + 666643 * v49;
  HIDWORD(v148) += v190 - 997805 * HIDWORD(v53);
  v136 = 4294283395LL * (unsigned int)v53;
  v141 = 4294283395LL * (unsigned int)v62;
  v144 = v208 + 666643 * v53;
  v209 = v148 + v49 * ((unsigned int)&loc_9FB64 + 3) + v225;
  v20 = (v179 + 1048576) >> 21;
  HIDWORD(v112) = (unsigned __int64)(v186 + 1048576) >> 32;
  LODWORD(v112) = (unsigned int)((v186 + 1048576) >> 21) << 21;
  HIDWORD(v45) = (v226 + 666643 * v62 + 1048576) >> 32;
  v154 = v213 + v20;
  v149 = ((v186 + 1048576) >> 21) + v201;
  LODWORD(v45) = (unsigned int)((__int64)(v226 + 666643 * v62 + 1048576) >> 21) << 21;
  v180 = v179 - __PAIR64__((unsigned __int64)(v179 + 1048576) >> 32, (_DWORD)v20 << 21);
  v160 = v226 + 666643 * v62 - v45;
  HIDWORD(v136) += v190 - 683901 * HIDWORD(v53);
  v95 = v136 + 136657 * v49 + v196;
  v21 = 136657 * v62 + v209 + 1048576;
  v118 = ((__int64)(v226 + 666643 * v62 + 1048576) >> 21) + v62 * (unsigned int)&loc_72D18 + v144;
  v137 = -997805 * v62
       + __PAIR64__(
           (((unsigned int)v49 * (unsigned __int64)(unsigned int)&loc_72D18) >> 32) + (_DWORD)&loc_72D18 * HIDWORD(v49),
           (int)v49 * (int)&loc_72D18)
       + v157
       + 666643 * (v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21))
       + v53 * ((unsigned int)&loc_9FB64 + 3)
       + ((v167 + v205 + 1048576) >> 21);
  v79 = (__int64)(v137 + 1048576) >> 21;
  HIDWORD(v85) = SHIDWORD(v21) >> 21;
  HIDWORD(v21) = v21 >> 21;
  HIDWORD(v98) = (unsigned __int64)(v167 + v205 + 1048576) >> 32;
  HIDWORD(v127) = (v137 + 1048576) >> 32;
  HIDWORD(v123) = (unsigned __int64)(v118 + 1048576) >> 32;
  LODWORD(v98) = (unsigned int)((v167 + v205 + 1048576) >> 21) << 21;
  LODWORD(v127) = (_DWORD)v79 << 21;
  LODWORD(v123) = (unsigned int)((v118 + 1048576) >> 21) << 21;
  v109 = __PAIR64__((v95 + 1048576) >> 32, (unsigned int)((__int64)(v95 + 1048576) >> 21) << 21);
  HIDWORD(v18) = -(int)v62 - 683901 * HIDWORD(v62);
  v63 = v167 + v205 - v98;
  HIDWORD(v141) += HIDWORD(v18);
  v171 = v79 + v173 + v209 - (__PAIR64__(HIDWORD(v85), HIDWORD(v21)) << 21);
  v22 = __PAIR64__(HIDWORD(v85), HIDWORD(v21))
      + v141
      + -997805 * v49
      + (v68 - __PAIR64__((unsigned __int64)(v68 + 1048576) >> 32, (_DWORD)v19 << 21)) * ((unsigned int)&loc_9FB64 + 3)
      + v219
      + 136657 * v53;
  v82 = v22;
  v23 = v95;
  v96 = ((__int64)(v95 + 1048576) >> 21) + v231;
  HIDWORD(v22) = (v22 + 1048576) >> 32;
  HIDWORD(v74) = (SHIDWORD(v22) >> 21 << 21) | ((((unsigned int)(v22 + 1048576) >> 21) | (HIDWORD(v22) << 11)) >> 11);
  LODWORD(v74) = (((unsigned int)(v22 + 1048576) >> 21) | (HIDWORD(v22) << 11)) << 21;
  v191 = (__SPAIR64__(HIDWORD(v22), (int)v22 + 1048576) >> 21) + v23 - v109;
  LODWORD(v45) = (__int64)(v96 + 1048576) >> 21;
  HIDWORD(v45) = (int)((v96 + 1048576) >> 32) >> 21;
  v24 = (v149 + 1048576) >> 21;
  v187 = v45 + v186 - v112;
  v58 = (v160 + 666643 * ((__int64)(v154 + 1048576) >> 21)) >> 21;
  v206 = v154 - ((__int64)(v154 + 1048576) >> 21 << 21);
  v25 = v58 + v118 - v123 + ((__int64)(v154 + 1048576) >> 21) * (unsigned int)&loc_72D18;
  HIDWORD(v88) = (unsigned __int64)(v160 + 666643 * ((__int64)(v154 + 1048576) >> 21)) >> 32;
  v181 = v180 + v24;
  LODWORD(v88) = (_DWORD)v58 << 21;
  v202 = v149 - (v24 << 21);
  v210 = v160 + 666643 * ((__int64)(v154 + 1048576) >> 21) - v88;
  v26 = v63
      + ((v118 + 1048576) >> 21)
      + __PAIR64__(
          (((unsigned int)((__int64)(v154 + 1048576) >> 21) * (unsigned __int64)((unsigned int)&loc_9FB64 + 3)) >> 32)
        + ((_DWORD)&loc_9FB64 + 3) * ((int)((v154 + 1048576) >> 32) >> 21),
          (unsigned int)((__int64)(v154 + 1048576) >> 21) * ((unsigned int)&loc_9FB64 + 3));
  v92 = (__int64)((v25 >> 21) + v26) >> 21;
  v174 = v25 - (v25 >> 21 << 21);
  v214 = (v25 >> 21) + v26 - (v92 << 21);
  v27 = ((__int64)(v92 + v137 - v127 - 997805 * ((__int64)(v154 + 1048576) >> 21)) >> 21)
      + v171
      + 136657 * ((__int64)(v154 + 1048576) >> 21);
  v28 = v82 - v74 - 683901 * ((__int64)(v154 + 1048576) >> 21);
  v195 = (unsigned int)v92
       + (_DWORD)v137
       - ((_DWORD)v79 << 21)
       - 997805 * (unsigned int)((__int64)(v154 + 1048576) >> 21)
       - (unsigned __int64)((unsigned int)((__int64)(v92 + v137 - v127 - 997805 * ((__int64)(v154 + 1048576) >> 21)) >> 21) << 21);
  v69 = ((v27 >> 21) + v28) >> 21;
  v220 = v27 - (v27 >> 21 << 21);
  v29 = v69 + v191;
  v30 = (v27 >> 21) + v28 - __PAIR64__((unsigned __int64)((v27 >> 21) + v28) >> 32, (_DWORD)v69 << 21);
  HIDWORD(v25) = (v69 + v191) >> 21;
  LODWORD(v28) = (int)((unsigned __int64)(v69 + v191) >> 32) >> 21;
  v192 = v30;
  LODWORD(v79) = (__int64)(__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 21;
  v128 = v29 - (__PAIR64__(v28, HIDWORD(v25)) << 21);
  HIDWORD(v28) = (((__int64)(__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 21)
                + v187) >> 21;
  v31 = __PAIR64__(v28, HIDWORD(v25))
      + v96
      - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)
      - __PAIR64__(
          (__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 32,
          (_DWORD)v79 << 21);
  v32 = v202
      + ((__int64)(__PAIR64__(
                     (int)((__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 32) >> 21,
                     v79)
                 + v187) >> 21);
  HIDWORD(v112) = (__PAIR64__(
                     (int)((__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 32) >> 21,
                     v79)
                 + v187) >> 32;
  LODWORD(v112) = HIDWORD(v28) << 21;
  v188 = __PAIR64__(
           (int)((__PAIR64__(v28, HIDWORD(v25)) + v96 - __PAIR64__((v96 + 1048576) >> 32, (_DWORD)v45 << 21)) >> 32) >> 21,
           v79)
       + v187
       - v112;
  v33 = v181 + (__SPAIR64__(HIDWORD(v32), (int)v202 + HIDWORD(v28)) >> 21);
  v138 = v32 - (v32 >> 21 << 21);
  LODWORD(v53) = (int)((v206 + (v33 >> 21)) >> 32) >> 21;
  LODWORD(v28) = (__int64)(v206 + (v33 >> 21)) >> 21;
  v34 = -(int)v28;
  HIDWORD(v118) = (v206 + (v33 >> 21)) >> 32;
  v124 = v33 - __PAIR64__((v181 + (v32 >> 21)) >> 32, (unsigned int)(v33 >> 21) << 21);
  LODWORD(v118) = (_DWORD)v28 << 21;
  v119 = v206 + (v33 >> 21) - v118;
  v89 = 4293969491LL * (unsigned int)v28;
  v105 = 136657 * ((__int64)(v206 + (v33 >> 21)) >> 21);
  v113 = 4294283395LL * (unsigned int)v28;
  v35 = v210 + 666643 * ((__int64)(v206 + (v33 >> 21)) >> 21);
  v36 = (v35 >> 21) + ((__int64)(v206 + (v33 >> 21)) >> 21) * (unsigned int)&loc_72D18 + v174;
  LODWORD(v35) = v35 - ((unsigned int)(v35 >> 21) << 21);
  v150[32] = v35;
  v37 = (v36 >> 21) + v214 + __PAIR64__(v53, v28) * ((unsigned int)&loc_9FB64 + 3);
  v150[33] = BYTE1(v35);
  LODWORD(v36) = v36 - ((unsigned int)(v36 >> 21) << 21);
  v50 = v37 >> 21;
  HIDWORD(v89) += v34 - 997805 * v53;
  v150[34] = BYTE2(v35) | (32 * v36);
  v150[35] = (unsigned int)v36 >> 3;
  v150[36] = (unsigned int)v36 >> 11;
  LODWORD(v21) = (v37 >> 21) + v195 + v89;
  LODWORD(v37) = v37 - ((unsigned int)(v37 >> 21) << 21);
  v150[37] = ((unsigned int)v36 >> 19) | (4 * v37);
  v93 = (__int64)(v50 + v195 + v89) >> 21;
  v150[38] = (unsigned int)v37 >> 6;
  HIDWORD(v113) += v34 - 683901 * v53;
  v99 = (v93 + v220 + v105) >> 21;
  LODWORD(v45) = v99 + v192 + v113;
  LODWORD(v53) = v21 - ((_DWORD)v93 << 21);
  v103 = (__int64)(v99 + v192 + v113) >> 21;
  v150[39] = ((unsigned int)v37 >> 14) | ((_BYTE)v21 << 7);
  v150[41] = (unsigned int)v53 >> 9;
  HIDWORD(v35) = v93 + v220 + v105 - ((_DWORD)v99 << 21);
  v150[42] = ((unsigned int)v53 >> 17) | (16 * (v93 + v220 + v105));
  v150[43] = HIDWORD(v35) >> 4;
  LOBYTE(v36) = (unsigned int)(v45 - ((_DWORD)v103 << 21)) >> 15;
  HIDWORD(v163) = (v103 + v128) >> 32;
  LOBYTE(v85) = ((v93 + v220 + v105 - (v99 << 21)) >> 20) | (2 * v45);
  LODWORD(v163) = (unsigned int)((__int64)(v103 + v128) >> 21) << 21;
  v64 = (__int64)(((__int64)(v103 + v128) >> 21) + v31) >> 21;
  LODWORD(v89) = (unsigned int)(v45 - ((_DWORD)v103 << 21)) >> 7;
  LODWORD(v21) = v64;
  LODWORD(v45) = v64 + v188;
  v150[44] = HIDWORD(v35) >> 12;
  LODWORD(v29) = v103 + v128 - v163;
  LOBYTE(v36) = v36 | ((_BYTE)v29 << 6);
  v110 = (__int64)(v64 + v188) >> 21;
  LODWORD(v64) = (unsigned int)v29 >> 2;
  LODWORD(v93) = (unsigned int)v29 >> 10;
  LODWORD(v29) = ((__int64)(v103 + v128) >> 21) + v31 - ((_DWORD)v21 << 21);
  LODWORD(v99) = (unsigned int)v29 >> 13;
  LODWORD(v96) = (unsigned int)v29 >> 5;
  v150[45] = v85;
  v150[47] = v36;
  LODWORD(v29) = v45 - ((_DWORD)v110 << 21);
  v38 = (v110 + v138) >> 21;
  v150[46] = v89;
  v150[53] = v45;
  v46 = v38 + v124;
  v75 = (__int64)(v38 + v124) >> 21;
  v150[40] = (unsigned int)v53 >> 1;
  LODWORD(v38) = v110 + v138 - ((_DWORD)v38 << 21);
  v150[48] = v64;
  v150[49] = v93;
  v150[57] = (unsigned int)v38 >> 11;
  v150[50] = ((__int64)(v103 + v128 - v163) >> 18) | (8 * (((__int64)(v103 + v128) >> 21) + v31));
  v150[55] = BYTE2(v29) | (32 * v38);
  v150[51] = v96;
  v150[52] = v99;
  v150[54] = BYTE1(v29);
  v150[56] = (unsigned int)v38 >> 3;
  v150[59] = (unsigned int)(v46 - ((_DWORD)v75 << 21)) >> 6;
  v150[63] = (unsigned int)(v75 + v119) >> 17;
  v150[58] = ((unsigned int)v38 >> 19) | (4 * v46);
  v150[62] = (unsigned int)(v75 + v119) >> 9;
  v150[60] = ((__int64)(v46 - (v75 << 21)) >> 14) | (((_BYTE)v75 + (_BYTE)v119) << 7);
  v150[61] = (v75 + v119) >> 1;
  OPENSSL_cleanse(v278, 216u);
  OPENSSL_cleanse(v249, 64u);
  OPENSSL_cleanse(v235, 64u);
  return 1;
}
