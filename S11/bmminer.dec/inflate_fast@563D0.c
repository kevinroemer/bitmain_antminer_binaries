int __fastcall inflate_fast(unsigned int *a1, int a2)
{
  int *v2; // r11
  unsigned int v3; // r2
  _BYTE *v4; // r12
  int v5; // r1
  int v6; // r4
  unsigned int v7; // r10
  unsigned int v8; // r6
  int v9; // r5
  int v10; // r9
  int *v11; // r8
  unsigned int v12; // r11
  int v13; // r2
  char v14; // r1
  int v15; // r3
  int v16; // r2
  unsigned __int8 *v17; // r1
  int v18; // r3
  int v19; // r2
  unsigned int v20; // r1
  const char *v21; // r2
  unsigned __int8 *v22; // r0
  int v23; // r2
  unsigned int v24; // r3
  unsigned int v25; // r2
  bool v26; // cc
  int v27; // r2
  int v28; // r2
  char *v29; // r1
  char v30; // r3
  int v31; // r0
  int v32; // r1
  char *v33; // r4
  int v34; // r0
  unsigned int v35; // r3
  int v36; // r4
  char v37; // r0
  bool v38; // cc
  int v39; // r4
  int v40; // r4
  int v41; // r1
  _BYTE *v42; // r0
  unsigned int v43; // r1
  unsigned int v44; // r4
  unsigned int v45; // r1
  unsigned int v46; // r0
  unsigned int v47; // r1
  bool v48; // cf
  char v49; // r3
  char v50; // r0
  char v51; // r1
  int v52; // r1
  int v53; // r1
  _BYTE *v54; // r0
  unsigned int v55; // r1
  int v56; // r2
  int v57; // r3
  unsigned int v58; // r4
  unsigned int v59; // r11
  _DWORD *v60; // r8
  int v61; // r3
  _DWORD *v62; // r0
  unsigned int v63; // r1
  int v64; // t1
  _BYTE *v65; // r1
  _BYTE *v66; // r3
  char v67; // t1
  _BYTE *v68; // r3
  char v69; // t1
  bool v70; // cf
  int *v71; // r11
  unsigned int *v72; // r8
  int v73; // r3
  int v74; // r3
  unsigned int v75; // r1
  unsigned int v76; // r3
  _BYTE *v77; // r4
  unsigned int v78; // r2
  unsigned int v79; // r3
  int result; // r0
  int v81; // r3
  char v82; // r1
  int v83; // r0
  int v84; // r3
  _BYTE *v85; // r3
  _BYTE *v86; // r4
  char v87; // t1
  unsigned int v88; // r0
  bool v89; // cf
  char v90; // r3
  char v91; // r0
  int v92; // r0
  int v93; // r4
  _BYTE *v94; // r4
  int v95; // r2
  unsigned int v96; // r0
  int v97; // r1
  int v98; // r3
  unsigned int v99; // r11
  unsigned int v100; // r12
  int v101; // r3
  unsigned int v102; // r0
  _DWORD *v103; // r4
  unsigned int v104; // r2
  int v105; // t1
  unsigned int v106; // r1
  _BYTE *v107; // r4
  _BYTE *v108; // r3
  _BYTE *v109; // r0
  char v110; // t1
  _DWORD *v111; // r12
  _DWORD *v112; // r0
  bool v113; // cf
  unsigned int v114; // r4
  char v115; // r3
  int v116; // r3
  int v117; // r1
  _DWORD *v118; // r2
  unsigned int v119; // r0
  int v120; // r5
  unsigned int v121; // r3
  unsigned int v122; // r11
  unsigned int v123; // r4
  int v124; // r5
  unsigned int v125; // r3
  int v126; // t1
  _BYTE *v127; // r1
  int v128; // r3
  unsigned int v129; // r4
  char v130; // t1
  unsigned int v131; // r1
  unsigned int v132; // r0
  unsigned int v133; // r1
  bool v134; // cf
  char v135; // r3
  char v136; // r0
  char v137; // r1
  int v138; // r1
  unsigned int v139; // r4
  _BYTE *v140; // r0
  int v141; // r12
  unsigned int v142; // r1
  int v143; // r3
  unsigned int v144; // r11
  int v145; // r3
  unsigned int v146; // r1
  _DWORD *v147; // r0
  int v148; // t1
  _BYTE *v149; // r1
  _BYTE *v150; // r3
  char v151; // t1
  int v152; // [sp+0h] [bp-90h]
  _BYTE *v153; // [sp+4h] [bp-8Ch]
  unsigned int v154; // [sp+8h] [bp-88h]
  unsigned int v155; // [sp+8h] [bp-88h]
  int v156; // [sp+Ch] [bp-84h]
  unsigned int v157; // [sp+Ch] [bp-84h]
  unsigned int v158; // [sp+Ch] [bp-84h]
  unsigned int v159; // [sp+Ch] [bp-84h]
  unsigned int v160; // [sp+Ch] [bp-84h]
  unsigned int v161; // [sp+10h] [bp-80h]
  unsigned int v162; // [sp+14h] [bp-7Ch]
  _BYTE *v163; // [sp+18h] [bp-78h]
  unsigned int v164; // [sp+1Ch] [bp-74h]
  int v165; // [sp+20h] [bp-70h]
  unsigned int v166; // [sp+24h] [bp-6Ch]
  int v167; // [sp+28h] [bp-68h]
  unsigned int v168; // [sp+2Ch] [bp-64h]
  unsigned int v169; // [sp+2Ch] [bp-64h]
  int v170; // [sp+2Ch] [bp-64h]
  unsigned int v171; // [sp+30h] [bp-60h]
  int v172; // [sp+34h] [bp-5Ch]
  int v174; // [sp+3Ch] [bp-54h]
  int v175; // [sp+40h] [bp-50h]
  unsigned int v176; // [sp+40h] [bp-50h]
  unsigned int v177; // [sp+40h] [bp-50h]
  unsigned int v178; // [sp+40h] [bp-50h]
  _BYTE *v179; // [sp+44h] [bp-4Ch]
  unsigned int v180; // [sp+48h] [bp-48h]
  int v181; // [sp+50h] [bp-40h]
  _DWORD *v182; // [sp+54h] [bp-3Ch]
  int v183; // [sp+5Ch] [bp-34h]
  unsigned int v184; // [sp+60h] [bp-30h]
  int v185; // [sp+64h] [bp-2Ch]
  unsigned int v186; // [sp+68h] [bp-28h]
  unsigned int v187; // [sp+6Ch] [bp-24h]
  _DWORD *v188; // [sp+6Ch] [bp-24h]
  _BYTE *v189; // [sp+6Ch] [bp-24h]
  unsigned int v190; // [sp+6Ch] [bp-24h]
  _DWORD *v191; // [sp+70h] [bp-20h]
  unsigned int v192; // [sp+70h] [bp-20h]
  unsigned int v193; // [sp+70h] [bp-20h]
  _DWORD *v194; // [sp+70h] [bp-20h]
  unsigned int v195; // [sp+74h] [bp-1Ch]
  int v196; // [sp+74h] [bp-1Ch]
  unsigned int v197; // [sp+78h] [bp-18h]
  unsigned int v198; // [sp+78h] [bp-18h]
  int v199; // [sp+78h] [bp-18h]
  unsigned int v200; // [sp+7Ch] [bp-14h]
  unsigned int v201; // [sp+7Ch] [bp-14h]
  unsigned int v202; // [sp+7Ch] [bp-14h]
  int *v203; // [sp+80h] [bp-10h]
  int v204; // [sp+80h] [bp-10h]
  _BYTE *v205; // [sp+80h] [bp-10h]
  unsigned int v206; // [sp+84h] [bp-Ch]
  unsigned int v207; // [sp+84h] [bp-Ch]
  _BYTE *v208; // [sp+88h] [bp-8h]
  unsigned int v209; // [sp+8Ch] [bp-4h]

  v2 = (int *)a1[7];
  v182 = v2 + 1776;
  v161 = v2[12];
  v166 = *a1 - 1 + a1[1] - 5;
  v172 = v2[10];
  v162 = v161 >> 2;
  v3 = a1[4];
  v4 = (_BYTE *)(a1[3] - 1);
  v5 = v3 - a2;
  v6 = 4 * (v161 >> 2);
  v164 = v2[13];
  v171 = v164 - 1;
  v184 = v161 - v6;
  v165 = v6;
  v7 = v2[14];
  v185 = v164 - 1 + v6;
  v180 = v2[11];
  v8 = v2[15];
  v9 = v2[19];
  v10 = v2[20];
  v174 = (1 << v2[22]) - 1;
  v167 = (1 << v2[21]) - 1;
  v11 = v2;
  v12 = *a1 - 1;
  v183 = v161 + v172;
  v186 = v164 + 4;
  v181 = a1[3] + v5;
  v179 = &v4[v5];
  v163 = &v4[v3 - 257];
  while ( 1 )
  {
    if ( v8 <= 14 )
    {
      v13 = *(unsigned __int8 *)(v12 + 1);
      v14 = v8 + 8;
      v15 = *(unsigned __int8 *)(v12 + 2);
      v12 += 2;
      v16 = v13 << v8;
      v8 += 16;
      v7 += v16 + (v15 << v14);
    }

    v17 = (unsigned __int8 *)(v9 + 4 * (v7 & v167));
    v18 = *v17;
    v19 = v17[1];
    v20 = *((unsigned __int16 *)v17 + 1);
    v8 -= v19;
    v7 >>= v19;
    if ( v18 )
    {
      break;
    }

LABEL_x67EE:
    *++v4 = v20;

LABEL_x67F6:
    v70 = v4 >= v163;
    if ( v4 < v163 )
    {
      v70 = v12 >= v166;
    }

    if ( v70 )
    {
      v155 = v12;
      v71 = v11;
      v72 = a1;
      goto LABEL_x682E;
    }
  }

  while ( 1 )
  {
    if ( (v18 & 0x10) != 0 )
    {
      v24 = v18 & 0xF;
      v25 = v20;
      if ( v24 )
      {
        v26 = v24 > v8;
        if ( v24 > v8 )
        {
          v27 = *(unsigned __int8 *)++v12;
          v25 = v27 << v8;
          v8 += 8;
        }

        v8 -= v24;
        if ( v26 )
        {
          v7 += v25;
        }

        v28 = v7 & ((1 << v24) - 1);
        v7 >>= v24;
        v25 = v20 + v28;
      }

      if ( v8 <= 14 )
      {
        v81 = *(unsigned __int8 *)(v12 + 1);
        v82 = v8 + 8;
        v83 = *(unsigned __int8 *)(v12 + 2);
        v12 += 2;
        v84 = v81 << v8;
        v8 += 16;
        v7 += v84 + (v83 << v82);
      }

      v29 = (char *)(v10 + 4 * (v7 & v174));
      v30 = *v29;
      v31 = (unsigned __int8)v29[1];
      v8 -= v31;
      v7 >>= v31;
      v152 = *((unsigned __int16 *)v29 + 1);
      if ( (*v29 & 0x10) == 0 )
      {
        if ( (*v29 & 0x40) != 0 )
        {
LABEL_x68A0:
          v155 = v12;
          v71 = v11;
          v72 = a1;
          a1[6] = (unsigned int)"invalid distance code";
          *v71 = 29;
          goto LABEL_x682E;
        }

        v32 = *((unsigned __int16 *)v29 + 1);
        while ( 1 )
        {
          v33 = (char *)(v10 + 4 * ((v7 & ((1 << v30) - 1)) + v32));
          v30 = *v33;
          v34 = (unsigned __int8)v33[1];
          v32 = *((unsigned __int16 *)v33 + 1);
          v8 -= v34;
          v7 >>= v34;
          if ( (*v33 & 0x10) != 0 )
          {
            break;
          }

          if ( (*v33 & 0x40) != 0 )
          {
            goto LABEL_x68A0;
          }
        }

        v152 = *((unsigned __int16 *)v33 + 1);
      }

      v35 = v30 & 0xF;
      if ( v35 > v8 )
      {
        v36 = *(unsigned __int8 *)(v12 + 1);
        v37 = v8 + 8;
        v38 = v35 > v8 + 8;
        if ( v35 <= v8 + 8 )
        {
          ++v12;
        }

        v39 = v36 << v8;
        if ( v35 > v8 + 8 )
        {
          v8 += 16;
        }
        else
        {
          v8 += 8;
        }

        v7 += v39;
        if ( v38 )
        {
          v40 = *(unsigned __int8 *)(v12 + 2);
          v12 += 2;
          v7 += v40 << v37;
        }
      }

      v8 -= v35;
      v41 = v7 & ((1 << v35) - 1);
      v7 >>= v35;
      v42 = (_BYTE *)(v4 - v179);
      v156 = v41;
      v43 = v41 + v152;
      v154 = v43;
      if ( v43 > v4 - v179 )
      {
        v168 = v43 - (_DWORD)v42;
        if ( v180 < v43 - (unsigned int)v42 && *v182 )
        {
          v155 = v12;
          v71 = v11;
          v72 = a1;
          a1[6] = (unsigned int)"invalid distance too far back";
          *v71 = 29;
          goto LABEL_x682E;
        }

        if ( !v161 )
        {
          v44 = v164 - 1;
          v153 = (_BYTE *)(v172 - v168 + v171);
          if ( v25 > v168 )
          {
            v191 = v4 + 1;
            v187 = v168 >> 2;
            v45 = v164 + v172 - (v181 - (_DWORD)v4) - v152 - v156;
            v46 = v45 + 1;
            v197 = v45;
            v47 = v45 + 5;
            v25 -= v168;
            v157 = v46;
            v48 = v46 >= (unsigned int)(v4 + 5);
            if ( v46 < (unsigned int)(v4 + 5) )
            {
              v48 = (unsigned int)(v4 + 1) >= v47;
            }

            v49 = v48;
            v50 = v46 | (unsigned __int8)v191;
            v51 = v49;
            if ( v168 <= 3 )
            {
              v51 = 0;
            }

            if ( (v50 & 3) != 0 )
            {
              v52 = 0;
            }
            else
            {
              v52 = v51 & 1;
            }

            v53 = v52 ^ 1;
            v175 = 4 * v187;
            if ( !v187 )
            {
              v53 |= 1u;
            }

            if ( v53 )
            {
              v158 = v168;
              v65 = v4;
              goto LABEL_x678A;
            }

            if ( v187 <= 8 )
            {
              v58 = 0;
            }
            else
            {
              v54 = v4 + 33;
              v55 = v197 + 33;
              v200 = v25;
              v56 = 0;
              v198 = v12;
              v203 = v11;
              do
              {
                v57 = *(_DWORD *)(v55 - 32);
                v26 = v187 - 7 > v56 + 9;
                v58 = v56 + 8;
                __pld((void *)(v55 + 84));
                v59 = v55;
                *((_DWORD *)v54 - 8) = v57;
                v60 = v54;
                v56 += 8;
                *((_DWORD *)v54 - 7) = *(_DWORD *)(v55 - 28);
                *((_DWORD *)v54 - 6) = *(_DWORD *)(v55 - 24);
                *((_DWORD *)v54 - 5) = *(_DWORD *)(v55 - 20);
                *((_DWORD *)v54 - 4) = *(_DWORD *)(v55 - 16);
                *((_DWORD *)v54 - 3) = *(_DWORD *)(v55 - 12);
                *((_DWORD *)v54 - 2) = *(_DWORD *)(v55 - 8);
                v61 = *(_DWORD *)(v55 - 4);
                v55 += 32;
                *((_DWORD *)v54 - 1) = v61;
                v54 += 32;
              }
              while ( v26 );

              v157 = v59;
              v191 = v60;
              v25 = v200;
              v11 = v203;
              v12 = v198;
            }

            v62 = v191;
            v63 = v157 - 4;
            do
            {
              v64 = *(_DWORD *)(v63 + 4);
              v63 += 4;
              ++v58;
              *v62++ = v64;
            }
            while ( v187 > v58 );

            v153 += v175;
            v158 = v168 - v175;
            v65 = &v4[v175];
            if ( v168 != v175 )
            {
LABEL_x678A:
              v66 = v153;
              do
              {
                v67 = *++v66;
                *++v65 = v67;
              }
              while ( v66 != &v153[v158] );
            }

LABEL_x679C:
            v44 = v168;
            v4 += v168;
            v153 = &v4[-v154];
          }

          goto LABEL_x67A8;
        }

        v88 = v43 - (_DWORD)v42;
        if ( v161 >= v168 )
        {
          v44 = v164 - 1;
          v153 = (_BYTE *)(v161 - v168 + v171);
          if ( v25 > v168 )
          {
            v194 = v4 + 1;
            v178 = v168 >> 2;
            v131 = v164 + v161 - (v181 - (_DWORD)v4) - v152 - v156;
            v132 = v131 + 1;
            v201 = v131;
            v133 = v131 + 5;
            v25 -= v168;
            v190 = v132;
            v134 = v132 >= (unsigned int)(v4 + 5);
            if ( v132 < (unsigned int)(v4 + 5) )
            {
              v134 = (unsigned int)(v4 + 1) >= v133;
            }

            v135 = v134;
            v136 = v132 | (unsigned __int8)v194;
            v137 = v135;
            if ( v168 <= 3 )
            {
              v137 = 0;
            }

            if ( (v136 & 3) != 0 )
            {
              v138 = 0;
            }
            else
            {
              v138 = v137 & 1;
            }

            v196 = 4 * v178;
            v139 = v138 ^ 1;
            if ( !v178 )
            {
              v139 |= 1u;
            }

            if ( v139 )
            {
              v160 = v168;
              v149 = v4;
            }
            else
            {
              if ( v178 > 8 )
              {
                v140 = v4 + 33;
                v205 = v4;
                v141 = 0;
                v142 = v201 + 33;
                v202 = v12;
                do
                {
                  v143 = *(_DWORD *)(v142 - 32);
                  v144 = v141 + 9;
                  v139 = v141 + 8;
                  __pld((void *)(v142 + 84));
                  v190 = v142;
                  v141 += 8;
                  *((_DWORD *)v140 - 8) = v143;
                  v194 = v140;
                  *((_DWORD *)v140 - 7) = *(_DWORD *)(v142 - 28);
                  *((_DWORD *)v140 - 6) = *(_DWORD *)(v142 - 24);
                  *((_DWORD *)v140 - 5) = *(_DWORD *)(v142 - 20);
                  *((_DWORD *)v140 - 4) = *(_DWORD *)(v142 - 16);
                  *((_DWORD *)v140 - 3) = *(_DWORD *)(v142 - 12);
                  *((_DWORD *)v140 - 2) = *(_DWORD *)(v142 - 8);
                  v145 = *(_DWORD *)(v142 - 4);
                  v142 += 32;
                  *((_DWORD *)v140 - 1) = v145;
                  v140 += 32;
                }
                while ( v144 < v178 - 7 );

                v12 = v202;
                v4 = v205;
              }

              v146 = v190 - 4;
              v147 = v194;
              do
              {
                v148 = *(_DWORD *)(v146 + 4);
                v146 += 4;
                ++v139;
                *v147++ = v148;
              }
              while ( v178 > v139 );

              v153 += v196;
              v160 = v168 - v196;
              v149 = &v4[v196];
              if ( v168 == v196 )
              {
                goto LABEL_x679C;
              }
            }

            v150 = v153;
            do
            {
              v151 = *++v150;
              *++v149 = v151;
            }
            while ( v150 != &v153[v160] );

            goto LABEL_x679C;
          }

LABEL_x67A8:
          if ( v25 > 2 )
          {
            v68 = v153;
            do
            {
              v25 -= 3;
              v4[1] = v68[1];
              v4[2] = v68[2];
              v69 = v68[3];
              v68 += 3;
              v4[3] = v69;
              v4 += 3;
            }
            while ( v25 > 2 );

            v153 = v68;
          }

          if ( v25 )
          {
            if ( v25 == 2 )
            {
              v44 = (unsigned int)v153;
            }

            v4[1] = v153[1];
            if ( v25 == 2 )
            {
              v4[2] = *(_BYTE *)(v44 + 2);
              v4 += 2;
            }
            else
            {
              ++v4;
            }
          }

          goto LABEL_x67F6;
        }

        v44 = v168 - v161;
        v169 = v44;
        v153 = (_BYTE *)(v183 - v88 + v171);
        if ( v25 <= v44 )
        {
          goto LABEL_x67A8;
        }

        v188 = v4 + 1;
        v204 = v181 - (_DWORD)v4;
        v195 = v44 >> 2;
        v176 = v164 + v183 - (v181 - (_DWORD)v4) - v152 - v156;
        v25 -= v44;
        v192 = v176 + 1;
        v89 = v176 + 1 >= (unsigned int)(v4 + 5);
        if ( v176 + 1 < (unsigned int)(v4 + 5) )
        {
          v89 = (unsigned int)(v4 + 1) >= v164 + v183 - (v181 - (_DWORD)v4) - v152 - v156 + 5;
        }

        v90 = v89;
        v91 = v90;
        if ( v44 <= 3 )
        {
          v91 = 0;
        }

        if ( (((unsigned __int8)(v176 + 1) | (unsigned __int8)v188) & 3) != 0 )
        {
          v92 = 0;
        }
        else
        {
          v92 = v91 & 1;
        }

        v93 = v92 ^ 1;
        v199 = 4 * v195;
        if ( !v195 )
        {
          v93 |= 1u;
        }

        if ( v93 )
        {
          v107 = v4;
          v106 = v169;
          goto LABEL_x6A90;
        }

        if ( v195 <= 8 )
        {
          v177 = 0;
          v97 = v152;
        }
        else
        {
          v209 = v25;
          v94 = v4 + 33;
          v95 = 0;
          v206 = v12;
          v208 = v4;
          v96 = v176 + 33;
          v97 = v152;
          do
          {
            v98 = *(_DWORD *)(v96 - 32);
            v99 = v95 + 9;
            v100 = v95 + 8;
            __pld((void *)(v96 + 84));
            v192 = v96;
            v95 += 8;
            *((_DWORD *)v94 - 8) = v98;
            v188 = v94;
            *((_DWORD *)v94 - 7) = *(_DWORD *)(v96 - 28);
            *((_DWORD *)v94 - 6) = *(_DWORD *)(v96 - 24);
            *((_DWORD *)v94 - 5) = *(_DWORD *)(v96 - 20);
            *((_DWORD *)v94 - 4) = *(_DWORD *)(v96 - 16);
            *((_DWORD *)v94 - 3) = *(_DWORD *)(v96 - 12);
            *((_DWORD *)v94 - 2) = *(_DWORD *)(v96 - 8);
            v101 = *(_DWORD *)(v96 - 4);
            v96 += 32;
            *((_DWORD *)v94 - 1) = v101;
            v94 += 32;
          }
          while ( v195 - 7 > v99 );

          v177 = v100;
          v12 = v206;
          v25 = v209;
          v4 = v208;
        }

        v207 = v25;
        v102 = v192 - 4;
        v103 = v188;
        v104 = v177;
        do
        {
          v105 = *(_DWORD *)(v102 + 4);
          v102 += 4;
          ++v104;
          *v103++ = v105;
        }
        while ( v195 > v104 );

        v152 = v97;
        v106 = v169 - v199;
        v25 = v207;
        v153 += v199;
        v107 = &v4[v199];
        if ( v169 != v199 )
        {
LABEL_x6A90:
          v108 = v153;
          v109 = v107;
          do
          {
            v110 = *++v108;
            *++v109 = v110;
          }
          while ( v108 != &v153[v106] );
        }

        v44 = (unsigned int)&v4[v169];
        v189 = &v4[v169];
        if ( v161 >= v25 )
        {
          v4 += v169;
          v153 = (_BYTE *)(v164 - 1);
          goto LABEL_x67A8;
        }

        v25 -= v161;
        v111 = &v4[v204 - v161 + v152 + v156];
        v112 = v111 + 1;
        v113 = (unsigned int)v111 >= v186;
        if ( (unsigned int)v111 < v186 )
        {
          v113 = v164 >= (unsigned int)v112;
        }

        v114 = v161;
        v115 = v113;
        if ( v161 <= 3 )
        {
          v115 = 0;
        }

        if ( (((unsigned __int8)v111 | (unsigned __int8)v164) & 3) != 0 )
        {
          v116 = 0;
        }
        else
        {
          v116 = v115 & 1;
        }

        v117 = v116 ^ 1 | (v161 >> 2 == 0);
        if ( !v117 )
        {
          if ( v162 <= 8 )
          {
            v123 = 0;
            v121 = v164;
          }
          else
          {
            v193 = v25;
            v118 = v111 + 8;
            v159 = v12;
            v119 = v164 + 32;
            v170 = v9;
            do
            {
              v120 = *(_DWORD *)(v119 - 32);
              v111 = v118;
              v121 = v119;
              v122 = v117 + 9;
              v123 = v117 + 8;
              __pld((void *)(v119 + 84));
              *(v118 - 8) = v120;
              v118 += 8;
              v124 = *(_DWORD *)(v119 - 28);
              v119 += 32;
              v117 += 8;
              *(v111 - 7) = v124;
              *(v111 - 6) = *(_DWORD *)(v121 - 24);
              *(v111 - 5) = *(_DWORD *)(v121 - 20);
              *(v111 - 4) = *(_DWORD *)(v121 - 16);
              *(v111 - 3) = *(_DWORD *)(v121 - 12);
              *(v111 - 2) = *(_DWORD *)(v121 - 8);
              *(v111 - 1) = *(_DWORD *)(v121 - 4);
            }
            while ( (v161 >> 2) - 7 > v122 );

            v12 = v159;
            v112 = v111 + 1;
            v25 = v193;
            v9 = v170;
          }

          v125 = v121 - 4;
          do
          {
            v126 = *(_DWORD *)(v125 + 4);
            v125 += 4;
            ++v123;
            *v111 = v126;
            v111 = v112++;
          }
          while ( v162 > v123 );

          v127 = &v189[v165];
          if ( v161 != v165 )
          {
            v128 = v185;
            v114 = v184;

LABEL_x6BC2:
            v129 = v128 + v114;
            do
            {
              v130 = *(_BYTE *)++v128;
              *++v127 = v130;
            }
            while ( v128 != v129 );
          }

          v44 = (unsigned int)v189;
          v4 = &v189[v161];
          v153 = &v189[v161 - v154];
          goto LABEL_x67A8;
        }

        v128 = v164 - 1;
        v127 = v189;
        goto LABEL_x6BC2;
      }

      v85 = &v4[-v43];
      while ( 1 )
      {
        v86 = v85;
        v25 -= 3;
        v4[1] = v85[1];
        v4[2] = v85[2];
        v87 = v85[3];
        v85 += 3;
        v4[3] = v87;
        if ( v25 <= 2 )
        {
          break;
        }

        v4 += 3;
      }

      if ( v25 )
      {
        v4[4] = v86[4];
        if ( v25 == 2 )
        {
          v4[5] = v86[5];
          v4 += 5;
        }
        else
        {
          v4 += 4;
        }
      }
      else
      {
        v4 += 3;
      }

      goto LABEL_x67F6;
    }

    v21 = (const char *)(v18 << 25);
    if ( (v18 & 0x40) != 0 )
    {
      break;
    }

    v22 = (unsigned __int8 *)(v9 + 4 * ((v7 & ((1 << v18) - 1)) + v20));
    v18 = *v22;
    v23 = v22[1];
    v20 = *((unsigned __int16 *)v22 + 1);
    v8 -= v23;
    v7 >>= v23;
    if ( !*v22 )
    {
      goto LABEL_x67EE;
    }
  }

  v73 = v18 << 26;
  v155 = v12;
  if ( v73 >= 0 )
  {
    v21 = "invalid literal/length code";
  }

  v71 = v11;
  v72 = a1;
  if ( v73 >= 0 )
  {
    v74 = 29;
    a1[6] = (unsigned int)v21;
  }
  else
  {
    v74 = 11;
  }

  *v71 = v74;

LABEL_x682E:
  v75 = v8 - 8 * (v8 >> 3);
  v76 = v155 - (v8 >> 3);
  v77 = v4 + 1;
  v78 = v166 - v76;
  v72[3] = (unsigned int)(v4 + 1);
  v79 = v76 + 1;
  v72[1] = v78 + 5;
  result = ((1 << v75) - 1) & v7;
  *v72 = v79;
  if ( v4 < v163 )
  {
    v79 = v163 - v4;
  }
  else
  {
    v77 = v163;
  }

  if ( v4 >= v163 )
  {
    v79 = v77 - v4;
  }

  v72[4] = v79 + 257;
  v71[14] = result;
  v71[15] = v75;
  return result;
}
