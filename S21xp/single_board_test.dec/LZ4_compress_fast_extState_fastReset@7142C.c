int __cdecl LZ4_compress_fast_extState_fastReset(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int acceleration)
{
  int v7; // r3
  U32 v8; // r4
  char *v9; // r3
  char *v10; // r3
  char *v11; // r3
  int v12; // r2
  reg_t v13; // r4
  unsigned int v14; // r2
  reg_t v15; // r4
  int v16; // r4
  char *v17; // r1
  U32 v18; // r4
  char *v19; // r3
  char *v20; // r3
  char *v21; // r3
  char *v22; // r3
  char *v23; // r3
  int v24; // r3
  int v25; // r3
  U32 v26; // r4
  char *v27; // r3
  char *v28; // r3
  char *v29; // r3
  int v30; // r2
  reg_t v31; // r4
  unsigned int v32; // r2
  reg_t v33; // r4
  int v34; // r4
  char *v35; // r1
  U32 v36; // r4
  char *v37; // r3
  char *v38; // r3
  char *v39; // r3
  char *v40; // r3
  char *v41; // r3
  int v42; // r3
  int v43; // r3
  U32 v44; // r3
  int v45; // r3
  U32 v46; // r4
  int v47; // r3
  U32 v48; // r4
  char *v49; // r3
  char *v50; // r3
  char *v51; // r3
  int v52; // r2
  reg_t v53; // r4
  unsigned int v54; // r2
  reg_t v55; // r4
  int v56; // r4
  char *v57; // r1
  U32 v58; // r3
  U32 v59; // r3
  U32 v60; // r4
  char *v61; // r3
  U32 v62; // r4
  char *v63; // r3
  char *v64; // r3
  char *v65; // r3
  char *v66; // r3
  char *v67; // r3
  int v68; // r3
  U32 v69; // r4
  char *v70; // r3
  char *v71; // r3
  char *v72; // r3
  int v73; // r2
  reg_t v74; // r4
  unsigned int v75; // r2
  reg_t v76; // r4
  int v77; // r4
  char *v78; // r1
  U32 v79; // r4
  char *v80; // r3
  char *v81; // r3
  char *v82; // r3
  char *v83; // r3
  char *v84; // r3
  int v85; // r3
  int v86; // r3
  U32 v87; // r4
  char *v88; // r3
  char *v89; // r3
  char *v90; // r3
  int v91; // r2
  reg_t v92; // r4
  unsigned int v93; // r2
  reg_t v94; // r4
  int v95; // r4
  char *v96; // r1
  U32 v97; // r4
  char *v98; // r3
  char *v99; // r3
  char *v100; // r3
  char *v101; // r2
  char *v102; // r2
  int v103; // r3
  int v104; // r2
  U32 v105; // r2
  int v106; // r2
  U32 v107; // r4
  int v108; // r2
  U32 v109; // r4
  char *v110; // r2
  char *v111; // r2
  char *v112; // r2
  int v113; // r2
  reg_t ARCH; // r4
  unsigned int v115; // r2
  reg_t v116; // r4
  int v117; // r4
  char *v118; // r1
  U32 v119; // r2
  U32 v120; // r2
  U32 v121; // r4
  char *v122; // r2
  U32 v123; // r4
  char *v124; // r2
  char *v125; // r2
  char *v126; // r2
  char *v127; // r2
  char *v128; // r2
  unsigned int v133; // [sp+14h] [bp+14h]
  size_t v134; // [sp+18h] [bp+18h]
  int v135; // [sp+58h] [bp+58h]
  U32 v136; // [sp+74h] [bp+74h]
  const char *v137; // [sp+130h] [bp+130h]
  reg_t v138; // [sp+168h] [bp+168h]
  reg_t v139; // [sp+16Ch] [bp+16Ch]
  unsigned __int8 *v140; // [sp+170h] [bp+170h]
  unsigned __int8 *v141; // [sp+178h] [bp+178h]
  unsigned __int8 *v142; // [sp+17Ch] [bp+17Ch]
  unsigned int v143; // [sp+19Ch] [bp+19Ch]
  const char *v144; // [sp+1C0h] [bp+1C0h]
  char *v145; // [sp+1C4h] [bp+1C4h]
  int v146; // [sp+1D4h] [bp+1D4h]
  char *v147; // [sp+1D8h] [bp+1D8h]
  unsigned int v148; // [sp+1DCh] [bp+1DCh]
  int v149; // [sp+220h] [bp+220h]
  unsigned int v150; // [sp+238h] [bp+238h]
  U32 v151; // [sp+23Ch] [bp+23Ch]
  int v152; // [sp+240h] [bp+240h]
  int v153; // [sp+244h] [bp+244h]
  const char *v154; // [sp+248h] [bp+248h]
  const BYTE *PositionOnHash; // [sp+27Ch] [bp+27Ch]
  U32 v156; // [sp+280h] [bp+280h]
  int v157; // [sp+284h] [bp+284h]
  int v158; // [sp+288h] [bp+288h]
  const char *v159; // [sp+28Ch] [bp+28Ch]
  U32 v160; // [sp+290h] [bp+290h]
  char *v161; // [sp+2F0h] [bp+2F0h]
  char *v162; // [sp+2F4h] [bp+2F4h]
  char *v163; // [sp+2F4h] [bp+2F4h]
  char *v164; // [sp+2F4h] [bp+2F4h]
  char *v165; // [sp+2F4h] [bp+2F4h]
  void *v166; // [sp+2F4h] [bp+2F4h]
  const char *v167; // [sp+300h] [bp+300h]
  const char *v168; // [sp+308h] [bp+308h]
  int v169; // [sp+324h] [bp+324h]
  const BYTE *v170; // [sp+328h] [bp+328h]
  const char *v171; // [sp+330h] [bp+330h]
  const char *v172; // [sp+330h] [bp+330h]
  int v173; // [sp+380h] [bp+380h]
  unsigned int v174; // [sp+390h] [bp+390h]
  size_t v175; // [sp+394h] [bp+394h]
  U32 v176; // [sp+3F0h] [bp+3F0h]
  reg_t v177; // [sp+4E4h] [bp+4E4h]
  reg_t v178; // [sp+4E8h] [bp+4E8h]
  unsigned __int8 *v179; // [sp+4ECh] [bp+4ECh]
  unsigned __int8 *v180; // [sp+4F4h] [bp+4F4h]
  unsigned __int8 *v181; // [sp+4F8h] [bp+4F8h]
  unsigned int v182; // [sp+518h] [bp+518h]
  const char *v183; // [sp+53Ch] [bp+53Ch]
  char *v184; // [sp+540h] [bp+540h]
  int v185; // [sp+550h] [bp+550h]
  char *v186; // [sp+554h] [bp+554h]
  unsigned int v187; // [sp+558h] [bp+558h]
  int v188; // [sp+59Ch] [bp+59Ch]
  __int16 v189; // [sp+5B4h] [bp+5B4h]
  U32 v190; // [sp+5B8h] [bp+5B8h]
  int v191; // [sp+5BCh] [bp+5BCh]
  int v192; // [sp+5C0h] [bp+5C0h]
  const char *v193; // [sp+5C4h] [bp+5C4h]
  const char *v194; // [sp+5F8h] [bp+5F8h]
  U32 v195; // [sp+60Ch] [bp+60Ch]
  char *v196; // [sp+66Ch] [bp+66Ch]
  char *v197; // [sp+670h] [bp+670h]
  char *v198; // [sp+670h] [bp+670h]
  char *v199; // [sp+670h] [bp+670h]
  char *v200; // [sp+670h] [bp+670h]
  char *v201; // [sp+670h] [bp+670h]
  const char *v202; // [sp+67Ch] [bp+67Ch]
  const char *v203; // [sp+684h] [bp+684h]
  int v204; // [sp+6A0h] [bp+6A0h]
  const char *v205; // [sp+6A4h] [bp+6A4h]
  const char *v206; // [sp+6ACh] [bp+6ACh]
  const char *v207; // [sp+6ACh] [bp+6ACh]
  unsigned int v208; // [sp+700h] [bp+700h]
  size_t v209; // [sp+704h] [bp+704h]
  unsigned int v210; // [sp+744h] [bp+744h]
  U32 v211; // [sp+760h] [bp+760h]
  reg_t v212; // [sp+854h] [bp+854h]
  reg_t v213; // [sp+858h] [bp+858h]
  unsigned __int8 *v214; // [sp+85Ch] [bp+85Ch]
  unsigned __int8 *v215; // [sp+864h] [bp+864h]
  unsigned __int8 *v216; // [sp+868h] [bp+868h]
  unsigned int v217; // [sp+888h] [bp+888h]
  const char *v218; // [sp+8ACh] [bp+8ACh]
  char *v219; // [sp+8B0h] [bp+8B0h]
  int v220; // [sp+8C0h] [bp+8C0h]
  char *v221; // [sp+8C4h] [bp+8C4h]
  unsigned int v222; // [sp+8C8h] [bp+8C8h]
  unsigned int v223; // [sp+90Ch] [bp+90Ch]
  __int16 v224; // [sp+924h] [bp+924h]
  U32 v225; // [sp+928h] [bp+928h]
  int v226; // [sp+92Ch] [bp+92Ch]
  int v227; // [sp+930h] [bp+930h]
  const char *v228; // [sp+934h] [bp+934h]
  const char *v229; // [sp+968h] [bp+968h]
  U32 v230; // [sp+97Ch] [bp+97Ch]
  char *v231; // [sp+9DCh] [bp+9DCh]
  char *v232; // [sp+9E0h] [bp+9E0h]
  char *v233; // [sp+9E0h] [bp+9E0h]
  char *v234; // [sp+9E0h] [bp+9E0h]
  char *v235; // [sp+9E0h] [bp+9E0h]
  char *v236; // [sp+9E0h] [bp+9E0h]
  const char *v237; // [sp+9ECh] [bp+9ECh]
  const char *v238; // [sp+9F4h] [bp+9F4h]
  unsigned int v239; // [sp+9FCh] [bp+9FCh]
  int v240; // [sp+A10h] [bp+A10h]
  const char *v241; // [sp+A14h] [bp+A14h]
  int v242; // [sp+A18h] [bp+A18h]
  const char *v243; // [sp+A1Ch] [bp+A1Ch]
  const char *v244; // [sp+A1Ch] [bp+A1Ch]
  unsigned int v245; // [sp+A7Ch] [bp+A7Ch]
  size_t v246; // [sp+A80h] [bp+A80h]
  int v247; // [sp+AC0h] [bp+AC0h]
  U32 v248; // [sp+ADCh] [bp+ADCh]
  const char *v249; // [sp+B98h] [bp+B98h]
  reg_t v250; // [sp+BD0h] [bp+BD0h]
  reg_t v251; // [sp+BD4h] [bp+BD4h]
  unsigned __int8 *v252; // [sp+BD8h] [bp+BD8h]
  unsigned __int8 *v253; // [sp+BE0h] [bp+BE0h]
  unsigned __int8 *v254; // [sp+BE4h] [bp+BE4h]
  unsigned int v255; // [sp+C04h] [bp+C04h]
  const char *v256; // [sp+C28h] [bp+C28h]
  char *v257; // [sp+C2Ch] [bp+C2Ch]
  int v258; // [sp+C3Ch] [bp+C3Ch]
  char *v259; // [sp+C40h] [bp+C40h]
  int v260; // [sp+C44h] [bp+C44h]
  int v261; // [sp+C88h] [bp+C88h]
  unsigned int v262; // [sp+CA0h] [bp+CA0h]
  U32 v263; // [sp+CA4h] [bp+CA4h]
  int v264; // [sp+CA8h] [bp+CA8h]
  int v265; // [sp+CACh] [bp+CACh]
  const char *v266; // [sp+CB0h] [bp+CB0h]
  const BYTE *v267; // [sp+CE4h] [bp+CE4h]
  U32 v268; // [sp+CE8h] [bp+CE8h]
  int v269; // [sp+CECh] [bp+CECh]
  int v270; // [sp+CF0h] [bp+CF0h]
  const char *v271; // [sp+CF4h] [bp+CF4h]
  U32 v272; // [sp+CF8h] [bp+CF8h]
  char *v273; // [sp+D5Ch] [bp+D5Ch]
  char *v274; // [sp+D5Ch] [bp+D5Ch]
  char *v275; // [sp+D5Ch] [bp+D5Ch]
  char *v276; // [sp+D5Ch] [bp+D5Ch]
  char *v277; // [sp+D5Ch] [bp+D5Ch]
  const char *v278; // [sp+D68h] [bp+D68h]
  const char *v279; // [sp+D70h] [bp+D70h]
  int v280; // [sp+D8Ch] [bp+D8Ch]
  const BYTE *v281; // [sp+D90h] [bp+D90h]
  int v282; // [sp+D94h] [bp+D94h]
  const char *v283; // [sp+D98h] [bp+D98h]
  const char *v284; // [sp+D98h] [bp+D98h]
  int v285; // [sp+DE4h] [bp+DE4h]
  unsigned int v286; // [sp+DF4h] [bp+DF4h]
  size_t v287; // [sp+DF8h] [bp+DF8h]
  U32 v288; // [sp+E54h] [bp+E54h]
  reg_t v289; // [sp+F48h] [bp+F48h]
  reg_t v290; // [sp+F4Ch] [bp+F4Ch]
  unsigned __int8 *v291; // [sp+F50h] [bp+F50h]
  unsigned __int8 *v292; // [sp+F58h] [bp+F58h]
  unsigned __int8 *v293; // [sp+F5Ch] [bp+F5Ch]
  unsigned int v294; // [sp+F7Ch] [bp+F7Ch]
  const char *v295; // [sp+FA0h] [bp+FA0h]
  char *v296; // [sp+FA4h] [bp+FA4h]
  int v297; // [sp+FB4h] [bp+FB4h]
  char *v298; // [sp+FB8h] [bp+FB8h]
  int v299; // [sp+FBCh] [bp+FBCh]
  int v300; // [sp+1000h] [bp+1000h]
  __int16 v301; // [sp+1018h] [bp+1018h]
  U32 v302; // [sp+101Ch] [bp+101Ch]
  int v303; // [sp+1020h] [bp+1020h]
  int v304; // [sp+1024h] [bp+1024h]
  const char *v305; // [sp+1028h] [bp+1028h]
  const char *v306; // [sp+105Ch] [bp+105Ch]
  U32 v307; // [sp+1070h] [bp+1070h]
  char *v308; // [sp+10D4h] [bp+10D4h]
  char *v309; // [sp+10D4h] [bp+10D4h]
  char *v310; // [sp+10D4h] [bp+10D4h]
  char *v311; // [sp+10D4h] [bp+10D4h]
  void *v312; // [sp+10D4h] [bp+10D4h]
  const char *v313; // [sp+10E0h] [bp+10E0h]
  const char *v314; // [sp+10E8h] [bp+10E8h]
  int v315; // [sp+1104h] [bp+1104h]
  const char *v316; // [sp+1108h] [bp+1108h]
  const char *v317; // [sp+1110h] [bp+1110h]
  const char *v318; // [sp+1110h] [bp+1110h]
  unsigned int v319; // [sp+1160h] [bp+1160h]
  size_t v320; // [sp+1164h] [bp+1164h]
  unsigned int v321; // [sp+11A4h] [bp+11A4h]
  U32 v322; // [sp+11C0h] [bp+11C0h]
  reg_t v323; // [sp+12B4h] [bp+12B4h]
  reg_t v324; // [sp+12B8h] [bp+12B8h]
  unsigned __int8 *v325; // [sp+12BCh] [bp+12BCh]
  unsigned __int8 *v326; // [sp+12C4h] [bp+12C4h]
  unsigned __int8 *v327; // [sp+12C8h] [bp+12C8h]
  unsigned int v328; // [sp+12E8h] [bp+12E8h]
  const char *v329; // [sp+130Ch] [bp+130Ch]
  char *v330; // [sp+1310h] [bp+1310h]
  int v331; // [sp+1320h] [bp+1320h]
  char *v332; // [sp+1324h] [bp+1324h]
  int v333; // [sp+1328h] [bp+1328h]
  unsigned int v334; // [sp+136Ch] [bp+136Ch]
  __int16 v335; // [sp+1384h] [bp+1384h]
  U32 v336; // [sp+1388h] [bp+1388h]
  int v337; // [sp+138Ch] [bp+138Ch]
  int v338; // [sp+1390h] [bp+1390h]
  const char *v339; // [sp+1394h] [bp+1394h]
  const char *v340; // [sp+13C8h] [bp+13C8h]
  U32 v341; // [sp+13DCh] [bp+13DCh]
  char *v342; // [sp+1440h] [bp+1440h]
  char *v343; // [sp+1440h] [bp+1440h]
  char *v344; // [sp+1440h] [bp+1440h]
  char *v345; // [sp+1440h] [bp+1440h]
  void *v346; // [sp+1440h] [bp+1440h]
  const char *v347; // [sp+144Ch] [bp+144Ch]
  const char *v348; // [sp+1454h] [bp+1454h]
  unsigned int v349; // [sp+145Ch] [bp+145Ch]
  int v350; // [sp+1470h] [bp+1470h]
  const char *v351; // [sp+1474h] [bp+1474h]
  int v352; // [sp+1478h] [bp+1478h]
  const char *v353; // [sp+147Ch] [bp+147Ch]
  const char *v354; // [sp+147Ch] [bp+147Ch]
  tableType_t tableType_2; // [sp+14D4h] [bp+14D4h]
  tableType_t tableType_0; // [sp+14DCh] [bp+14DCh]

  if ( acceleration <= 0 )
  {
    acceleration = 1;
  }

  if ( acceleration > 65537 )
  {
    acceleration = 65537;
  }

  if ( LZ4_compressBound(srcSize) > dstCapacity )
  {
    if ( srcSize >= 65547 )
    {
      if ( (unsigned int)src < 65536 )
      {
        v103 = 2;
      }
      else
      {
        v103 = 1;
      }

      tableType_2 = v103;
      v173 = v103;
      if ( *((_DWORD *)state + 4099) )
      {
        if ( v103 == *((_DWORD *)state + 4099) && v103 == 2 )
        {
          *((_DWORD *)state + 4098);
        }

        memset(state, 0, 16384u);
        *((_DWORD *)state + 4098) = 0;
        *((_DWORD *)state + 4099) = 0;
      }

      if ( *((_DWORD *)state + 4098) )
      {
        if ( v173 == 2 )
        {
          *((_DWORD *)state + 4098) += 65536;
        }
      }

      *((_DWORD *)state + 4097) = 0;
      *((_DWORD *)state + 4096) = 0;
      *((_DWORD *)state + 4100) = 0;
      if ( (unsigned int)srcSize <= 2113929216 )
      {
        v170 = (const BYTE *)&src[-*((_DWORD *)state + 4098)];
        v169 = *((_DWORD *)state + 4097);
        v104 = *((_DWORD *)state + 4100);
        *((_DWORD *)state + 4096);
        v168 = src;
        v167 = &src[srcSize - 11];
        v162 = dst;
        v161 = &dst[dstCapacity];
        *((_DWORD *)state + 4100) = v104 + srcSize;
        *((_DWORD *)state + 4098) += srcSize;
        *((_DWORD *)state + 4099) = tableType_2;
        v105 = (-1640531535 * LZ4_read32(src)) >> 20;
        switch ( tableType_2 )
        {
          case byPtr:
            *((_DWORD *)state + v105) = src;
            break;

          case byU32:
            *((_DWORD *)state + v105) = src - (const char *)v170;
            break;
        }

        v171 = src + 1;
        v160 = (-1640531535 * LZ4_read32(src + 1)) >> 20;

LABEL_x7E276:
        if ( tableType_2 == byPtr )
        {
          v159 = v171;
          v158 = 1;
          v157 = acceleration << 6;
          while ( 1 )
          {
            v156 = v160;
            v172 = v159;
            v159 += v158;
            v106 = v157++;
            v158 = v106 >> 6;
            if ( v167 < v159 )
            {
              break;
            }

            PositionOnHash = LZ4_getPositionOnHash(v160, state, byPtr, v170);
            v160 = (-1640531535 * LZ4_read32(v159)) >> 20;
            *((_DWORD *)state + v156) = v172;
            if ( v172 <= (const char *)PositionOnHash + 65535 )
            {
              v107 = LZ4_read32(PositionOnHash);
              if ( v107 == LZ4_read32(v172) )
              {
                goto LABEL_x7EA2A;
              }
            }
          }
        }
        else
        {
          v154 = v171;
          v153 = 1;
          v152 = acceleration << 6;
          while ( 1 )
          {
            v151 = v160;
            v150 = v154 - (const char *)v170;
            v149 = *((_DWORD *)state + v160);
            v172 = v154;
            v154 += v153;
            v108 = v152++;
            v153 = v108 >> 6;
            if ( v167 < v154 )
            {
              break;
            }

            PositionOnHash = &v170[v149];
            v160 = (-1640531535 * LZ4_read32(v154)) >> 20;
            *((_DWORD *)state + v151) = v150;
            if ( v150 <= v149 + 65535 )
            {
              v109 = LZ4_read32(PositionOnHash);
              if ( v109 == LZ4_read32(v172) )
              {
LABEL_x7EA2A:
                while ( PositionOnHash > (const BYTE *)src
                     && v172 > v168
                     && *((unsigned __int8 *)v172 - 1) == *(PositionOnHash - 1) )
                {
                  --v172;
                  --PositionOnHash;
                }

                v148 = v172 - v168;
                v110 = v162;
                v163 = v162 + 1;
                v147 = v110;
                if ( v161 < &v163[v148 + 8 + v148 / 255] )
                {
                  return 0;
                }

                if ( v148 <= 14 )
                {
                  *v110 = 16 * v148;
                }
                else
                {
                  v146 = v148 - 15;
                  *v110 = -16;
                  while ( v146 > 254 )
                  {
                    v111 = v163++;
                    *v111 = -1;
                    v146 -= 255;
                  }

                  v112 = v163++;
                  *v112 = v146;
                }

                v145 = v163;
                v144 = v168;
                do
                {
                  v113 = *((_DWORD *)v144 + 1);
                  *(_DWORD *)v145 = *(_DWORD *)v144;
                  *((_DWORD *)v145 + 1) = v113;
                  v145 += 8;
                  v144 += 8;
                }
                while ( &v163[v148] > v145 );

                v164 = &v163[v148];
                while ( 1 )
                {
                  while ( 1 )
                  {
                    LZ4_writeLE16(v164, (_WORD)v172 - (_WORD)PositionOnHash);
                    v162 = v164 + 2;
                    v142 = (unsigned __int8 *)(v172 + 4);
                    v141 = (unsigned __int8 *)(PositionOnHash + 4);
                    v140 = (unsigned __int8 *)(v172 + 4);
                    if ( v172 + 4 >= &src[srcSize - 8] )
                    {
                      goto LABEL_x7F40C;
                    }

                    ARCH = LZ4_read_ARCH(v141);
                    v139 = LZ4_read_ARCH(v142) ^ ARCH;
                    if ( v139 )
                    {
                      v115 = LZ4_NbCommonBytes(v139);
                    }
                    else
                    {
                      v142 = (unsigned __int8 *)(v172 + 8);
                      v141 = (unsigned __int8 *)(PositionOnHash + 8);

LABEL_x7F40C:
                      while ( v142 < (unsigned __int8 *)&src[srcSize - 8] )
                      {
                        v116 = LZ4_read_ARCH(v141);
                        v138 = LZ4_read_ARCH(v142) ^ v116;
                        if ( v138 )
                        {
                          v115 = &v142[LZ4_NbCommonBytes(v138)] - v140;
                          goto LABEL_x7F4DA;
                        }

                        v142 += 4;
                        v141 += 4;
                      }

                      if ( v142 < (unsigned __int8 *)&src[srcSize - 6] )
                      {
                        v117 = LZ4_read16(v141);
                        if ( v117 == LZ4_read16(v142) )
                        {
                          v142 += 2;
                          v141 += 2;
                        }
                      }

                      if ( &src[srcSize - 5] > (const char *)v142 && *v141 == *v142 )
                      {
                        ++v142;
                      }

                      v115 = v142 - v140;
                    }

LABEL_x7F4DA:
                    v172 += v115 + 4;
                    if ( v161 < &v162[(v115 + 240) / 255 + 6] )
                    {
                      return 0;
                    }

                    if ( v115 <= 14 )
                    {
                      *v147 += v115;
                    }
                    else
                    {
                      *v147 += 15;
                      v143 = v115 - 15;
                      LZ4_write32(v162, 4294967295u);
                      while ( v143 >= 1020 )
                      {
                        v162 += 4;
                        LZ4_write32(v162, 4294967295u);
                        v143 -= 1020;
                      }

                      v118 = &v162[v143 / 255];
                      v162 = v118 + 1;
                      *v118 = v143 % 255;
                    }

                    v168 = v172;
                    if ( v167 <= v172 )
                    {
                      goto LABEL_x802A0;
                    }

                    v137 = v172 - 2;
                    v119 = (-1640531535 * LZ4_read32(v172 - 2)) >> 20;
                    switch ( tableType_2 )
                    {
                      case byPtr:
                        *((_DWORD *)state + v119) = v137;
                        break;

                      case byU32:
                        *((_DWORD *)state + v119) = v137 - (const char *)v170;
                        break;
                    }

                    if ( tableType_2 != byPtr )
                    {
                      break;
                    }

                    v120 = (-1640531535 * LZ4_read32(v172)) >> 20;
                    PositionOnHash = LZ4_getPositionOnHash(v120, state, byPtr, v170);
                    *((_DWORD *)state + ((-1640531535 * LZ4_read32(v172)) >> 20)) = v172;
                    if ( v172 > (const char *)PositionOnHash + 65535 )
                    {
                      goto LABEL_x80206;
                    }

                    v121 = LZ4_read32(PositionOnHash);
                    if ( v121 != LZ4_read32(v172) )
                    {
                      goto LABEL_x80206;
                    }

                    v122 = v162;
                    v164 = v162 + 1;
                    v147 = v122;
                    *v122 = 0;
                  }

                  v136 = (-1640531535 * LZ4_read32(v172)) >> 20;
                  v135 = *((_DWORD *)state + v136);
                  PositionOnHash = &v170[v135];
                  *((_DWORD *)state + v136) = v172 - (const char *)v170;
                  if ( v172 - (const char *)v170 > (unsigned int)(v135 + 65535) )
                  {
                    break;
                  }

                  v123 = LZ4_read32(PositionOnHash);
                  if ( v123 != LZ4_read32(v172) )
                  {
                    break;
                  }

                  v124 = v162;
                  v164 = v162 + 1;
                  v147 = v124;
                  *v124 = 0;
                }

LABEL_x80206:
                v171 = v172 + 1;
                v160 = (-1640531535 * LZ4_read32(v171)) >> 20;
                goto LABEL_x7E276;
              }
            }
          }
        }

LABEL_x802A0:
        v134 = &src[srcSize] - v168;
        if ( v161 >= &v162[v134 + 1 + (v134 + 240) / 255] )
        {
          if ( v134 <= 14 )
          {
            v128 = v162;
            v166 = v162 + 1;
            *v128 = 16 * v134;
          }
          else
          {
            v133 = v134 - 15;
            v125 = v162;
            v165 = v162 + 1;
            *v125 = -16;
            while ( v133 > 254 )
            {
              v126 = v165++;
              *v126 = -1;
              v133 -= 255;
            }

            v127 = v165;
            v166 = v165 + 1;
            *v127 = v133;
          }

          memcpy(v166, v168, v134);
          return (_BYTE *)v166 + v134 - dst;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      if ( *((_DWORD *)state + 4099) )
      {
        if ( *((_DWORD *)state + 4099) != 3
          || (unsigned int)(srcSize + *((_DWORD *)state + 4098)) > 65534
          || srcSize >= 4096 )
        {
          memset(state, 0, 16384u);
          *((_DWORD *)state + 4098) = 0;
          *((_DWORD *)state + 4099) = 0;
        }
      }

      *((_DWORD *)state + 4098);
      *((_DWORD *)state + 4097) = 0;
      *((_DWORD *)state + 4096) = 0;
      *((_DWORD *)state + 4100) = 0;
      if ( *((_DWORD *)state + 4098) )
      {
        if ( (unsigned int)srcSize <= 2113929216 )
        {
          if ( srcSize )
          {
            v242 = *((_DWORD *)state + 4098);
            v241 = &src[-v242];
            v240 = *((_DWORD *)state + 4097);
            v239 = v242 - *((_DWORD *)state + 4100);
            *((_DWORD *)state + 4096);
            v238 = src;
            v237 = &src[srcSize - 11];
            v232 = dst;
            v231 = &dst[dstCapacity];
            *((_DWORD *)state + 4100) += srcSize;
            *((_DWORD *)state + 4098) += srcSize;
            *((_DWORD *)state + 4099) = 3;
            if ( srcSize >= 13 )
            {
              *((_WORD *)state + ((-1640531535 * LZ4_read32(src)) >> 19)) = v242;
              v243 = src + 1;
              v230 = (-1640531535 * LZ4_read32(src + 1)) >> 19;

LABEL_x79BF2:
              v228 = v243;
              v227 = 1;
              v226 = acceleration << 6;
              while ( 1 )
              {
                v225 = v230;
                v224 = (_WORD)v228 - (_WORD)v241;
                v223 = *((unsigned __int16 *)state + v230);
                v244 = v228;
                v228 += v227;
                v68 = v226++;
                v227 = v68 >> 6;
                if ( v237 < v228 )
                {
                  break;
                }

                v229 = &v241[v223];
                v230 = (-1640531535 * LZ4_read32(v228)) >> 19;
                *((_WORD *)state + v225) = v224;
                if ( v239 <= v223 )
                {
                  v69 = LZ4_read32(v229);
                  if ( v69 == LZ4_read32(v244) )
                  {
                    while ( v229 > src
                         && v244 > v238
                         && *((unsigned __int8 *)v244 - 1) == *((unsigned __int8 *)v229 - 1) )
                    {
                      --v244;
                      --v229;
                    }

                    v222 = v244 - v238;
                    v70 = v232;
                    v233 = v232 + 1;
                    v221 = v70;
                    if ( v231 < &v233[v222 + 8 + v222 / 255] )
                    {
                      return 0;
                    }

                    if ( v222 <= 14 )
                    {
                      *v70 = 16 * v222;
                    }
                    else
                    {
                      v220 = v222 - 15;
                      *v70 = -16;
                      while ( v220 > 254 )
                      {
                        v71 = v233++;
                        *v71 = -1;
                        v220 -= 255;
                      }

                      v72 = v233++;
                      *v72 = v220;
                    }

                    v219 = v233;
                    v218 = v238;
                    do
                    {
                      v73 = *((_DWORD *)v218 + 1);
                      *(_DWORD *)v219 = *(_DWORD *)v218;
                      *((_DWORD *)v219 + 1) = v73;
                      v219 += 8;
                      v218 += 8;
                    }
                    while ( &v233[v222] > v219 );

                    v234 = &v233[v222];
                    while ( 1 )
                    {
                      LZ4_writeLE16(v234, (_WORD)v244 - (_WORD)v229);
                      v232 = v234 + 2;
                      v216 = (unsigned __int8 *)(v244 + 4);
                      v215 = (unsigned __int8 *)(v229 + 4);
                      v214 = (unsigned __int8 *)(v244 + 4);
                      if ( v244 + 4 >= &src[srcSize - 8] )
                      {
                        goto LABEL_x7A836;
                      }

                      v74 = LZ4_read_ARCH(v215);
                      v213 = LZ4_read_ARCH(v216) ^ v74;
                      if ( v213 )
                      {
                        v75 = LZ4_NbCommonBytes(v213);
                      }
                      else
                      {
                        v216 = (unsigned __int8 *)(v244 + 8);
                        v215 = (unsigned __int8 *)(v229 + 8);

LABEL_x7A836:
                        while ( v216 < (unsigned __int8 *)&src[srcSize - 8] )
                        {
                          v76 = LZ4_read_ARCH(v215);
                          v212 = LZ4_read_ARCH(v216) ^ v76;
                          if ( v212 )
                          {
                            v75 = &v216[LZ4_NbCommonBytes(v212)] - v214;
                            goto LABEL_x7A8E0;
                          }

                          v216 += 4;
                          v215 += 4;
                        }

                        if ( v216 < (unsigned __int8 *)&src[srcSize - 6] )
                        {
                          v77 = LZ4_read16(v215);
                          if ( v77 == LZ4_read16(v216) )
                          {
                            v216 += 2;
                            v215 += 2;
                          }
                        }

                        if ( &src[srcSize - 5] > (const char *)v216 && *v215 == *v216 )
                        {
                          ++v216;
                        }

                        v75 = v216 - v214;
                      }

LABEL_x7A8E0:
                      v244 += v75 + 4;
                      if ( v231 < &v232[(v75 + 240) / 255 + 6] )
                      {
                        return 0;
                      }

                      if ( v75 <= 14 )
                      {
                        *v221 += v75;
                      }
                      else
                      {
                        *v221 += 15;
                        v217 = v75 - 15;
                        LZ4_write32(v232, 4294967295u);
                        while ( v217 >= 1020 )
                        {
                          v232 += 4;
                          LZ4_write32(v232, 4294967295u);
                          v217 -= 1020;
                        }

                        v78 = &v232[v217 / 255];
                        v232 = v78 + 1;
                        *v78 = v217 % 255;
                      }

                      v238 = v244;
                      if ( v237 <= v244 )
                      {
                        goto LABEL_x7B440;
                      }

                      *((_WORD *)state + ((-1640531535 * LZ4_read32(v244 - 2)) >> 19)) = (_WORD)v244 - 2 - (_WORD)v241;
                      v211 = (-1640531535 * LZ4_read32(v244)) >> 19;
                      v210 = *((unsigned __int16 *)state + v211);
                      v229 = &v241[v210];
                      *((_WORD *)state + v211) = (_WORD)v244 - (_WORD)v241;
                      if ( v239 > v210 )
                      {
                        break;
                      }

                      v79 = LZ4_read32(v229);
                      if ( v79 != LZ4_read32(v244) )
                      {
                        break;
                      }

                      v80 = v232;
                      v234 = v232 + 1;
                      v221 = v80;
                      *v80 = 0;
                    }

                    v243 = v244 + 1;
                    v230 = (-1640531535 * LZ4_read32(v243)) >> 19;
                    goto LABEL_x79BF2;
                  }
                }
              }
            }

LABEL_x7B440:
            v209 = &src[srcSize] - v238;
            if ( v231 >= &v232[v209 + 1 + (v209 + 240) / 255] )
            {
              if ( v209 <= 14 )
              {
                v84 = v232;
                v236 = v232 + 1;
                *v84 = 16 * v209;
              }
              else
              {
                v208 = v209 - 15;
                v81 = v232;
                v235 = v232 + 1;
                *v81 = -16;
                while ( v208 > 254 )
                {
                  v82 = v235++;
                  *v82 = -1;
                  v208 -= 255;
                }

                v83 = v235;
                v236 = v235 + 1;
                *v83 = v208;
              }

              memcpy(v236, v238, v209);
              return &v236[v209] - dst;
            }
            else
            {
              return 0;
            }
          }

          else if ( dstCapacity > 0 )
          {
            *dst = 0;
            return 1;
          }
          else
          {
            return 0;
          }
        }
        else
        {
          return 0;
        }
      }

      else if ( (unsigned int)srcSize <= 2113929216 )
      {
        if ( srcSize )
        {
          v205 = &src[-*((_DWORD *)state + 4098)];
          v204 = *((_DWORD *)state + 4097);
          v85 = *((_DWORD *)state + 4100);
          *((_DWORD *)state + 4096);
          v203 = src;
          v202 = &src[srcSize - 11];
          v197 = dst;
          v196 = &dst[dstCapacity];
          *((_DWORD *)state + 4100) = v85 + srcSize;
          *((_DWORD *)state + 4098) += srcSize;
          *((_DWORD *)state + 4099) = 3;
          if ( srcSize >= 13 )
          {
            *((_WORD *)state + ((-1640531535 * LZ4_read32(src)) >> 19)) = (_WORD)src - (_WORD)v205;
            v206 = src + 1;
            v195 = (-1640531535 * LZ4_read32(src + 1)) >> 19;

LABEL_x7BE16:
            v193 = v206;
            v192 = 1;
            v191 = acceleration << 6;
            while ( 1 )
            {
              v190 = v195;
              v189 = (_WORD)v193 - (_WORD)v205;
              v188 = *((unsigned __int16 *)state + v195);
              v207 = v193;
              v193 += v192;
              v86 = v191++;
              v192 = v86 >> 6;
              if ( v202 < v193 )
              {
                break;
              }

              v194 = &v205[v188];
              v195 = (-1640531535 * LZ4_read32(v193)) >> 19;
              *((_WORD *)state + v190) = v189;
              v87 = LZ4_read32(&v205[v188]);
              if ( v87 == LZ4_read32(v207) )
              {
                while ( v194 > src && v207 > v203 && *((unsigned __int8 *)v207 - 1) == *((unsigned __int8 *)v194 - 1) )
                {
                  --v207;
                  --v194;
                }

                v187 = v207 - v203;
                v88 = v197;
                v198 = v197 + 1;
                v186 = v88;
                if ( v196 < &v198[v187 + 8 + v187 / 255] )
                {
                  return 0;
                }

                if ( v187 <= 14 )
                {
                  *v88 = 16 * v187;
                }
                else
                {
                  v185 = v187 - 15;
                  *v88 = -16;
                  while ( v185 > 254 )
                  {
                    v89 = v198++;
                    *v89 = -1;
                    v185 -= 255;
                  }

                  v90 = v198++;
                  *v90 = v185;
                }

                v184 = v198;
                v183 = v203;
                do
                {
                  v91 = *((_DWORD *)v183 + 1);
                  *(_DWORD *)v184 = *(_DWORD *)v183;
                  *((_DWORD *)v184 + 1) = v91;
                  v184 += 8;
                  v183 += 8;
                }
                while ( &v198[v187] > v184 );

                v199 = &v198[v187];
                while ( 1 )
                {
                  LZ4_writeLE16(v199, (_WORD)v207 - (_WORD)v194);
                  v197 = v199 + 2;
                  v181 = (unsigned __int8 *)(v207 + 4);
                  v180 = (unsigned __int8 *)(v194 + 4);
                  v179 = (unsigned __int8 *)(v207 + 4);
                  if ( v207 + 4 >= &src[srcSize - 8] )
                  {
                    goto LABEL_x7CA60;
                  }

                  v92 = LZ4_read_ARCH(v180);
                  v178 = LZ4_read_ARCH(v181) ^ v92;
                  if ( v178 )
                  {
                    v93 = LZ4_NbCommonBytes(v178);
                  }
                  else
                  {
                    v181 = (unsigned __int8 *)(v207 + 8);
                    v180 = (unsigned __int8 *)(v194 + 8);

LABEL_x7CA60:
                    while ( v181 < (unsigned __int8 *)&src[srcSize - 8] )
                    {
                      v94 = LZ4_read_ARCH(v180);
                      v177 = LZ4_read_ARCH(v181) ^ v94;
                      if ( v177 )
                      {
                        v93 = &v181[LZ4_NbCommonBytes(v177)] - v179;
                        goto LABEL_x7CB0A;
                      }

                      v181 += 4;
                      v180 += 4;
                    }

                    if ( v181 < (unsigned __int8 *)&src[srcSize - 6] )
                    {
                      v95 = LZ4_read16(v180);
                      if ( v95 == LZ4_read16(v181) )
                      {
                        v181 += 2;
                        v180 += 2;
                      }
                    }

                    if ( &src[srcSize - 5] > (const char *)v181 && *v180 == *v181 )
                    {
                      ++v181;
                    }

                    v93 = v181 - v179;
                  }

LABEL_x7CB0A:
                  v207 += v93 + 4;
                  if ( v196 < &v197[(v93 + 240) / 255 + 6] )
                  {
                    return 0;
                  }

                  if ( v93 <= 14 )
                  {
                    *v186 += v93;
                  }
                  else
                  {
                    *v186 += 15;
                    v182 = v93 - 15;
                    LZ4_write32(v197, 4294967295u);
                    while ( v182 >= 1020 )
                    {
                      v197 += 4;
                      LZ4_write32(v197, 4294967295u);
                      v182 -= 1020;
                    }

                    v96 = &v197[v182 / 255];
                    v197 = v96 + 1;
                    *v96 = v182 % 255;
                  }

                  v203 = v207;
                  if ( v202 <= v207 )
                  {
                    goto LABEL_x7D7FE;
                  }

                  *((_WORD *)state + ((-1640531535 * LZ4_read32(v207 - 2)) >> 19)) = (_WORD)v207 - 2 - (_WORD)v205;
                  v176 = (-1640531535 * LZ4_read32(v207)) >> 19;
                  v194 = &v205[*((unsigned __int16 *)state + v176)];
                  *((_WORD *)state + v176) = (_WORD)v207 - (_WORD)v205;
                  v97 = LZ4_read32(v194);
                  if ( v97 != LZ4_read32(v207) )
                  {
                    break;
                  }

                  v98 = v197;
                  v199 = v197 + 1;
                  v186 = v98;
                  *v98 = 0;
                }

                v206 = v207 + 1;
                v195 = (-1640531535 * LZ4_read32(v206)) >> 19;
                goto LABEL_x7BE16;
              }
            }
          }

LABEL_x7D7FE:
          v175 = &src[srcSize] - v203;
          if ( v196 >= &v197[v175 + 1 + (v175 + 240) / 255] )
          {
            if ( v175 <= 14 )
            {
              v102 = v197;
              v201 = v197 + 1;
              *v102 = 16 * v175;
            }
            else
            {
              v174 = v175 - 15;
              v99 = v197;
              v200 = v197 + 1;
              *v99 = -16;
              while ( v174 > 254 )
              {
                v100 = v200++;
                *v100 = -1;
                v174 -= 255;
              }

              v101 = v200;
              v201 = v200 + 1;
              *v101 = v174;
            }

            memcpy(v201, v203, v175);
            return &v201[v175] - dst;
          }
          else
          {
            return 0;
          }
        }

        else if ( dstCapacity > 0 )
        {
          *dst = 0;
          return 1;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
  }

  else if ( srcSize >= 65547 )
  {
    if ( (unsigned int)src < 65536 )
    {
      v42 = 2;
    }
    else
    {
      v42 = 1;
    }

    tableType_0 = v42;
    v285 = v42;
    if ( *((_DWORD *)state + 4099) )
    {
      if ( v42 == *((_DWORD *)state + 4099) && v42 == 2 )
      {
        *((_DWORD *)state + 4098);
      }

      memset(state, 0, 16384u);
      *((_DWORD *)state + 4098) = 0;
      *((_DWORD *)state + 4099) = 0;
    }

    if ( *((_DWORD *)state + 4098) )
    {
      if ( v285 == 2 )
      {
        *((_DWORD *)state + 4098) += 65536;
      }
    }

    *((_DWORD *)state + 4097) = 0;
    *((_DWORD *)state + 4096) = 0;
    *((_DWORD *)state + 4100) = 0;
    if ( (unsigned int)srcSize <= 2113929216 )
    {
      v282 = *((_DWORD *)state + 4098);
      v281 = (const BYTE *)&src[-v282];
      v280 = *((_DWORD *)state + 4097);
      v43 = *((_DWORD *)state + 4100);
      *((_DWORD *)state + 4096);
      v279 = src;
      v278 = &src[srcSize - 11];
      v273 = dst;
      *((_DWORD *)state + 4100) = v43 + srcSize;
      *((_DWORD *)state + 4098) += srcSize;
      *((_DWORD *)state + 4099) = tableType_0;
      v44 = (-1640531535 * LZ4_read32(src)) >> 20;
      switch ( tableType_0 )
      {
        case byPtr:
          *((_DWORD *)state + v44) = src;
          break;

        case byU32:
          *((_DWORD *)state + v44) = v282;
          break;
      }

      v283 = src + 1;
      v272 = (-1640531535 * LZ4_read32(src + 1)) >> 20;

LABEL_x77608:
      if ( tableType_0 == byPtr )
      {
        v271 = v283;
        v270 = 1;
        v269 = acceleration << 6;
        while ( 1 )
        {
          v268 = v272;
          v284 = v271;
          v271 += v270;
          v45 = v269++;
          v270 = v45 >> 6;
          if ( v278 < v271 )
          {
            break;
          }

          v267 = LZ4_getPositionOnHash(v272, state, byPtr, v281);
          v272 = (-1640531535 * LZ4_read32(v271)) >> 20;
          *((_DWORD *)state + v268) = v284;
          if ( v284 <= (const char *)v267 + 65535 )
          {
            v46 = LZ4_read32(v267);
            if ( v46 == LZ4_read32(v284) )
            {
              goto LABEL_x77C62;
            }
          }
        }
      }
      else
      {
        v266 = v283;
        v265 = 1;
        v264 = acceleration << 6;
        while ( 1 )
        {
          v263 = v272;
          v262 = v266 - (const char *)v281;
          v261 = *((_DWORD *)state + v272);
          v284 = v266;
          v266 += v265;
          v47 = v264++;
          v265 = v47 >> 6;
          if ( v278 < v266 )
          {
            break;
          }

          v267 = &v281[v261];
          v272 = (-1640531535 * LZ4_read32(v266)) >> 20;
          *((_DWORD *)state + v263) = v262;
          if ( v262 <= v261 + 65535 )
          {
            v48 = LZ4_read32(v267);
            if ( v48 == LZ4_read32(v284) )
            {
LABEL_x77C62:
              while ( v267 > (const BYTE *)src && v284 > v279 && *((unsigned __int8 *)v284 - 1) == *(v267 - 1) )
              {
                --v284;
                --v267;
              }

              v260 = v284 - v279;
              v49 = v273;
              v274 = v273 + 1;
              v259 = v49;
              if ( (unsigned int)(v284 - v279) <= 14 )
              {
                *v49 = 16 * v260;
              }
              else
              {
                v258 = v260 - 15;
                *v49 = -16;
                while ( v258 > 254 )
                {
                  v50 = v274++;
                  *v50 = -1;
                  v258 -= 255;
                }

                v51 = v274++;
                *v51 = v258;
              }

              v257 = v274;
              v256 = v279;
              do
              {
                v52 = *((_DWORD *)v256 + 1);
                *(_DWORD *)v257 = *(_DWORD *)v256;
                *((_DWORD *)v257 + 1) = v52;
                v257 += 8;
                v256 += 8;
              }
              while ( &v274[v260] > v257 );

              v275 = &v274[v260];
              while ( 1 )
              {
                LZ4_writeLE16(v275, (_WORD)v284 - (_WORD)v267);
                v273 = v275 + 2;
                v254 = (unsigned __int8 *)(v284 + 4);
                v253 = (unsigned __int8 *)(v267 + 4);
                v252 = (unsigned __int8 *)(v284 + 4);
                if ( v284 + 4 >= &src[srcSize - 8] )
                {
                  goto LABEL_x7848A;
                }

                v53 = LZ4_read_ARCH(v253);
                v251 = LZ4_read_ARCH(v254) ^ v53;
                if ( v251 )
                {
                  v54 = LZ4_NbCommonBytes(v251);
                }
                else
                {
                  v254 = (unsigned __int8 *)(v284 + 8);
                  v253 = (unsigned __int8 *)(v267 + 8);

LABEL_x7848A:
                  while ( v254 < (unsigned __int8 *)&src[srcSize - 8] )
                  {
                    v55 = LZ4_read_ARCH(v253);
                    v250 = LZ4_read_ARCH(v254) ^ v55;
                    if ( v250 )
                    {
                      v54 = &v254[LZ4_NbCommonBytes(v250)] - v252;
                      goto LABEL_x78534;
                    }

                    v254 += 4;
                    v253 += 4;
                  }

                  if ( v254 < (unsigned __int8 *)&src[srcSize - 6] )
                  {
                    v56 = LZ4_read16(v253);
                    if ( v56 == LZ4_read16(v254) )
                    {
                      v254 += 2;
                      v253 += 2;
                    }
                  }

                  if ( &src[srcSize - 5] > (const char *)v254 && *v253 == *v254 )
                  {
                    ++v254;
                  }

                  v54 = v254 - v252;
                }

LABEL_x78534:
                v284 += v54 + 4;
                if ( v54 <= 14 )
                {
                  *v259 += v54;
                }
                else
                {
                  *v259 += 15;
                  v255 = v54 - 15;
                  LZ4_write32(v273, 4294967295u);
                  while ( v255 >= 1020 )
                  {
                    v273 += 4;
                    LZ4_write32(v273, 4294967295u);
                    v255 -= 1020;
                  }

                  v57 = &v273[v255 / 255];
                  v273 = v57 + 1;
                  *v57 = v255 % 255;
                }

                v279 = v284;
                if ( v278 <= v284 )
                {
                  goto LABEL_x79094;
                }

                v249 = v284 - 2;
                v58 = (-1640531535 * LZ4_read32(v284 - 2)) >> 20;
                switch ( tableType_0 )
                {
                  case byPtr:
                    *((_DWORD *)state + v58) = v249;
                    break;

                  case byU32:
                    *((_DWORD *)state + v58) = v249 - (const char *)v281;
                    break;
                }

                if ( tableType_0 == byPtr )
                {
                  v59 = (-1640531535 * LZ4_read32(v284)) >> 20;
                  v267 = LZ4_getPositionOnHash(v59, state, byPtr, v281);
                  *((_DWORD *)state + ((-1640531535 * LZ4_read32(v284)) >> 20)) = v284;
                  if ( v284 > (const char *)v267 + 65535 )
                  {
                    goto LABEL_x79012;
                  }

                  v60 = LZ4_read32(v267);
                  if ( v60 != LZ4_read32(v284) )
                  {
                    goto LABEL_x79012;
                  }

                  v61 = v273;
                  v275 = v273 + 1;
                  v259 = v61;
                  *v61 = 0;
                }
                else
                {
                  v248 = (-1640531535 * LZ4_read32(v284)) >> 20;
                  v247 = *((_DWORD *)state + v248);
                  v267 = &v281[v247];
                  *((_DWORD *)state + v248) = v284 - (const char *)v281;
                  if ( v284 - (const char *)v281 > (unsigned int)(v247 + 65535)
                    || (v62 = LZ4_read32(v267), v62 != LZ4_read32(v284)) )
                  {
LABEL_x79012:
                    v283 = v284 + 1;
                    v272 = (-1640531535 * LZ4_read32(v283)) >> 20;
                    goto LABEL_x77608;
                  }

                  v63 = v273;
                  v275 = v273 + 1;
                  v259 = v63;
                  *v63 = 0;
                }
              }
            }
          }
        }
      }

LABEL_x79094:
      v246 = &src[srcSize] - v279;
      if ( v246 <= 14 )
      {
        v67 = v273;
        v277 = v273 + 1;
        *v67 = 16 * v246;
      }
      else
      {
        v245 = v246 - 15;
        v64 = v273;
        v276 = v273 + 1;
        *v64 = -16;
        while ( v245 > 254 )
        {
          v65 = v276++;
          *v65 = -1;
          v245 -= 255;
        }

        v66 = v276;
        v277 = v276 + 1;
        *v66 = v245;
      }

      memcpy(v277, v279, v246);
      return &v277[v246] - dst;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( *((_DWORD *)state + 4099) )
    {
      if ( *((_DWORD *)state + 4099) != 3
        || (unsigned int)(srcSize + *((_DWORD *)state + 4098)) > 65534
        || srcSize >= 4096 )
      {
        memset(state, 0, 16384u);
        *((_DWORD *)state + 4098) = 0;
        *((_DWORD *)state + 4099) = 0;
      }
    }

    *((_DWORD *)state + 4098);
    *((_DWORD *)state + 4097) = 0;
    *((_DWORD *)state + 4096) = 0;
    *((_DWORD *)state + 4100) = 0;
    if ( *((_DWORD *)state + 4098) )
    {
      if ( (unsigned int)srcSize <= 2113929216 )
      {
        if ( srcSize )
        {
          v352 = *((_DWORD *)state + 4098);
          v351 = &src[-v352];
          v350 = *((_DWORD *)state + 4097);
          v349 = v352 - *((_DWORD *)state + 4100);
          *((_DWORD *)state + 4096);
          v348 = src;
          v347 = &src[srcSize - 11];
          v342 = dst;
          *((_DWORD *)state + 4100) += srcSize;
          *((_DWORD *)state + 4098) += srcSize;
          *((_DWORD *)state + 4099) = 3;
          if ( srcSize >= 13 )
          {
            *((_WORD *)state + ((-1640531535 * LZ4_read32(src)) >> 19)) = v352;
            v353 = src + 1;
            v341 = (-1640531535 * LZ4_read32(src + 1)) >> 19;

LABEL_x72202:
            v339 = v353;
            v338 = 1;
            v337 = acceleration << 6;
            while ( 1 )
            {
              v336 = v341;
              v335 = (_WORD)v339 - (_WORD)v351;
              v334 = *((unsigned __int16 *)state + v341);
              v354 = v339;
              v339 += v338;
              v7 = v337++;
              v338 = v7 >> 6;
              if ( v347 < v339 )
              {
                break;
              }

              v340 = &v351[v334];
              v341 = (-1640531535 * LZ4_read32(v339)) >> 19;
              *((_WORD *)state + v336) = v335;
              if ( v349 <= v334 )
              {
                v8 = LZ4_read32(v340);
                if ( v8 == LZ4_read32(v354) )
                {
                  while ( v340 > src && v354 > v348 && *((unsigned __int8 *)v354 - 1) == *((unsigned __int8 *)v340 - 1) )
                  {
                    --v354;
                    --v340;
                  }

                  v333 = v354 - v348;
                  v9 = v342;
                  v343 = v342 + 1;
                  v332 = v9;
                  if ( (unsigned int)(v354 - v348) <= 14 )
                  {
                    *v9 = 16 * v333;
                  }
                  else
                  {
                    v331 = v333 - 15;
                    *v9 = -16;
                    while ( v331 > 254 )
                    {
                      v10 = v343++;
                      *v10 = -1;
                      v331 -= 255;
                    }

                    v11 = v343++;
                    *v11 = v331;
                  }

                  v330 = v343;
                  v329 = v348;
                  do
                  {
                    v12 = *((_DWORD *)v329 + 1);
                    *(_DWORD *)v330 = *(_DWORD *)v329;
                    *((_DWORD *)v330 + 1) = v12;
                    v330 += 8;
                    v329 += 8;
                  }
                  while ( &v343[v333] > v330 );

                  v344 = &v343[v333];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v344, (_WORD)v354 - (_WORD)v340);
                    v342 = v344 + 2;
                    v327 = (unsigned __int8 *)(v354 + 4);
                    v326 = (unsigned __int8 *)(v340 + 4);
                    v325 = (unsigned __int8 *)(v354 + 4);
                    if ( v354 + 4 >= &src[srcSize - 8] )
                    {
                      goto LABEL_x732E6;
                    }

                    v13 = LZ4_read_ARCH(v326);
                    v324 = LZ4_read_ARCH(v327) ^ v13;
                    if ( v324 )
                    {
                      v14 = LZ4_NbCommonBytes(v324);
                    }
                    else
                    {
                      v327 = (unsigned __int8 *)(v354 + 8);
                      v326 = (unsigned __int8 *)(v340 + 8);

LABEL_x732E6:
                      while ( v327 < (unsigned __int8 *)&src[srcSize - 8] )
                      {
                        v15 = LZ4_read_ARCH(v326);
                        v323 = LZ4_read_ARCH(v327) ^ v15;
                        if ( v323 )
                        {
                          v14 = &v327[LZ4_NbCommonBytes(v323)] - v325;
                          goto LABEL_x733CC;
                        }

                        v327 += 4;
                        v326 += 4;
                      }

                      if ( v327 < (unsigned __int8 *)&src[srcSize - 6] )
                      {
                        v16 = LZ4_read16(v326);
                        if ( v16 == LZ4_read16(v327) )
                        {
                          v327 += 2;
                          v326 += 2;
                        }
                      }

                      if ( &src[srcSize - 5] > (const char *)v327 && *v326 == *v327 )
                      {
                        ++v327;
                      }

                      v14 = v327 - v325;
                    }

LABEL_x733CC:
                    v354 += v14 + 4;
                    if ( v14 <= 14 )
                    {
                      *v332 += v14;
                    }
                    else
                    {
                      *v332 += 15;
                      v328 = v14 - 15;
                      LZ4_write32(v342, 4294967295u);
                      while ( v328 >= 1020 )
                      {
                        v342 += 4;
                        LZ4_write32(v342, 4294967295u);
                        v328 -= 1020;
                      }

                      v17 = &v342[v328 / 255];
                      v342 = v17 + 1;
                      *v17 = v328 % 255;
                    }

                    v348 = v354;
                    if ( v347 <= v354 )
                    {
                      goto LABEL_x743C8;
                    }

                    *((_WORD *)state + ((-1640531535 * LZ4_read32(v354 - 2)) >> 19)) = (_WORD)v354 - 2 - (_WORD)v351;
                    v322 = (-1640531535 * LZ4_read32(v354)) >> 19;
                    v321 = *((unsigned __int16 *)state + v322);
                    v340 = &v351[v321];
                    *((_WORD *)state + v322) = (_WORD)v354 - (_WORD)v351;
                    if ( v349 > v321 || (v18 = LZ4_read32(v340), v18 != LZ4_read32(v354)) )
                    {
                      v353 = v354 + 1;
                      v341 = (-1640531535 * LZ4_read32(v353)) >> 19;
                      goto LABEL_x72202;
                    }

                    v19 = v342;
                    v344 = v342 + 1;
                    v332 = v19;
                    *v19 = 0;
                  }
                }
              }
            }
          }

LABEL_x743C8:
          v320 = &src[srcSize] - v348;
          if ( v320 <= 14 )
          {
            v23 = v342;
            v346 = v342 + 1;
            *v23 = 16 * v320;
          }
          else
          {
            v319 = v320 - 15;
            v20 = v342;
            v345 = v342 + 1;
            *v20 = -16;
            while ( v319 > 254 )
            {
              v21 = v345++;
              *v21 = -1;
              v319 -= 255;
            }

            v22 = v345;
            v346 = v345 + 1;
            *v22 = v319;
          }

          memcpy(v346, v348, v320);
          return (_BYTE *)v346 + v320 - dst;
        }
        else
        {
          *dst = 0;
          return 1;
        }
      }
      else
      {
        return 0;
      }
    }

    else if ( (unsigned int)srcSize <= 2113929216 )
    {
      if ( srcSize )
      {
        v316 = &src[-*((_DWORD *)state + 4098)];
        v315 = *((_DWORD *)state + 4097);
        v24 = *((_DWORD *)state + 4100);
        *((_DWORD *)state + 4096);
        v314 = src;
        v313 = &src[srcSize - 11];
        v308 = dst;
        *((_DWORD *)state + 4100) = v24 + srcSize;
        *((_DWORD *)state + 4098) += srcSize;
        *((_DWORD *)state + 4099) = 3;
        if ( srcSize >= 13 )
        {
          *((_WORD *)state + ((-1640531535 * LZ4_read32(src)) >> 19)) = (_WORD)src - (_WORD)v316;
          v317 = src + 1;
          v307 = (-1640531535 * LZ4_read32(src + 1)) >> 19;

LABEL_x75102:
          v305 = v317;
          v304 = 1;
          v303 = acceleration << 6;
          while ( 1 )
          {
            v302 = v307;
            v301 = (_WORD)v305 - (_WORD)v316;
            v300 = *((unsigned __int16 *)state + v307);
            v318 = v305;
            v305 += v304;
            v25 = v303++;
            v304 = v25 >> 6;
            if ( v313 < v305 )
            {
              break;
            }

            v306 = &v316[v300];
            v307 = (-1640531535 * LZ4_read32(v305)) >> 19;
            *((_WORD *)state + v302) = v301;
            v26 = LZ4_read32(&v316[v300]);
            if ( v26 == LZ4_read32(v318) )
            {
              while ( v306 > src && v318 > v314 && *((unsigned __int8 *)v318 - 1) == *((unsigned __int8 *)v306 - 1) )
              {
                --v318;
                --v306;
              }

              v299 = v318 - v314;
              v27 = v308;
              v309 = v308 + 1;
              v298 = v27;
              if ( (unsigned int)(v318 - v314) <= 14 )
              {
                *v27 = 16 * v299;
              }
              else
              {
                v297 = v299 - 15;
                *v27 = -16;
                while ( v297 > 254 )
                {
                  v28 = v309++;
                  *v28 = -1;
                  v297 -= 255;
                }

                v29 = v309++;
                *v29 = v297;
              }

              v296 = v309;
              v295 = v314;
              do
              {
                v30 = *((_DWORD *)v295 + 1);
                *(_DWORD *)v296 = *(_DWORD *)v295;
                *((_DWORD *)v296 + 1) = v30;
                v296 += 8;
                v295 += 8;
              }
              while ( &v309[v299] > v296 );

              v310 = &v309[v299];
              while ( 1 )
              {
                LZ4_writeLE16(v310, (_WORD)v318 - (_WORD)v306);
                v308 = v310 + 2;
                v293 = (unsigned __int8 *)(v318 + 4);
                v292 = (unsigned __int8 *)(v306 + 4);
                v291 = (unsigned __int8 *)(v318 + 4);
                if ( v318 + 4 >= &src[srcSize - 8] )
                {
                  goto LABEL_x75F5C;
                }

                v31 = LZ4_read_ARCH(v292);
                v290 = LZ4_read_ARCH(v293) ^ v31;
                if ( v290 )
                {
                  v32 = LZ4_NbCommonBytes(v290);
                }
                else
                {
                  v293 = (unsigned __int8 *)(v318 + 8);
                  v292 = (unsigned __int8 *)(v306 + 8);

LABEL_x75F5C:
                  while ( v293 < (unsigned __int8 *)&src[srcSize - 8] )
                  {
                    v33 = LZ4_read_ARCH(v292);
                    v289 = LZ4_read_ARCH(v293) ^ v33;
                    if ( v289 )
                    {
                      v32 = &v293[LZ4_NbCommonBytes(v289)] - v291;
                      goto LABEL_x76006;
                    }

                    v293 += 4;
                    v292 += 4;
                  }

                  if ( v293 < (unsigned __int8 *)&src[srcSize - 6] )
                  {
                    v34 = LZ4_read16(v292);
                    if ( v34 == LZ4_read16(v293) )
                    {
                      v293 += 2;
                      v292 += 2;
                    }
                  }

                  if ( &src[srcSize - 5] > (const char *)v293 && *v292 == *v293 )
                  {
                    ++v293;
                  }

                  v32 = v293 - v291;
                }

LABEL_x76006:
                v318 += v32 + 4;
                if ( v32 <= 14 )
                {
                  *v298 += v32;
                }
                else
                {
                  *v298 += 15;
                  v294 = v32 - 15;
                  LZ4_write32(v308, 4294967295u);
                  while ( v294 >= 1020 )
                  {
                    v308 += 4;
                    LZ4_write32(v308, 4294967295u);
                    v294 -= 1020;
                  }

                  v35 = &v308[v294 / 255];
                  v308 = v35 + 1;
                  *v35 = v294 % 255;
                }

                v314 = v318;
                if ( v313 <= v318 )
                {
                  goto LABEL_x76CB6;
                }

                *((_WORD *)state + ((-1640531535 * LZ4_read32(v318 - 2)) >> 19)) = (_WORD)v318 - 2 - (_WORD)v316;
                v288 = (-1640531535 * LZ4_read32(v318)) >> 19;
                v306 = &v316[*((unsigned __int16 *)state + v288)];
                *((_WORD *)state + v288) = (_WORD)v318 - (_WORD)v316;
                v36 = LZ4_read32(v306);
                if ( v36 != LZ4_read32(v318) )
                {
                  v317 = v318 + 1;
                  v307 = (-1640531535 * LZ4_read32(v317)) >> 19;
                  goto LABEL_x75102;
                }

                v37 = v308;
                v310 = v308 + 1;
                v298 = v37;
                *v37 = 0;
              }
            }
          }
        }

LABEL_x76CB6:
        v287 = &src[srcSize] - v314;
        if ( v287 <= 14 )
        {
          v41 = v308;
          v312 = v308 + 1;
          *v41 = 16 * v287;
        }
        else
        {
          v286 = v287 - 15;
          v38 = v308;
          v311 = v308 + 1;
          *v38 = -16;
          while ( v286 > 254 )
          {
            v39 = v311++;
            *v39 = -1;
            v286 -= 255;
          }

          v40 = v311;
          v312 = v311 + 1;
          *v40 = v286;
        }

        memcpy(v312, v314, v287);
        return (_BYTE *)v312 + v287 - dst;
      }
      else
      {
        *dst = 0;
        return 1;
      }
    }
    else
    {
      return 0;
    }
  }
}
