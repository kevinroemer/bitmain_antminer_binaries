int __fastcall inflate(unsigned int *a1, int a2)
{
  unsigned __int8 *v2; // r9
  int v3; // r2
  unsigned int v4; // r8
  size_t v5; // r4
  unsigned __int8 *v6; // r11
  unsigned int *v7; // r12
  unsigned int v8; // r10
  unsigned int v9; // r7
  unsigned __int8 *v10; // r3
  int v11; // t1
  int v12; // r2
  int v13; // r1
  int v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // r0
  int v18; // t1
  int v19; // r3
  int v20; // r3
  unsigned int v21; // r1
  unsigned __int8 *v22; // r3
  int v23; // t1
  int v24; // r2
  int v25; // r0
  unsigned int v26; // r3
  unsigned int v27; // r2
  size_t v28; // r3
  bool v29; // cc
  int v30; // r3
  int v31; // r2
  int v32; // r5
  unsigned __int8 *v33; // r0
  int v34; // r1
  unsigned int v35; // r3
  int v36; // r0
  unsigned __int8 *v37; // r4
  int v38; // t1
  int v39; // r3
  unsigned __int8 *v40; // r0
  unsigned int v41; // r1
  int v42; // r2
  _BYTE *v43; // r5
  int v44; // r2
  int v45; // r6
  char *v46; // r0
  char v47; // r1
  unsigned int v48; // r3
  int v49; // r0
  unsigned int v50; // r4
  unsigned __int8 *v51; // r5
  int v52; // t1
  int v53; // r3
  char *v54; // r0
  unsigned int v55; // r6
  char *v56; // r0
  unsigned __int8 *v57; // r5
  int v58; // r9
  int v59; // t1
  int v60; // r3
  char *v61; // r0
  _DWORD *v62; // r4
  unsigned int v63; // r2
  int v64; // r11
  unsigned __int8 *v66; // r3
  int v67; // t1
  int v68; // r2
  int v69; // r3
  unsigned __int8 *v70; // r3
  int v71; // t1
  int v72; // r2
  int v73; // r3
  unsigned int v74; // r4
  unsigned int v75; // r1
  unsigned __int8 *v76; // r3
  int v77; // t1
  int v78; // r2
  int v79; // r3
  int v80; // r3
  unsigned int v81; // r3
  size_t v82; // r4
  _DWORD *v83; // r2
  int v84; // r0
  int v85; // r1
  unsigned int v86; // r2
  int v87; // r3
  void *v88; // r0
  size_t v89; // r2
  int v90; // r2
  int v91; // r3
  int v92; // r3
  unsigned int v93; // r4
  int v94; // r3
  int v95; // r5
  int v96; // r2
  unsigned int v97; // r1
  unsigned int v98; // r3
  bool v99; // cf
  unsigned __int8 *v100; // r3
  int v101; // t1
  int v102; // r2
  int v103; // r1
  unsigned __int8 *v104; // r3
  int v105; // t1
  int v106; // r2
  int v107; // r3
  unsigned int v108; // r2
  unsigned int v109; // r3
  int v110; // r0
  unsigned __int8 *v111; // r3
  int v112; // t1
  int v113; // r2
  unsigned int v114; // r6
  unsigned int v115; // r7
  unsigned int *v116; // r10
  unsigned __int8 *v117; // r12
  int v118; // r3
  unsigned int v119; // r4
  unsigned int v120; // r0
  size_t v121; // r6
  int v122; // r1
  size_t v123; // r5
  int v124; // r0
  size_t v125; // r1
  int v126; // r0
  int v127; // r3
  int v128; // r2
  int v129; // r2
  bool v130; // zf
  int v131; // r3
  char v132; // r3
  unsigned __int8 *v133; // r3
  int v134; // t1
  int v135; // r2
  size_t v136; // r4
  unsigned __int8 *v137; // r3
  int v138; // t1
  int v139; // r2
  unsigned int v140; // r3
  unsigned int v141; // r1
  unsigned int v142; // r2
  unsigned int v143; // r3
  char *v144; // r0
  int v145; // t1
  int v146; // r1
  int v147; // t1
  __int16 v148; // r4
  char *v149; // r3
  int v150; // t1
  int v151; // r0
  unsigned int v152; // r6
  unsigned int v153; // r1
  int v154; // r4
  int v155; // r3
  int v156; // r2
  unsigned int v157; // r0
  unsigned int v158; // r1
  unsigned __int8 *v159; // r2
  int v160; // t1
  int v161; // r1
  int v162; // r1
  unsigned __int8 *v163; // r3
  int v164; // t1
  int v165; // r2
  unsigned int v166; // r10
  int v167; // r5
  unsigned int v168; // r5
  unsigned __int16 v169; // r3
  unsigned int v170; // r12
  unsigned int v171; // r4
  unsigned int v172; // r0
  unsigned __int8 *v173; // r2
  int v174; // r1
  unsigned int v175; // r2
  int *v176; // r5
  int *v177; // r2
  int v178; // r6
  unsigned int v179; // r4
  unsigned int v180; // r1
  unsigned __int16 *v181; // r2
  unsigned __int8 *v182; // r2
  int v183; // r3
  unsigned __int8 *v184; // r3
  int v185; // t1
  int v186; // r2
  size_t v187; // r2
  int v188; // r3
  int v189; // r0
  int v190; // r0
  int v191; // r2
  unsigned __int8 *v192; // r3
  int v193; // t1
  int v194; // r2
  unsigned int v195; // r4
  int v196; // r3
  int v197; // r5
  int v198; // r2
  unsigned int v199; // r1
  unsigned int v200; // r3
  bool v201; // cf
  int v202; // r2
  int v203; // r2
  int v204; // r3
  int v205; // r0
  unsigned __int8 *v206; // r5
  size_t v207; // r2
  unsigned __int8 *v208; // r1
  unsigned int v209; // r5
  bool v210; // cf
  char v211; // r4
  unsigned int v212; // r5
  int v213; // r4
  int v214; // r4
  unsigned int v215; // r7
  unsigned __int8 *v216; // r2
  _BYTE *v217; // r3
  int v218; // r0
  unsigned int v219; // r1
  unsigned __int8 *v220; // r11
  unsigned __int8 *v221; // r0
  int v222; // r5
  unsigned __int8 *v223; // r2
  unsigned __int8 *v224; // r2
  int v225; // t1
  unsigned __int8 *v226; // r3
  unsigned int v227; // r1
  unsigned __int8 *v228; // r1
  unsigned __int8 *v229; // r0
  unsigned __int8 v230; // t1
  unsigned __int8 *v231; // r3
  int v232; // t1
  int v233; // r2
  int v234; // r0
  unsigned int v235; // r3
  size_t v236; // r2
  bool v237; // cc
  int v238; // r1
  unsigned __int8 *v239; // r2
  unsigned __int8 *v240; // r1
  unsigned int v241; // r3
  int v242; // r0
  int v243; // r3
  unsigned __int8 *v244; // r5
  int v245; // r0
  int v246; // r0
  int v247; // r0
  unsigned __int8 *v248; // r4
  int v249; // r5
  int v250; // r4
  unsigned int v251; // r6
  unsigned __int8 *v252; // r4
  int v253; // t1
  int v254; // r1
  unsigned __int8 *v255; // r6
  int v256; // r9
  int v257; // r0
  int v258; // r0
  int v259; // r0
  int v260; // r0
  int v261; // r0
  unsigned __int8 *v262; // r3
  int v263; // t1
  int v264; // r2
  unsigned __int8 *v265; // r3
  int v266; // t1
  int v267; // r2
  unsigned int v268; // r10
  int *v269; // r3
  unsigned int v270; // r6
  unsigned int v271; // r7
  unsigned int *v272; // r10
  unsigned __int8 *v273; // r12
  int v274; // r0
  int v275; // r0
  int v276; // r0
  int v277; // r0
  int v278; // r0
  int v279; // r1
  int v280; // r2
  int v281; // r0
  unsigned int *v282; // [sp+8h] [bp-54h]
  unsigned int *v283; // [sp+8h] [bp-54h]
  unsigned int *v284; // [sp+8h] [bp-54h]
  unsigned int *v285; // [sp+8h] [bp-54h]
  unsigned int *v286; // [sp+8h] [bp-54h]
  unsigned int *v287; // [sp+8h] [bp-54h]
  unsigned int *v288; // [sp+8h] [bp-54h]
  unsigned int *v289; // [sp+8h] [bp-54h]
  unsigned __int8 **v290; // [sp+8h] [bp-54h]
  unsigned int *v291; // [sp+8h] [bp-54h]
  unsigned int *v292; // [sp+8h] [bp-54h]
  unsigned int *v293; // [sp+8h] [bp-54h]
  unsigned int *v294; // [sp+8h] [bp-54h]
  unsigned int *v295; // [sp+8h] [bp-54h]
  unsigned int *v296; // [sp+8h] [bp-54h]
  unsigned int *v297; // [sp+8h] [bp-54h]
  unsigned int *v298; // [sp+Ch] [bp-50h]
  int v299; // [sp+Ch] [bp-50h]
  unsigned int v300; // [sp+Ch] [bp-50h]
  size_t n; // [sp+10h] [bp-4Ch]
  unsigned __int8 *dest; // [sp+14h] [bp-48h]
  size_t v303; // [sp+18h] [bp-44h]
  unsigned int v304; // [sp+1Ch] [bp-40h]
  int v306; // [sp+24h] [bp-38h]
  int v307; // [sp+28h] [bp-34h]
  unsigned int *v308; // [sp+28h] [bp-34h]
  unsigned int *v309; // [sp+28h] [bp-34h]
  unsigned int v310; // [sp+28h] [bp-34h]
  int v311; // [sp+28h] [bp-34h]
  unsigned int v312; // [sp+2Ch] [bp-30h]
  unsigned __int8 *v313; // [sp+30h] [bp-2Ch]
  int v314; // [sp+34h] [bp-28h]
  unsigned int *v315; // [sp+34h] [bp-28h]
  unsigned int v316; // [sp+38h] [bp-24h]
  unsigned __int8 *v317; // [sp+38h] [bp-24h]
  unsigned int v318; // [sp+3Ch] [bp-20h]
  unsigned int v319; // [sp+3Ch] [bp-20h]
  int v320; // [sp+44h] [bp-18h]
  unsigned int v321; // [sp+48h] [bp-14h]
  _DWORD v322[2]; // [sp+54h] [bp-8h] BYREF

  if ( !a1 )
  {
    return -2;
  }

  v2 = (unsigned __int8 *)a1[7];
  if ( !v2 )
  {
    return -2;
  }

  dest = (unsigned __int8 *)a1[3];
  if ( !dest )
  {
    return -2;
  }

  if ( !*a1 )
  {
    if ( !a1[1] )
    {
      v304 = *a1;
      goto LABEL_x3FBAA;
    }

    return -2;
  }

  v304 = a1[1];

LABEL_x3FBAA:
  v3 = *(_DWORD *)v2;
  v4 = *((_DWORD *)v2 + 15);
  if ( *(_DWORD *)v2 == 11 )
  {
    v3 = 12;
  }

  v5 = a1[4];
  v306 = 0;
  v6 = (unsigned __int8 *)*a1;
  v7 = a1;
  v8 = *((_DWORD *)v2 + 14);
  v9 = v304;
  if ( *(_DWORD *)v2 == 11 )
  {
    *(_DWORD *)v2 = v3;
  }

  n = v5;
  v312 = a2 - 5;
  v303 = v5;

LABEL_x3FBEA:
  while ( 2 )
  {
    switch ( v3 )
    {
      case 0:
        v103 = *((_DWORD *)v2 + 2);
        if ( !v103 )
        {
          v3 = 12;
          *(_DWORD *)v2 = 12;
          continue;
        }

        if ( v4 > 15 )
        {
          goto LABEL_x40214;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v104 = v6;
        while ( 1 )
        {
          v105 = *v104++;
          --v9;
          v6 = v104;
          v106 = v105 << v4;
          v4 += 8;
          v8 += v106;
          if ( v4 > 15 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x40214:
        if ( (v103 & 2) != 0 && v8 == 35615 )
        {
          v297 = v7;
          v4 = 0;
          v276 = crc32(0, 0);
          LOBYTE(v322[0]) = 31;
          *((_DWORD *)v2 + 6) = v276;
          BYTE1(v322[0]) = -117;
          v8 = 0;
          v277 = crc32(v276, v322);
          v3 = 1;
          *((_DWORD *)v2 + 6) = v277;
          *(_DWORD *)v2 = 1;
          v7 = v297;
          continue;
        }

        v107 = *((_DWORD *)v2 + 8);
        *((_DWORD *)v2 + 4) = 0;
        if ( v107 )
        {
          *(_DWORD *)(v107 + 48) = -1;
        }

        if ( (v103 & 1) == 0
          || (unsigned __int16)((_WORD)v8 << 8) + (v8 >> 8) != 31
                                                             * (((unsigned __int16)((_WORD)v8 << 8) + (v8 >> 8))
                                                              / 31) )
        {
          v3 = 29;
          v7[6] = (unsigned int)"incorrect header check";
          *(_DWORD *)v2 = 29;
          continue;
        }

        if ( (v8 & 0xF) != 8 )
        {
LABEL_x402F8:
          v3 = 29;
          v7[6] = (unsigned int)"unknown compression method";
          *(_DWORD *)v2 = 29;
          continue;
        }

        v8 >>= 4;
        v108 = *((_DWORD *)v2 + 9);
        v109 = (v8 & 0xF) + 8;
        if ( v108 )
        {
          if ( v109 > v108 )
          {
            v4 -= 4;
            v3 = 29;
            v7[6] = (unsigned int)"invalid window size";
            *(_DWORD *)v2 = 29;
            continue;
          }
        }
        else
        {
          *((_DWORD *)v2 + 9) = v109;
        }

        *((_DWORD *)v2 + 5) = 1 << v109;
        v284 = v7;
        v110 = adler32(0, 0);
        v7 = v284;
        if ( (v8 & 0x200) != 0 )
        {
          v3 = 9;
        }
        else
        {
          v3 = 11;
        }

        v8 = 0;
        *((_DWORD *)v2 + 6) = v110;
        v4 = 0;
        v284[12] = v110;
        *(_DWORD *)v2 = v3;
        continue;

      case 1:
        if ( v4 > 15 )
        {
          goto LABEL_x402EA;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v111 = v6;
        while ( 1 )
        {
          v112 = *v111++;
          --v9;
          v6 = v111;
          v113 = v112 << v4;
          v4 += 8;
          v8 += v113;
          if ( v4 > 15 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x402EA:
        *((_DWORD *)v2 + 4) = v8;
        if ( (unsigned __int8)v8 != 8 )
        {
          goto LABEL_x402F8;
        }

        if ( (v8 & 0xE000) != 0 )
        {
          v3 = 29;
          v7[6] = (unsigned int)"unknown header flags set";
          *(_DWORD *)v2 = 29;
          continue;
        }

        v269 = *((int **)v2 + 8);
        if ( v269 )
        {
          *v269 = (v8 >> 8) & 1;
        }

        if ( (v8 & 0x200) != 0 )
        {
          v274 = *((_DWORD *)v2 + 6);
          v296 = v7;
          LOWORD(v322[0]) = v8;
          v275 = crc32(v274, v322);
          v7 = v296;
          *((_DWORD *)v2 + 6) = v275;
        }

        v4 = 0;
        *(_DWORD *)v2 = 2;
        v8 = 0;

LABEL_x3FFAA:
        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v66 = v6;
        while ( 1 )
        {
          v67 = *v66++;
          --v9;
          v6 = v66;
          v68 = v67 << v4;
          v4 += 8;
          v8 += v68;
          if ( v4 > 31 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x3FFD2:
        v69 = *((_DWORD *)v2 + 8);
        if ( v69 )
        {
          *(_DWORD *)(v69 + 4) = v8;
        }

        if ( (*((_DWORD *)v2 + 4) & 0x200) != 0 )
        {
          v258 = *((_DWORD *)v2 + 6);
          v294 = v7;
          v322[0] = v8;
          v259 = crc32(v258, v322);
          v7 = v294;
          *((_DWORD *)v2 + 6) = v259;
        }

        v8 = 0;
        v4 = 0;
        *(_DWORD *)v2 = 3;

LABEL_x3FFF2:
        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v70 = v6;
        while ( 1 )
        {
          v71 = *v70++;
          --v9;
          v6 = v70;
          v72 = v71 << v4;
          v4 += 8;
          v8 += v72;
          if ( v4 > 15 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x4001A:
        v73 = *((_DWORD *)v2 + 8);
        if ( v73 )
        {
          *(_DWORD *)(v73 + 8) = (unsigned __int8)v8;
          *(_DWORD *)(v73 + 12) = v8 >> 8;
        }

        v74 = *((_DWORD *)v2 + 4);
        v75 = v74;
        if ( (v74 & 0x200) != 0 )
        {
          v246 = *((_DWORD *)v2 + 6);
          v292 = v7;
          LOWORD(v322[0]) = v8;
          v247 = crc32(v246, v322);
          v74 = *((_DWORD *)v2 + 4);
          *((_DWORD *)v2 + 6) = v247;
          v7 = v292;
          v75 = v74;
        }

        *(_DWORD *)v2 = 4;
        if ( (v74 & 0x400) != 0 )
        {
          v4 = 0;
          v8 = 0;

LABEL_x40052:
          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }

          v76 = v6;
          while ( 1 )
          {
            v77 = *v76++;
            --v9;
            v6 = v76;
            v78 = v77 << v4;
            v4 += 8;
            v8 += v78;
            if ( v4 > 15 )
            {
              break;
            }

            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }
          }

LABEL_x4007E:
          v79 = *((_DWORD *)v2 + 8);
          *((_DWORD *)v2 + 16) = v8;
          if ( v79 )
          {
            *(_DWORD *)(v79 + 20) = v8;
          }

          if ( (v74 & 0x200) != 0 )
          {
            v260 = *((_DWORD *)v2 + 6);
            LOWORD(v322[0]) = v8;
            v295 = v7;
            v8 = 0;
            v261 = crc32(v260, v322);
            v75 = *((_DWORD *)v2 + 4);
            v4 = 0;
            *((_DWORD *)v2 + 6) = v261;
            v7 = v295;
            v80 = v75 & 0x400;
          }
          else
          {
            v8 = 0;
            v75 = v74;
            v80 = v74 & 0x400;
            v4 = 0;
          }
        }
        else
        {
          v4 = 0;
          v8 = 0;

LABEL_x40A3A:
          v203 = *((_DWORD *)v2 + 8);
          v80 = v203;
          if ( v203 )
          {
            v80 = 0;
            *(_DWORD *)(v203 + 16) = 0;
          }
        }

        *(_DWORD *)v2 = 5;

LABEL_x400A4:
        if ( v80 )
        {
          v81 = *((_DWORD *)v2 + 16);
          if ( v9 >= v81 )
          {
            v82 = *((_DWORD *)v2 + 16);
          }
          else
          {
            v82 = v9;
          }

          if ( v82 )
          {
            v83 = *((_DWORD **)v2 + 8);
            if ( v83 )
            {
              v84 = v83[4];
              if ( v84 )
              {
                v85 = v83[5];
                v86 = v83[6];
                v283 = v7;
                v87 = v85 - v81;
                v88 = (void *)(v84 + v87);
                if ( v82 + v87 <= v86 )
                {
                  v89 = v82;
                }
                else
                {
                  v89 = v86 - v87;
                }

                memcpy(v88, v6, v89);
                v75 = *((_DWORD *)v2 + 4);
                v7 = v283;
              }
            }

            if ( (v75 & 0x200) != 0 )
            {
              v293 = v7;
              v257 = crc32(*((_DWORD *)v2 + 6), v6);
              v7 = v293;
              *((_DWORD *)v2 + 6) = v257;
            }

            v9 -= v82;
            v6 += v82;
            v81 = *((_DWORD *)v2 + 16) - v82;
            *((_DWORD *)v2 + 16) = v81;
          }

          if ( v81 )
          {
            goto LABEL_x40A4E;
          }

          v75 = *((_DWORD *)v2 + 4);
        }

        *((_DWORD *)v2 + 16) = 0;
        v90 = v75 & 0x800;
        *(_DWORD *)v2 = 6;
        if ( (v75 & 0x800) != 0 )
        {
LABEL_x409D0:
          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }

          v195 = 0;
          do
          {
            v196 = *((_DWORD *)v2 + 8);
            v197 = v6[v195++];
            if ( v196 )
            {
              v198 = *(_DWORD *)(v196 + 28);
              if ( v198 )
              {
                v199 = *(_DWORD *)(v196 + 32);
                v200 = *((_DWORD *)v2 + 16);
                if ( v200 < v199 )
                {
                  *(_BYTE *)(v198 + v200) = v197;
                  *((_DWORD *)v2 + 16) = v200 + 1;
                }
              }
            }

            v201 = 1;
            if ( v197 )
            {
              v201 = v195 >= v9;
            }
          }
          while ( !v201 );

          if ( (*((_DWORD *)v2 + 4) & 0x200) != 0 )
          {
            v291 = v7;
            v245 = crc32(*((_DWORD *)v2 + 6), v6);
            v7 = v291;
            *((_DWORD *)v2 + 6) = v245;
          }

          v9 -= v195;
          v6 += v195;
          if ( v197 )
          {
            goto LABEL_x40A4E;
          }

          v75 = *((_DWORD *)v2 + 4);
        }
        else
        {
LABEL_x40116:
          v91 = *((_DWORD *)v2 + 8);
          if ( v91 )
          {
            *(_DWORD *)(v91 + 28) = v90;
          }
        }

        *(_DWORD *)v2 = 7;
        v92 = v75 & 0x1000;
        *((_DWORD *)v2 + 16) = 0;
        if ( (v75 & 0x1000) != 0 )
        {
LABEL_x4013C:
          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }

          v93 = 0;
          do
          {
            v94 = *((_DWORD *)v2 + 8);
            v95 = v6[v93++];
            if ( v94 )
            {
              v96 = *(_DWORD *)(v94 + 36);
              if ( v96 )
              {
                v97 = *(_DWORD *)(v94 + 40);
                v98 = *((_DWORD *)v2 + 16);
                if ( v98 < v97 )
                {
                  *(_BYTE *)(v96 + v98) = v95;
                  *((_DWORD *)v2 + 16) = v98 + 1;
                }
              }
            }

            v99 = 1;
            if ( v95 )
            {
              v99 = v93 >= v9;
            }
          }
          while ( !v99 );

          if ( (*((_DWORD *)v2 + 4) & 0x200) != 0 )
          {
            v289 = v7;
            v242 = crc32(*((_DWORD *)v2 + 6), v6);
            v7 = v289;
            *((_DWORD *)v2 + 6) = v242;
          }

          v9 -= v93;
          v6 += v93;
          if ( v95 )
          {
            goto LABEL_x40A4E;
          }

          v75 = *((_DWORD *)v2 + 4);
        }
        else
        {
LABEL_x40A2A:
          v202 = *((_DWORD *)v2 + 8);
          if ( v202 )
          {
            *(_DWORD *)(v202 + 36) = v92;
          }
        }

        *(_DWORD *)v2 = 8;

LABEL_x4018E:
        if ( (v75 & 0x200) != 0 )
        {
          if ( v4 <= 15 )
          {
            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }

            v100 = v6;
            while ( 1 )
            {
              v101 = *v100++;
              --v9;
              v6 = v100;
              v102 = v101 << v4;
              v4 += 8;
              v8 += v102;
              if ( v4 > 15 )
              {
                break;
              }

              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }
            }
          }

          if ( *((unsigned __int16 *)v2 + 12) != v8 )
          {
            v3 = 29;
            v7[6] = (unsigned int)"header crc mismatch";
            *(_DWORD *)v2 = 29;
            continue;
          }

          v4 = 0;
          v8 = 0;
        }

        v204 = *((_DWORD *)v2 + 8);
        if ( v204 )
        {
          *(_DWORD *)(v204 + 44) = (v75 >> 9) & 1;
          *(_DWORD *)(v204 + 48) = 1;
        }

        v288 = v7;
        v205 = crc32(0, 0);
        v7 = v288;
        *((_DWORD *)v2 + 6) = v205;
        v3 = 11;
        v288[12] = v205;
        *(_DWORD *)v2 = 11;
        continue;

      case 2:
        if ( v4 <= 31 )
        {
          goto LABEL_x3FFAA;
        }

        goto LABEL_x3FFD2;

      case 3:
        if ( v4 > 15 )
        {
          goto LABEL_x4001A;
        }

        goto LABEL_x3FFF2;

      case 4:
        v74 = *((_DWORD *)v2 + 4);
        v75 = v74;
        if ( (v74 & 0x400) == 0 )
        {
          goto LABEL_x40A3A;
        }

        if ( v4 > 15 )
        {
          goto LABEL_x4007E;
        }

        goto LABEL_x40052;

      case 5:
        v75 = *((_DWORD *)v2 + 4);
        v80 = v75 & 0x400;
        goto LABEL_x400A4;

      case 6:
        v75 = *((_DWORD *)v2 + 4);
        v90 = v75 & 0x800;
        if ( (v75 & 0x800) != 0 )
        {
          goto LABEL_x409D0;
        }

        goto LABEL_x40116;

      case 7:
        v75 = *((_DWORD *)v2 + 4);
        v92 = v75 & 0x1000;
        if ( (v75 & 0x1000) != 0 )
        {
          goto LABEL_x4013C;
        }

        goto LABEL_x40A2A;

      case 8:
        v75 = *((_DWORD *)v2 + 4);
        goto LABEL_x4018E;

      case 9:
        if ( v4 > 31 )
        {
          goto LABEL_x3FC5A;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v10 = v6;
        while ( 1 )
        {
          v11 = *v10++;
          --v9;
          v6 = v10;
          v12 = v11 << v4;
          v4 += 8;
          v8 += v12;
          if ( v4 > 31 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x3FC5A:
        v13 = HIBYTE(v8) + (v8 << 24);
        v14 = (v8 >> 8) & 0xFF00;
        v15 = v8 & 0xFF00;
        v8 = 0;
        v16 = v13 + v14 + (v15 << 8);
        v4 = 0;
        *((_DWORD *)v2 + 6) = v16;
        v7[12] = v16;
        *(_DWORD *)v2 = 10;

LABEL_x3FC88:
        if ( !*((_DWORD *)v2 + 3) )
        {
          v270 = v9;
          v271 = v8;
          v272 = v7;
          v273 = v6;
          v272[3] = (unsigned int)dest;
          v64 = 2;
          v272[4] = n;
          *v272 = (unsigned int)v273;
          v272[1] = v270;
          *((_DWORD *)v2 + 14) = v271;
          *((_DWORD *)v2 + 15) = v4;
          return v64;
        }

        v282 = v7;
        v17 = adler32(0, 0);
        v7 = v282;
        *((_DWORD *)v2 + 6) = v17;
        v282[12] = v17;
        *(_DWORD *)v2 = 11;

LABEL_x3FCB2:
        if ( v312 <= 1 )
        {
          goto LABEL_x40A4E;
        }

LABEL_x3FCBA:
        if ( *((_DWORD *)v2 + 1) )
        {
          v3 = 26;
          v8 >>= v4 & 7;
          v4 &= 4294967288u;
          *(_DWORD *)v2 = 26;
          continue;
        }

        if ( v4 <= 2 )
        {
          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }

          v18 = *v6++;
          --v9;
          v19 = v18 << v4;
          v4 += 8;
          v8 += v19;
        }

        *((_DWORD *)v2 + 1) = v8 & 1;
        v20 = (v8 >> 1) & 3;
        switch ( v20 )
        {
          case 2:
            v3 = 16;
            *(_DWORD *)v2 = 16;
            break;

          case 3:
            v3 = 29;
            v7[6] = (unsigned int)"invalid block type";
            *(_DWORD *)v2 = 29;
            break;

          case 1:
            *((_DWORD *)v2 + 19) = "`\a";
            v3 = 19;
            *((_DWORD *)v2 + 20) = &distfix_6142;
            *((_DWORD *)v2 + 21) = 9;
            *((_DWORD *)v2 + 22) = 5;
            *(_DWORD *)v2 = 19;
            if ( a2 == 6 )
            {
              v114 = v9;
              v115 = v8 >> 3;
              v116 = v7;
              v4 -= 3;
              v117 = v6;
              v64 = v306;
              goto LABEL_x40332;
            }

            break;

          default:
            v3 = 13;
            *(_DWORD *)v2 = 13;
            break;
        }

        v8 >>= 3;
        v4 -= 3;
        continue;

      case 10:
        goto LABEL_x3FC88;

      case 11:
        goto LABEL_x3FCB2;

      case 12:
        goto LABEL_x3FCBA;

      case 13:
        v132 = v4 & 7;
        v4 &= 4294967288u;
        v8 >>= v132;
        if ( v4 > 31 )
        {
          goto LABEL_x4045C;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v133 = v6;
        while ( 1 )
        {
          v134 = *v133++;
          --v9;
          v6 = v133;
          v135 = v134 << v4;
          v4 += 8;
          v8 += v135;
          if ( v4 > 31 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x4045C:
        v136 = (unsigned __int16)v8;
        if ( (unsigned __int16)v8 != (HIWORD(v8) ^ 0xFFFF) )
        {
          v3 = 29;
          v7[6] = (unsigned int)"invalid stored block lengths";
          *(_DWORD *)v2 = 29;
          continue;
        }

        *((_DWORD *)v2 + 16) = (unsigned __int16)v8;
        *(_DWORD *)v2 = 14;
        if ( a2 != 6 )
        {
          v4 = 0;
          v8 = 0;

LABEL_x40488:
          *(_DWORD *)v2 = 15;

LABEL_x4048E:
          if ( !v136 )
          {
            v3 = 11;
            *(_DWORD *)v2 = 11;
            continue;
          }

          if ( v9 < v136 )
          {
            v136 = v9;
          }

          if ( v136 >= n )
          {
            v136 = n;
          }

          if ( v136 )
          {
            v285 = v7;
            v9 -= v136;
            memcpy(dest, v6, v136);
            v6 += v136;
            n -= v136;
            v3 = *(_DWORD *)v2;
            *((_DWORD *)v2 + 16) -= v136;
            v7 = v285;
            dest += v136;
            continue;
          }

LABEL_x40A4E:
          v114 = v9;
          v115 = v8;
          v116 = v7;
          v117 = v6;
          v64 = v306;
          goto LABEL_x40332;
        }

        v4 = 0;
        v114 = v9;
        v116 = v7;
        v115 = 0;
        v117 = v6;
        v64 = v306;
        break;

      case 14:
        v136 = *((_DWORD *)v2 + 16);
        goto LABEL_x40488;

      case 15:
        v136 = *((_DWORD *)v2 + 16);
        goto LABEL_x4048E;

      case 16:
        if ( v4 > 13 )
        {
          goto LABEL_x4051A;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v137 = v6;
        while ( 1 )
        {
          v138 = *v137++;
          --v9;
          v6 = v137;
          v139 = v138 << v4;
          v4 += 8;
          v8 += v139;
          if ( v4 > 13 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x4051A:
        v140 = (v8 & 0x1F) + 257;
        v141 = ((v8 >> 5) & 0x1F) + 1;
        v142 = ((v8 >> 10) & 0xF) + 4;
        v4 -= 14;
        *((_DWORD *)v2 + 24) = v140;
        v8 >>= 14;
        *((_DWORD *)v2 + 25) = v141;
        *((_DWORD *)v2 + 23) = v142;
        if ( v140 > 286 || v141 > 30 )
        {
          v3 = 29;
          v7[6] = (unsigned int)"too many length or distance symbols";
          *(_DWORD *)v2 = 29;
          continue;
        }

        v143 = 0;
        *((_DWORD *)v2 + 26) = 0;
        *(_DWORD *)v2 = 17;

LABEL_x4056E:
        v144 = (char *)&order_6170 + 2 * v143 - 2;
        do
        {
          ++v143;
          if ( v4 <= 2 )
          {
            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }

            v145 = *v6++;
            --v9;
            v146 = v145 << v4;
            v4 += 8;
            v8 += v146;
          }

          v147 = *((unsigned __int16 *)v144 + 1);
          v144 += 2;
          v148 = v8 & 7;
          v4 -= 3;
          *((_DWORD *)v2 + 26) = v143;
          v8 >>= 3;
          *(_WORD *)&v2[2 * v147 + 112] = v148;
        }
        while ( v143 < v142 );

LABEL_x405B6:
        if ( v143 <= 18 )
        {
          v149 = (char *)&order_6170 + 2 * v143 - 2;
          do
          {
            v150 = *((unsigned __int16 *)v149 + 1);
            v149 += 2;
            *(_WORD *)&v2[2 * v150 + 112] = 0;
          }
          while ( v149 != (char *)&unk_54B6C );

          *((_DWORD *)v2 + 26) = 19;
        }

        *((_DWORD *)v2 + 27) = v2 + 1328;
        *((_DWORD *)v2 + 19) = v2 + 1328;
        *((_DWORD *)v2 + 21) = 7;
        v286 = v7;
        v151 = inflate_table(0, v2 + 112, 19, v2 + 108, v2 + 84, v2 + 752);
        v7 = v286;
        v306 = v151;
        if ( v151 )
        {
          v3 = 29;
          v286[6] = (unsigned int)"invalid code lengths set";
          *(_DWORD *)v2 = 29;
          continue;
        }

        v152 = 0;
        *((_DWORD *)v2 + 26) = 0;
        *(_DWORD *)v2 = 18;

LABEL_x4062E:
        v313 = *((unsigned __int8 **)v2 + 24);
        v309 = v7;
        v153 = (unsigned int)&v313[*((_DWORD *)v2 + 25)];
        v300 = v153;
        while ( v152 < v153 )
        {
          v154 = *((_DWORD *)v2 + 19);
          v155 = (1 << *((_DWORD *)v2 + 21)) - 1;
          v156 = v154 + 4 * (v8 & v155);
          v157 = *(unsigned __int8 *)(v156 + 1);
          v158 = *(unsigned __int16 *)(v156 + 2);
          if ( v4 < v157 )
          {
            if ( !v9 )
            {
              goto LABEL_x40ABE;
            }

            v159 = v6;
            while ( 1 )
            {
              v160 = *v159++;
              --v9;
              v6 = v159;
              v161 = v160 << v4;
              v4 += 8;
              v8 += v161;
              v162 = v154 + 4 * (v8 & v155);
              v157 = *(unsigned __int8 *)(v162 + 1);
              v158 = *(unsigned __int16 *)(v162 + 2);
              if ( v157 <= v4 )
              {
                break;
              }

              if ( !v9 )
              {
                goto LABEL_x40ABE;
              }
            }
          }

          if ( v158 <= 15 )
          {
            v241 = v152 + 56;
            ++v152;
            *(_WORD *)&v2[2 * v241] = v158;
            v8 >>= v157;
            v4 -= v157;
            *((_DWORD *)v2 + 26) = v152;
            v153 = v300;
          }
          else
          {
            if ( v158 == 16 )
            {
              if ( v4 < v157 + 2 )
              {
                if ( !v9 )
                {
                  goto LABEL_x40ABE;
                }

                v262 = v6;
                while ( 1 )
                {
                  v263 = *v262++;
                  --v9;
                  v6 = v262;
                  v264 = v263 << v4;
                  v4 += 8;
                  v8 += v264;
                  if ( v4 >= v157 + 2 )
                  {
                    break;
                  }

                  if ( !v9 )
                  {
                    goto LABEL_x40ABE;
                  }
                }
              }

              v8 >>= v157;
              v4 -= v157;
              if ( !v152 )
              {
LABEL_x412A0:
                v7 = v309;
                v309[6] = (unsigned int)"invalid bit length repeat";
                v3 = 29;
                *(_DWORD *)v2 = 29;
                goto LABEL_x3FBEA;
              }

              v4 -= 2;
              v169 = *(_WORD *)&v2[2 * v152 + 110];
              v168 = (v8 & 3) + 3;
              v8 >>= 2;
            }

            else if ( v158 == 17 )
            {
              if ( v4 < v157 + 3 )
              {
                if ( !v9 )
                {
LABEL_x40ABE:
                  v117 = v6;
                  v114 = v9;
                  v64 = v306;
                  v115 = v8;
                  v116 = v309;
                  goto LABEL_x40332;
                }

                v265 = v6;
                while ( 1 )
                {
                  v266 = *v265++;
                  --v9;
                  v6 = v265;
                  v267 = v266 << v4;
                  v4 += 8;
                  v8 += v267;
                  if ( v4 >= v157 + 3 )
                  {
                    break;
                  }

                  if ( !v9 )
                  {
                    goto LABEL_x40ABE;
                  }
                }
              }

              v268 = v8 >> v157;
              v4 += -3 - v157;
              v168 = (v268 & 7) + 3;
              v8 = v268 >> 3;
              v169 = 0;
            }
            else
            {
              if ( v4 < v157 + 7 )
              {
                if ( !v9 )
                {
                  goto LABEL_x40ABE;
                }

                v163 = v6;
                while ( 1 )
                {
                  v164 = *v163++;
                  --v9;
                  v6 = v163;
                  v165 = v164 << v4;
                  v4 += 8;
                  v8 += v165;
                  if ( v4 >= v157 + 7 )
                  {
                    break;
                  }

                  if ( !v9 )
                  {
                    goto LABEL_x40ABE;
                  }
                }
              }

              v166 = v8 >> v157;
              v167 = v166 & 0x7F;
              v8 = v166 >> 7;
              v4 += -7 - v157;
              v168 = v167 + 11;
              v169 = 0;
            }

            v318 = v168 + v152;
            if ( v168 + v152 > v300 )
            {
              goto LABEL_x412A0;
            }

            v170 = v168 - 1;
            v171 = ((unsigned int)&v2[2 * v152 + 112] >> 1) & 1;
            if ( v168 < v171 )
            {
              v171 = v168;
            }

            if ( (v171 & 1) != 0 )
            {
              v172 = v152;
              v173 = &v2[2 * v152 + 110];
              do
              {
                ++v172;
                *((_WORD *)v173 + 1) = v169;
                v173 += 2;
                --v170;
              }
              while ( v171 > v172 - v152 );
            }
            else
            {
              v172 = v152;
            }

            v321 = v168 - v171;
            v316 = (v168 - v171) >> 1;
            v320 = 2 * v316;
            if ( !v316 )
            {
              goto LABEL_x407D6;
            }

            v174 = v169 | (v169 << 16);
            v175 = (v168 - v171) >> 1;
            v176 = (int *)&v2[2 * v152 + 112 + 2 * v171];
            if ( v316 <= 8 )
            {
              v179 = 0;
            }
            else
            {
              v177 = v176 + 8;
              v178 = 0;
              do
              {
                v179 = v178 + 8;
                v99 = v178 + 9 >= v316 - 7;
                __pld(v177 + 32);
                *(v177 - 8) = v174;
                v176 = v177;
                *(v177 - 7) = v174;
                v178 += 8;
                *(v177 - 6) = v174;
                *(v177 - 5) = v174;
                *(v177 - 4) = v174;
                *(v177 - 3) = v174;
                *(v177 - 2) = v174;
                *(v177 - 1) = v174;
                v177 += 8;
              }
              while ( !v99 );

              v175 = v316;
            }

            do
            {
              ++v179;
              *v176++ = v174;
            }
            while ( v175 > v179 );

            v170 -= v320;
            v172 += v320;
            if ( v321 != v320 )
            {
LABEL_x407D6:
              if ( v170 > 15 )
              {
                v180 = v172 + 56;
                v181 = (unsigned __int16 *)&v2[2 * v172 + 112];
                do
                {
                  v170 -= 16;
                  *v181 = v169;
                  v172 += 16;
                  __pld(&v2[2 * v180 + 80]);
                  v181[1] = v169;
                  v180 = v172 + 56;
                  v181[2] = v169;
                  v181[3] = v169;
                  v181[4] = v169;
                  v181[5] = v169;
                  v181[6] = v169;
                  v181[7] = v169;
                  v181[8] = v169;
                  v181[9] = v169;
                  v181[10] = v169;
                  v181[11] = v169;
                  v181[12] = v169;
                  v181[13] = v169;
                  v181[14] = v169;
                  v181[15] = v169;
                  v181 += 16;
                }
                while ( v170 > 15 );
              }

              v182 = &v2[2 * v172 + 110];
              do
              {
                *((_WORD *)v182 + 1) = v169;
                v182 += 2;
              }
              while ( v182 != &v2[2 * v172 + 112 + 2 * v170] );
            }

            v152 = v318;
            v153 = v300;
            *((_DWORD *)v2 + 26) = v318;
          }
        }

        v7 = v309;
        if ( !*((_WORD *)v2 + 312) )
        {
          v3 = 29;
          v309[6] = (unsigned int)"invalid code -- missing end-of-block";
          *(_DWORD *)v2 = 29;
          continue;
        }

        *((_DWORD *)v2 + 27) = v2 + 1328;
        *((_DWORD *)v2 + 19) = v2 + 1328;
        *((_DWORD *)v2 + 21) = 9;
        v278 = inflate_table(1, v2 + 112, v313, v2 + 108, v2 + 84, v2 + 752);
        v7 = v309;
        v306 = v278;
        if ( v278 )
        {
          v3 = 29;
          v309[6] = (unsigned int)"invalid literal/lengths set";
          *(_DWORD *)v2 = 29;
          continue;
        }

        v279 = *((_DWORD *)v2 + 24);
        v280 = *((_DWORD *)v2 + 27);
        *((_DWORD *)v2 + 22) = 6;
        *((_DWORD *)v2 + 20) = v280;
        v281 = inflate_table(2, &v2[2 * v279 + 112], *((_DWORD *)v2 + 25), v2 + 108, v2 + 88, v2 + 752);
        v7 = v309;
        v306 = v281;
        if ( v281 )
        {
          v3 = 29;
          v309[6] = (unsigned int)"invalid distances set";
          *(_DWORD *)v2 = 29;
          continue;
        }

        *(_DWORD *)v2 = 19;
        if ( a2 == 6 )
        {
          goto LABEL_x40A4E;
        }

LABEL_x3FDD8:
        *(_DWORD *)v2 = 20;

LABEL_x3FDDE:
        v29 = n > 258;
        if ( n >= 258 )
        {
          v29 = v9 > 5;
        }

        if ( !v29 )
        {
          v30 = *((_DWORD *)v2 + 21);
          v31 = *((_DWORD *)v2 + 19);
          *((_DWORD *)v2 + 1777) = 0;
          v298 = (unsigned int *)(v2 + 7108);
          v32 = (1 << v30) - 1;
          v33 = (unsigned __int8 *)(v31 + 4 * (v8 & v32));
          v34 = *v33;
          v35 = v33[1];
          v36 = *((unsigned __int16 *)v33 + 1);
          if ( v4 < v35 )
          {
            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }

            v37 = v6;
            while ( 1 )
            {
              v38 = *v37++;
              --v9;
              v6 = v37;
              v39 = v38 << v4;
              v4 += 8;
              v8 += v39;
              v40 = (unsigned __int8 *)(v31 + 4 * (v8 & v32));
              v34 = *v40;
              v35 = v40[1];
              v36 = *((unsigned __int16 *)v40 + 1);
              if ( v35 <= v4 )
              {
                break;
              }

              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }
            }
          }

          if ( !v34 )
          {
            v8 >>= v35;
            v4 -= v35;
            *((_DWORD *)v2 + 16) = v36;
            *v298 = v35;

LABEL_x3FE6C:
            v3 = 25;
            *(_DWORD *)v2 = 25;
            continue;
          }

          if ( (v34 & 0xF0) != 0 )
          {
            v8 >>= v35;
            v4 -= v35;
            *((_DWORD *)v2 + 16) = v36;
            *v298 = v35;
          }
          else
          {
            v311 = (1 << (v35 + v34)) - 1;
            v248 = (unsigned __int8 *)(v31 + 4 * (((v311 & v8) >> v35) + v36));
            v34 = *v248;
            v249 = v248[1];
            v250 = *((unsigned __int16 *)v248 + 1);
            v251 = v35 + v249;
            if ( v4 < v35 + v249 )
            {
              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }

              v315 = v7;
              v252 = v6;
              v313 = v2;
              while ( 1 )
              {
                v253 = *v252++;
                --v9;
                v6 = v252;
                v254 = v253 << v4;
                v4 += 8;
                v8 += v254;
                v255 = (unsigned __int8 *)(v31 + 4 * (((v8 & v311) >> v35) + v36));
                v34 = *v255;
                v249 = v255[1];
                v256 = *((unsigned __int16 *)v255 + 1);
                v251 = v249 + v35;
                if ( v249 + v35 <= v4 )
                {
                  break;
                }

                if ( !v9 )
                {
                  v117 = v252;
                  v114 = 0;
                  v64 = v306;
                  v115 = v8;
                  v2 = v313;
                  v116 = v315;
                  goto LABEL_x40332;
                }
              }

              v250 = v256;
              v2 = v313;
            }

            v4 = v4 - v35 - v249;
            v8 = v8 >> v35 >> v249;
            *((_DWORD *)v2 + 16) = v250;
            *v298 = v251;
            if ( !v34 )
            {
              goto LABEL_x3FE6C;
            }
          }

          if ( (v34 & 0x20) != 0 )
          {
            *(_DWORD *)v2 = 11;
            *v298 = -1;
            v3 = 11;
            continue;
          }

          if ( (v34 & 0x40) != 0 )
          {
            v3 = 29;
            v7[6] = (unsigned int)"invalid literal/length code";
            *(_DWORD *)v2 = 29;
            continue;
          }

          v41 = v34 & 0xF;
          *((_DWORD *)v2 + 18) = v41;
          *(_DWORD *)v2 = 21;
          if ( v41 )
          {
LABEL_x40C24:
            if ( v4 < v41 )
            {
              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }

              v231 = v6;
              while ( 1 )
              {
                v232 = *v231++;
                --v9;
                v6 = v231;
                v233 = v232 << v4;
                v4 += 8;
                v8 += v233;
                if ( v4 >= v41 )
                {
                  break;
                }

                if ( !v9 )
                {
                  goto LABEL_x40A4E;
                }
              }
            }

            v43 = v2 + 7104;
            v4 -= v41;
            v234 = v8 & ((1 << v41) - 1);
            v8 >>= v41;
            v42 = v234 + *((_DWORD *)v2 + 16);
            v235 = v41 + *((_DWORD *)v2 + 1777);
            *((_DWORD *)v2 + 16) = v42;
            *((_DWORD *)v2 + 1777) = v235;
          }
          else
          {
LABEL_x3FE88:
            v42 = *((_DWORD *)v2 + 16);
            v43 = v2 + 7104;
          }

          *((_DWORD *)v43 + 2) = v42;
          *(_DWORD *)v2 = 22;

LABEL_x3FE98:
          v44 = *((_DWORD *)v2 + 20);
          v45 = (1 << *((_DWORD *)v2 + 22)) - 1;
          v46 = (char *)(v44 + 4 * (v8 & v45));
          v47 = *v46;
          v48 = (unsigned __int8)v46[1];
          v49 = *((unsigned __int16 *)v46 + 1);
          v50 = v48;
          if ( v4 < v48 )
          {
            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }

            v51 = v6;
            while ( 1 )
            {
              v52 = *v51++;
              --v9;
              v6 = v51;
              v53 = v52 << v4;
              v4 += 8;
              v8 += v53;
              v54 = (char *)(v44 + 4 * (v8 & v45));
              v47 = *v54;
              v48 = (unsigned __int8)v54[1];
              v49 = *((unsigned __int16 *)v54 + 1);
              v50 = v48;
              if ( v48 <= v4 )
              {
                break;
              }

              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }
            }
          }

          if ( (v47 & 0xF0) != 0 )
          {
            v62 = v2 + 7108;
            v63 = *((_DWORD *)v2 + 1777);
          }
          else
          {
            v55 = v48;
            v307 = v49;
            v299 = (1 << (v48 + v47)) - 1;
            v56 = (char *)(v44 + 4 * (((v299 & v8) >> v48) + v49));
            v47 = *v56;
            v48 = (unsigned __int8)v56[1];
            v49 = *((unsigned __int16 *)v56 + 1);
            if ( v4 < v55 + v48 )
            {
              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }

              v313 = v2;
              v57 = v6;
              v58 = v307;
              v308 = v7;
              while ( 1 )
              {
                v59 = *v57++;
                --v9;
                v6 = v57;
                v60 = v59 << v4;
                v4 += 8;
                v8 += v60;
                v61 = (char *)(v44 + 4 * (((v8 & v299) >> v55) + v58));
                v47 = *v61;
                v48 = (unsigned __int8)v61[1];
                v49 = *((unsigned __int16 *)v61 + 1);
                if ( v48 + v55 <= v4 )
                {
                  break;
                }

                if ( !v9 )
                {
                  v117 = v57;
                  v114 = 0;
                  v64 = v306;
                  v115 = v8;
                  v2 = v313;
                  v116 = v308;
                  goto LABEL_x40332;
                }
              }

              v2 = v313;
            }

            v4 -= v50;
            v8 >>= v55;
            v62 = v2 + 7108;
            v63 = v55 + *((_DWORD *)v2 + 1777);
          }

          v8 >>= v48;
          v4 -= v48;
          *v62 = v63 + v48;
          if ( (v47 & 0x40) != 0 )
          {
            v3 = 29;
            v7[6] = (unsigned int)"invalid distance code";
            *(_DWORD *)v2 = 29;
            continue;
          }

          v21 = v47 & 0xF;
          *((_DWORD *)v2 + 18) = v21;
          *((_DWORD *)v2 + 17) = v49;
          *(_DWORD *)v2 = 23;
          if ( v21 )
          {
LABEL_x3FD36:
            if ( v4 < v21 )
            {
              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }

              v22 = v6;
              while ( 1 )
              {
                v23 = *v22++;
                --v9;
                v6 = v22;
                v24 = v23 << v4;
                v4 += 8;
                v8 += v24;
                if ( v4 >= v21 )
                {
                  break;
                }

                if ( !v9 )
                {
                  goto LABEL_x40A4E;
                }
              }
            }

            v4 -= v21;
            v25 = v8 & ((1 << v21) - 1);
            v8 >>= v21;
            v26 = v21 + *((_DWORD *)v2 + 1777);
            *((_DWORD *)v2 + 17) += v25;
            *((_DWORD *)v2 + 1777) = v26;
          }

LABEL_x3FD86:
          *(_DWORD *)v2 = 24;

LABEL_x3FD8C:
          if ( !n )
          {
            goto LABEL_x40A4E;
          }

          v27 = *((_DWORD *)v2 + 17);
          if ( v303 - n >= v27 )
          {
            v206 = dest;
            v28 = *((_DWORD *)v2 + 16);
            v313 = &dest[-v27];
            v207 = v28;
          }
          else
          {
            v28 = v27 - (v303 - n);
            if ( v28 > *((_DWORD *)v2 + 11) && *((_DWORD *)v2 + 1776) )
            {
              v3 = 29;
              v7[6] = (unsigned int)"invalid distance too far back";
              *(_DWORD *)v2 = 29;
              continue;
            }

            v236 = *((_DWORD *)v2 + 12);
            v206 = dest;
            v237 = v28 > v236;
            if ( v28 <= v236 )
            {
              v239 = (unsigned __int8 *)(v236 - v28);
              v238 = *((_DWORD *)v2 + 13);
            }
            else
            {
              v238 = *((_DWORD *)v2 + 10);
              v28 -= v236;
              v239 = *((unsigned __int8 **)v2 + 13);
            }

            if ( v237 )
            {
              v240 = (unsigned __int8 *)(v238 - v28);
              v239 = &v240[(_DWORD)v239];
            }
            else
            {
              v240 = &v239[v238];
            }

            if ( v237 )
            {
              v313 = v239;
            }

            v207 = *((_DWORD *)v2 + 16);
            if ( !v237 )
            {
              v313 = v240;
            }

            if ( v28 >= v207 )
            {
              v28 = *((_DWORD *)v2 + 16);
            }
          }

          v208 = v206 + 4;
          v209 = n;
          if ( v28 < n )
          {
            v209 = v28;
          }

          v310 = v209;
          v210 = v313 >= v208;
          if ( v313 < v208 )
          {
            v210 = dest >= v313 + 4;
          }

          v211 = v210;
          if ( v209 <= 3 )
          {
            v211 = 0;
          }

          v212 = v209 >> 2;
          if ( (((unsigned __int8)v313 | (unsigned __int8)dest) & 3) != 0 )
          {
            v213 = 0;
          }
          else
          {
            v213 = v211 & 1;
          }

          v214 = v213 ^ 1;
          *((_DWORD *)v2 + 16) = v207 - v310;
          if ( !v212 )
          {
            v214 |= 1u;
          }

          n -= v310;
          v314 = 4 * v212;
          if ( !v214 )
          {
            if ( v212 <= 8 )
            {
              v219 = 0;
              v221 = dest;
              v223 = v313;
            }
            else
            {
              v319 = v9;
              v215 = v212 - 7;
              v216 = dest + 32;
              v317 = v6;
              v217 = v313 + 32;
              do
              {
                v218 = *((_DWORD *)v217 - 8);
                v29 = v215 > v214 + 9;
                v219 = v214 + 8;
                __pld(v217 + 84);
                v220 = v217;
                *((_DWORD *)v216 - 8) = v218;
                v214 += 8;
                v221 = v216;
                *((_DWORD *)v216 - 7) = *((_DWORD *)v217 - 7);
                *((_DWORD *)v216 - 6) = *((_DWORD *)v217 - 6);
                *((_DWORD *)v216 - 5) = *((_DWORD *)v217 - 5);
                *((_DWORD *)v216 - 4) = *((_DWORD *)v217 - 4);
                *((_DWORD *)v216 - 3) = *((_DWORD *)v217 - 3);
                *((_DWORD *)v216 - 2) = *((_DWORD *)v217 - 2);
                v222 = *((_DWORD *)v217 - 1);
                v217 += 32;
                *((_DWORD *)v216 - 1) = v222;
                v216 += 32;
              }
              while ( v29 );

              v223 = v220;
              v9 = v319;
              v212 = v310 >> 2;
              v6 = v317;
            }

            v224 = v223 - 4;
            do
            {
              v225 = *((_DWORD *)v224 + 1);
              v224 += 4;
              ++v219;
              *(_DWORD *)v221 = v225;
              v221 += 4;
            }
            while ( v212 > v219 );

            v313 += v314;
            v226 = &dest[v314];
            v227 = v310 - v314;
            if ( v314 != v310 )
            {
LABEL_x40BE8:
              v228 = &v226[v227];
              v229 = v313 - 1;
              do
              {
                v230 = *++v229;
                *v226++ = v230;
              }
              while ( v226 != v228 );
            }

            dest += v310;
            if ( *((_DWORD *)v2 + 16) )
            {
              v3 = *(_DWORD *)v2;
            }
            else
            {
              v3 = 20;
              *(_DWORD *)v2 = 20;
            }

            continue;
          }

          v227 = v310;
          v226 = dest;
          goto LABEL_x40BE8;
        }

        v7[4] = n;
        *v7 = (unsigned int)v6;
        v7[3] = (unsigned int)dest;
        v7[1] = v9;
        *((_DWORD *)v2 + 14) = v8;
        *((_DWORD *)v2 + 15) = v4;
        v290 = (unsigned __int8 **)v7;
        inflate_fast(v7, v303);
        v7 = (unsigned int *)v290;
        v3 = *(_DWORD *)v2;
        v8 = *((_DWORD *)v2 + 14);
        v244 = v290[3];
        if ( *(_DWORD *)v2 == 11 )
        {
          v243 = -1;
        }

        v6 = *v290;
        dest = v290[3];
        if ( *(_DWORD *)v2 == 11 )
        {
          v244 = v2 + 7104;
        }

        v9 = (unsigned int)v290[1];
        n = (size_t)v290[4];
        v4 = *((_DWORD *)v2 + 15);
        if ( *(_DWORD *)v2 == 11 )
        {
          *((_DWORD *)v244 + 1) = v243;
        }

        continue;

      case 17:
        v142 = *((_DWORD *)v2 + 23);
        v143 = *((_DWORD *)v2 + 26);
        if ( v142 > v143 )
        {
          goto LABEL_x4056E;
        }

        goto LABEL_x405B6;

      case 18:
        v152 = *((_DWORD *)v2 + 26);
        goto LABEL_x4062E;

      case 19:
        goto LABEL_x3FDD8;

      case 20:
        goto LABEL_x3FDDE;

      case 21:
        v41 = *((_DWORD *)v2 + 18);
        if ( !v41 )
        {
          goto LABEL_x3FE88;
        }

        goto LABEL_x40C24;

      case 22:
        goto LABEL_x3FE98;

      case 23:
        v21 = *((_DWORD *)v2 + 18);
        if ( v21 )
        {
          goto LABEL_x3FD36;
        }

        goto LABEL_x3FD86;

      case 24:
        goto LABEL_x3FD8C;

      case 25:
        if ( !n )
        {
          goto LABEL_x40A4E;
        }

        --n;
        v3 = 20;
        *dest = *((_DWORD *)v2 + 16);
        *(_DWORD *)v2 = 20;
        ++dest;
        continue;

      case 26:
        v183 = *((_DWORD *)v2 + 2);
        if ( !v183 )
        {
          goto LABEL_x40C86;
        }

        if ( v4 > 31 )
        {
          goto LABEL_x408B6;
        }

        if ( !v9 )
        {
          goto LABEL_x40A4E;
        }

        v184 = v6;
        while ( 1 )
        {
          v185 = *v184++;
          --v9;
          v6 = v184;
          v186 = v185 << v4;
          v4 += 8;
          v8 += v186;
          if ( v4 > 31 )
          {
            break;
          }

          if ( !v9 )
          {
            goto LABEL_x40A4E;
          }
        }

LABEL_x408B6:
        v187 = v303 - n;
        v188 = *((_DWORD *)v2 + 7) + v303 - n;
        v7[5] += v303 - n;
        *((_DWORD *)v2 + 7) = v188;
        if ( v303 != n )
        {
          v189 = *((_DWORD *)v2 + 6);
          v287 = v7;
          if ( *((_DWORD *)v2 + 4) )
          {
            v190 = crc32(v189, &dest[-v187]);
          }
          else
          {
            v190 = adler32(v189, &dest[-v187]);
          }

          v7 = v287;
          *((_DWORD *)v2 + 6) = v190;
          v287[12] = v190;
        }

        v191 = v8;
        if ( !*((_DWORD *)v2 + 4) )
        {
          v191 = HIBYTE(v8) + (v8 << 24) + ((v8 >> 8) & 0xFF00) + ((v8 & 0xFF00) << 8);
        }

        if ( v191 != *((_DWORD *)v2 + 6) )
        {
          v3 = 29;
          v7[6] = (unsigned int)"incorrect data check";
          v303 = n;
          *(_DWORD *)v2 = 29;
          continue;
        }

        v183 = *((_DWORD *)v2 + 2);
        v4 = 0;
        v8 = 0;
        v303 = n;

LABEL_x40C86:
        *(_DWORD *)v2 = 27;

LABEL_x4093E:
        if ( v183 && *((_DWORD *)v2 + 4) )
        {
          if ( v4 <= 31 )
          {
            if ( !v9 )
            {
              goto LABEL_x40A4E;
            }

            v192 = v6;
            while ( 1 )
            {
              v193 = *v192++;
              --v9;
              v6 = v192;
              v194 = v193 << v4;
              v4 += 8;
              v8 += v194;
              if ( v4 > 31 )
              {
                break;
              }

              if ( !v9 )
              {
                goto LABEL_x40A4E;
              }
            }
          }

          if ( *((_DWORD *)v2 + 7) != v8 )
          {
            v3 = 29;
            v7[6] = (unsigned int)"incorrect length check";
            *(_DWORD *)v2 = 29;
            continue;
          }

          v4 = 0;
          v114 = v9;
          v116 = v7;
          v115 = 0;
          v117 = v6;
        }
        else
        {
          v114 = v9;
          v115 = v8;
          v116 = v7;
          v117 = v6;
        }

        v64 = 1;
        *(_DWORD *)v2 = 28;
        break;

      case 27:
        v183 = *((_DWORD *)v2 + 2);
        goto LABEL_x4093E;

      case 28:
        v114 = v9;
        v115 = v8;
        v116 = v7;
        v117 = v6;
        v64 = 1;
        goto LABEL_x40332;

      case 29:
        v114 = v9;
        v115 = v8;
        v116 = v7;
        v117 = v6;
        v64 = -3;
        goto LABEL_x40332;

      case 30:
        return -4;

      default:
        return -2;
    }

    break;
  }

LABEL_x40332:
  v118 = *((_DWORD *)v2 + 10);
  *v116 = (unsigned int)v117;
  v116[3] = (unsigned int)dest;
  v116[4] = n;
  v116[1] = v114;
  *((_DWORD *)v2 + 14) = v115;
  *((_DWORD *)v2 + 15) = v4;
  if ( (v118 || n != v303 && *(_DWORD *)v2 <= 28u && (*(_DWORD *)v2 <= 25u || a2 != 4))
    && updatewindow((int)v116, (int)dest, v303 - n) )
  {
    v64 = -4;
    *(_DWORD *)v2 = 30;
    return v64;
  }

  v119 = v304 - v116[1];
  v120 = v116[5];
  v121 = v303 - v116[4];
  v122 = *((_DWORD *)v2 + 2);
  v123 = *((_DWORD *)v2 + 7) + v121;
  v116[2] += v119;
  v116[5] = v120 + v121;
  *((_DWORD *)v2 + 7) = v123;
  if ( v122 )
  {
    if ( v121 )
    {
      v124 = *((_DWORD *)v2 + 6);
      v125 = v116[3] - v121;
      if ( *((_DWORD *)v2 + 4) )
      {
        v126 = crc32(v124, v125);
      }
      else
      {
        v126 = adler32(v124, v125);
      }

      *((_DWORD *)v2 + 6) = v126;
      v116[12] = v126;
    }
  }

  v127 = *(_DWORD *)v2;
  if ( *((_DWORD *)v2 + 1) )
  {
    v128 = 64;
  }
  else
  {
    v128 = 0;
  }

  v129 = v128 + *((_DWORD *)v2 + 15);
  if ( v127 == 11 )
  {
    v129 += 128;

LABEL_x40A5E:
    v131 = 0;
    goto LABEL_x40404;
  }

  v130 = v127 == 19;
  if ( v127 != 19 )
  {
    v130 = v127 == 14;
  }

  if ( !v130 )
  {
    goto LABEL_x40A5E;
  }

  v131 = 256;

LABEL_x40404:
  v116[11] = v129 + v131;
  if ( (!(v121 | v119) || a2 == 4) && !v64 )
  {
    return -5;
  }

  return v64;
}
