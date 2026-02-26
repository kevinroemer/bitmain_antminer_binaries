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
  U32 v97; // r3
  U32 v98; // r4
  char *v99; // r3
  char *v100; // r3
  char *v101; // r3
  char *v102; // r3
  char *v103; // r2
  int v104; // r3
  int v105; // r2
  U32 v106; // r2
  int v107; // r2
  U32 v108; // r4
  int v109; // r2
  U32 v110; // r4
  char *v111; // r2
  char *v112; // r2
  char *v113; // r2
  int v114; // r2
  reg_t ARCH; // r4
  unsigned int v116; // r2
  reg_t v117; // r4
  int v118; // r4
  char *v119; // r1
  U32 v120; // r2
  U32 v121; // r2
  U32 v122; // r4
  char *v123; // r2
  U32 v124; // r4
  char *v125; // r2
  char *v126; // r2
  char *v127; // r2
  char *v128; // r2
  char *v129; // r2
  int v134; // [sp+10h] [bp+10h]
  unsigned int v135; // [sp+1Ch] [bp+1Ch]
  size_t v136; // [sp+20h] [bp+20h]
  int v137; // [sp+60h] [bp+60h]
  U32 v138; // [sp+7Ch] [bp+7Ch]
  const char *v139; // [sp+138h] [bp+138h]
  reg_t v140; // [sp+170h] [bp+170h]
  reg_t v141; // [sp+174h] [bp+174h]
  unsigned __int8 *v142; // [sp+178h] [bp+178h]
  unsigned __int8 *v143; // [sp+180h] [bp+180h]
  unsigned __int8 *v144; // [sp+184h] [bp+184h]
  unsigned int v145; // [sp+1A4h] [bp+1A4h]
  const char *v146; // [sp+1C8h] [bp+1C8h]
  char *v147; // [sp+1CCh] [bp+1CCh]
  int v148; // [sp+1DCh] [bp+1DCh]
  char *v149; // [sp+1E0h] [bp+1E0h]
  unsigned int v150; // [sp+1E4h] [bp+1E4h]
  int v151; // [sp+228h] [bp+228h]
  unsigned int v152; // [sp+240h] [bp+240h]
  U32 v153; // [sp+244h] [bp+244h]
  int v154; // [sp+248h] [bp+248h]
  int v155; // [sp+24Ch] [bp+24Ch]
  const char *v156; // [sp+250h] [bp+250h]
  const BYTE *PositionOnHash; // [sp+284h] [bp+284h]
  U32 v158; // [sp+288h] [bp+288h]
  int v159; // [sp+28Ch] [bp+28Ch]
  int v160; // [sp+290h] [bp+290h]
  const char *v161; // [sp+294h] [bp+294h]
  U32 v162; // [sp+298h] [bp+298h]
  char *v163; // [sp+2F8h] [bp+2F8h]
  char *v164; // [sp+2FCh] [bp+2FCh]
  char *v165; // [sp+2FCh] [bp+2FCh]
  char *v166; // [sp+2FCh] [bp+2FCh]
  char *v167; // [sp+2FCh] [bp+2FCh]
  void *v168; // [sp+2FCh] [bp+2FCh]
  const char *v169; // [sp+308h] [bp+308h]
  const char *v170; // [sp+310h] [bp+310h]
  int v171; // [sp+32Ch] [bp+32Ch]
  const BYTE *v172; // [sp+330h] [bp+330h]
  const char *v173; // [sp+338h] [bp+338h]
  const char *v174; // [sp+338h] [bp+338h]
  unsigned int v175; // [sp+388h] [bp+388h]
  size_t v176; // [sp+38Ch] [bp+38Ch]
  reg_t v177; // [sp+4DCh] [bp+4DCh]
  reg_t v178; // [sp+4E0h] [bp+4E0h]
  unsigned __int8 *v179; // [sp+4E4h] [bp+4E4h]
  unsigned __int8 *v180; // [sp+4ECh] [bp+4ECh]
  unsigned __int8 *v181; // [sp+4F0h] [bp+4F0h]
  unsigned int v182; // [sp+510h] [bp+510h]
  const char *v183; // [sp+534h] [bp+534h]
  char *v184; // [sp+538h] [bp+538h]
  int v185; // [sp+548h] [bp+548h]
  char *v186; // [sp+54Ch] [bp+54Ch]
  unsigned int v187; // [sp+550h] [bp+550h]
  int v188; // [sp+594h] [bp+594h]
  __int16 v189; // [sp+5ACh] [bp+5ACh]
  U32 v190; // [sp+5B0h] [bp+5B0h]
  int v191; // [sp+5B4h] [bp+5B4h]
  int v192; // [sp+5B8h] [bp+5B8h]
  const char *v193; // [sp+5BCh] [bp+5BCh]
  const char *v194; // [sp+5F0h] [bp+5F0h]
  U32 v195; // [sp+604h] [bp+604h]
  char *v196; // [sp+664h] [bp+664h]
  char *v197; // [sp+668h] [bp+668h]
  char *v198; // [sp+668h] [bp+668h]
  char *v199; // [sp+668h] [bp+668h]
  char *v200; // [sp+668h] [bp+668h]
  char *v201; // [sp+668h] [bp+668h]
  const char *v202; // [sp+674h] [bp+674h]
  const char *v203; // [sp+67Ch] [bp+67Ch]
  int v204; // [sp+698h] [bp+698h]
  const char *v205; // [sp+69Ch] [bp+69Ch]
  const char *v206; // [sp+6A4h] [bp+6A4h]
  const char *v207; // [sp+6A4h] [bp+6A4h]
  unsigned int v208; // [sp+6F4h] [bp+6F4h]
  size_t v209; // [sp+6F8h] [bp+6F8h]
  unsigned int v210; // [sp+738h] [bp+738h]
  U32 v211; // [sp+754h] [bp+754h]
  reg_t v212; // [sp+848h] [bp+848h]
  reg_t v213; // [sp+84Ch] [bp+84Ch]
  unsigned __int8 *v214; // [sp+850h] [bp+850h]
  unsigned __int8 *v215; // [sp+858h] [bp+858h]
  unsigned __int8 *v216; // [sp+85Ch] [bp+85Ch]
  unsigned int v217; // [sp+87Ch] [bp+87Ch]
  const char *v218; // [sp+8A0h] [bp+8A0h]
  char *v219; // [sp+8A4h] [bp+8A4h]
  int v220; // [sp+8B4h] [bp+8B4h]
  char *v221; // [sp+8B8h] [bp+8B8h]
  unsigned int v222; // [sp+8BCh] [bp+8BCh]
  unsigned int v223; // [sp+900h] [bp+900h]
  __int16 v224; // [sp+918h] [bp+918h]
  U32 v225; // [sp+91Ch] [bp+91Ch]
  int v226; // [sp+920h] [bp+920h]
  int v227; // [sp+924h] [bp+924h]
  const char *v228; // [sp+928h] [bp+928h]
  const char *v229; // [sp+95Ch] [bp+95Ch]
  U32 v230; // [sp+970h] [bp+970h]
  char *v231; // [sp+9D0h] [bp+9D0h]
  char *v232; // [sp+9D4h] [bp+9D4h]
  char *v233; // [sp+9D4h] [bp+9D4h]
  char *v234; // [sp+9D4h] [bp+9D4h]
  char *v235; // [sp+9D4h] [bp+9D4h]
  char *v236; // [sp+9D4h] [bp+9D4h]
  const char *v237; // [sp+9E0h] [bp+9E0h]
  const char *v238; // [sp+9E8h] [bp+9E8h]
  unsigned int v239; // [sp+9F0h] [bp+9F0h]
  int v240; // [sp+A04h] [bp+A04h]
  const char *v241; // [sp+A08h] [bp+A08h]
  int v242; // [sp+A0Ch] [bp+A0Ch]
  const char *v243; // [sp+A10h] [bp+A10h]
  const char *v244; // [sp+A10h] [bp+A10h]
  int v245; // [sp+A64h] [bp+A64h]
  unsigned int v246; // [sp+A70h] [bp+A70h]
  size_t v247; // [sp+A74h] [bp+A74h]
  int v248; // [sp+AB4h] [bp+AB4h]
  U32 v249; // [sp+AD0h] [bp+AD0h]
  const char *v250; // [sp+B8Ch] [bp+B8Ch]
  reg_t v251; // [sp+BC4h] [bp+BC4h]
  reg_t v252; // [sp+BC8h] [bp+BC8h]
  unsigned __int8 *v253; // [sp+BCCh] [bp+BCCh]
  unsigned __int8 *v254; // [sp+BD4h] [bp+BD4h]
  unsigned __int8 *v255; // [sp+BD8h] [bp+BD8h]
  unsigned int v256; // [sp+BF8h] [bp+BF8h]
  const char *v257; // [sp+C1Ch] [bp+C1Ch]
  char *v258; // [sp+C20h] [bp+C20h]
  int v259; // [sp+C30h] [bp+C30h]
  char *v260; // [sp+C34h] [bp+C34h]
  int v261; // [sp+C38h] [bp+C38h]
  int v262; // [sp+C7Ch] [bp+C7Ch]
  unsigned int v263; // [sp+C94h] [bp+C94h]
  U32 v264; // [sp+C98h] [bp+C98h]
  int v265; // [sp+C9Ch] [bp+C9Ch]
  int v266; // [sp+CA0h] [bp+CA0h]
  const char *v267; // [sp+CA4h] [bp+CA4h]
  const BYTE *v268; // [sp+CD8h] [bp+CD8h]
  U32 v269; // [sp+CDCh] [bp+CDCh]
  int v270; // [sp+CE0h] [bp+CE0h]
  int v271; // [sp+CE4h] [bp+CE4h]
  const char *v272; // [sp+CE8h] [bp+CE8h]
  U32 v273; // [sp+CECh] [bp+CECh]
  char *v274; // [sp+D50h] [bp+D50h]
  char *v275; // [sp+D50h] [bp+D50h]
  char *v276; // [sp+D50h] [bp+D50h]
  char *v277; // [sp+D50h] [bp+D50h]
  char *v278; // [sp+D50h] [bp+D50h]
  const char *v279; // [sp+D5Ch] [bp+D5Ch]
  const char *v280; // [sp+D64h] [bp+D64h]
  int v281; // [sp+D80h] [bp+D80h]
  const BYTE *v282; // [sp+D84h] [bp+D84h]
  int v283; // [sp+D88h] [bp+D88h]
  const char *v284; // [sp+D8Ch] [bp+D8Ch]
  const char *v285; // [sp+D8Ch] [bp+D8Ch]
  unsigned int v286; // [sp+DD8h] [bp+DD8h]
  size_t v287; // [sp+DDCh] [bp+DDCh]
  U32 v288; // [sp+E38h] [bp+E38h]
  reg_t v289; // [sp+F2Ch] [bp+F2Ch]
  reg_t v290; // [sp+F30h] [bp+F30h]
  unsigned __int8 *v291; // [sp+F34h] [bp+F34h]
  unsigned __int8 *v292; // [sp+F3Ch] [bp+F3Ch]
  unsigned __int8 *v293; // [sp+F40h] [bp+F40h]
  unsigned int v294; // [sp+F60h] [bp+F60h]
  const char *v295; // [sp+F84h] [bp+F84h]
  char *v296; // [sp+F88h] [bp+F88h]
  int v297; // [sp+F98h] [bp+F98h]
  char *v298; // [sp+F9Ch] [bp+F9Ch]
  int v299; // [sp+FA0h] [bp+FA0h]
  int v300; // [sp+FE4h] [bp+FE4h]
  __int16 v301; // [sp+FFCh] [bp+FFCh]
  U32 v302; // [sp+1000h] [bp+1000h]
  int v303; // [sp+1004h] [bp+1004h]
  int v304; // [sp+1008h] [bp+1008h]
  const char *v305; // [sp+100Ch] [bp+100Ch]
  const char *v306; // [sp+1040h] [bp+1040h]
  U32 v307; // [sp+1054h] [bp+1054h]
  char *v308; // [sp+10B8h] [bp+10B8h]
  char *v309; // [sp+10B8h] [bp+10B8h]
  char *v310; // [sp+10B8h] [bp+10B8h]
  char *v311; // [sp+10B8h] [bp+10B8h]
  void *v312; // [sp+10B8h] [bp+10B8h]
  const char *v313; // [sp+10C4h] [bp+10C4h]
  const char *v314; // [sp+10CCh] [bp+10CCh]
  int v315; // [sp+10E8h] [bp+10E8h]
  const char *v316; // [sp+10ECh] [bp+10ECh]
  const char *v317; // [sp+10F4h] [bp+10F4h]
  const char *v318; // [sp+10F4h] [bp+10F4h]
  unsigned int v319; // [sp+1140h] [bp+1140h]
  size_t v320; // [sp+1144h] [bp+1144h]
  unsigned int v321; // [sp+1184h] [bp+1184h]
  U32 v322; // [sp+11A0h] [bp+11A0h]
  reg_t v323; // [sp+1294h] [bp+1294h]
  reg_t v324; // [sp+1298h] [bp+1298h]
  unsigned __int8 *v325; // [sp+129Ch] [bp+129Ch]
  unsigned __int8 *v326; // [sp+12A4h] [bp+12A4h]
  unsigned __int8 *v327; // [sp+12A8h] [bp+12A8h]
  unsigned int v328; // [sp+12C8h] [bp+12C8h]
  const char *v329; // [sp+12ECh] [bp+12ECh]
  char *v330; // [sp+12F0h] [bp+12F0h]
  int v331; // [sp+1300h] [bp+1300h]
  char *v332; // [sp+1304h] [bp+1304h]
  int v333; // [sp+1308h] [bp+1308h]
  unsigned int v334; // [sp+134Ch] [bp+134Ch]
  __int16 v335; // [sp+1364h] [bp+1364h]
  U32 v336; // [sp+1368h] [bp+1368h]
  int v337; // [sp+136Ch] [bp+136Ch]
  int v338; // [sp+1370h] [bp+1370h]
  const char *v339; // [sp+1374h] [bp+1374h]
  const char *v340; // [sp+13A8h] [bp+13A8h]
  U32 v341; // [sp+13BCh] [bp+13BCh]
  char *v342; // [sp+1420h] [bp+1420h]
  char *v343; // [sp+1420h] [bp+1420h]
  char *v344; // [sp+1420h] [bp+1420h]
  char *v345; // [sp+1420h] [bp+1420h]
  void *v346; // [sp+1420h] [bp+1420h]
  const char *v347; // [sp+142Ch] [bp+142Ch]
  const char *v348; // [sp+1434h] [bp+1434h]
  unsigned int v349; // [sp+143Ch] [bp+143Ch]
  int v350; // [sp+1450h] [bp+1450h]
  const char *v351; // [sp+1454h] [bp+1454h]
  int v352; // [sp+1458h] [bp+1458h]
  const char *v353; // [sp+145Ch] [bp+145Ch]
  const char *v354; // [sp+145Ch] [bp+145Ch]
  tableType_t tableType_2; // [sp+14B4h] [bp+14B4h]
  tableType_t tableType_0; // [sp+14D0h] [bp+14D0h]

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
        v104 = 2;
      }
      else
      {
        v104 = 1;
      }

      tableType_2 = v104;
      v134 = v104;
      if ( *((_DWORD *)state + 4099) )
      {
        if ( v104 == *((_DWORD *)state + 4099) && v104 == 2 )
        {
          *((_DWORD *)state + 4098);
        }

        memset(state, 0, 16384u);
        *((_DWORD *)state + 4098) = 0;
        *((_DWORD *)state + 4099) = 0;
      }

      if ( *((_DWORD *)state + 4098) )
      {
        if ( v134 == 2 )
        {
          *((_DWORD *)state + 4098) += 65536;
        }
      }

      *((_DWORD *)state + 4097) = 0;
      *((_DWORD *)state + 4096) = 0;
      *((_DWORD *)state + 4100) = 0;
      if ( (unsigned int)srcSize <= 2113929216 )
      {
        v172 = (const BYTE *)&src[-*((_DWORD *)state + 4098)];
        v171 = *((_DWORD *)state + 4097);
        v105 = *((_DWORD *)state + 4100);
        *((_DWORD *)state + 4096);
        v170 = src;
        v169 = &src[srcSize - 11];
        v164 = dst;
        v163 = &dst[dstCapacity];
        *((_DWORD *)state + 4100) = v105 + srcSize;
        *((_DWORD *)state + 4098) += srcSize;
        *((_DWORD *)state + 4099) = tableType_2;
        v106 = (-1640531535 * LZ4_read32(src)) >> 20;
        switch ( tableType_2 )
        {
          case byPtr:
            *((_DWORD *)state + v106) = src;
            break;

          case byU32:
            *((_DWORD *)state + v106) = src - (const char *)v172;
            break;
        }

        v173 = src + 1;
        v162 = (-1640531535 * LZ4_read32(src + 1)) >> 20;

LABEL_xB4DEA:
        if ( tableType_2 == byPtr )
        {
          v161 = v173;
          v160 = 1;
          v159 = acceleration << 6;
          while ( 1 )
          {
            v158 = v162;
            v174 = v161;
            v161 += v160;
            v107 = v159++;
            v160 = v107 >> 6;
            if ( v169 < v161 )
            {
              break;
            }

            PositionOnHash = LZ4_getPositionOnHash(v162, state, byPtr, v172);
            v162 = (-1640531535 * LZ4_read32(v161)) >> 20;
            *((_DWORD *)state + v158) = v174;
            if ( v174 <= (const char *)PositionOnHash + 65535 )
            {
              v108 = LZ4_read32(PositionOnHash);
              if ( v108 == LZ4_read32(v174) )
              {
                goto LABEL_xB5580;
              }
            }
          }
        }
        else
        {
          v156 = v173;
          v155 = 1;
          v154 = acceleration << 6;
          while ( 1 )
          {
            v153 = v162;
            v152 = v156 - (const char *)v172;
            v151 = *((_DWORD *)state + v162);
            v174 = v156;
            v156 += v155;
            v109 = v154++;
            v155 = v109 >> 6;
            if ( v169 < v156 )
            {
              break;
            }

            PositionOnHash = &v172[*((_DWORD *)state + v162)];
            v162 = (-1640531535 * LZ4_read32(v156)) >> 20;
            *((_DWORD *)state + v153) = v152;
            if ( v152 <= v151 + 65535 )
            {
              v110 = LZ4_read32(PositionOnHash);
              if ( v110 == LZ4_read32(v174) )
              {
LABEL_xB5580:
                while ( PositionOnHash > (const BYTE *)src
                     && v174 > v170
                     && *((unsigned __int8 *)v174 - 1) == *(PositionOnHash - 1) )
                {
                  --v174;
                  --PositionOnHash;
                }

                v150 = v174 - v170;
                v111 = v164;
                v165 = v164 + 1;
                v149 = v111;
                if ( v163 < &v165[v150 + 8 + v150 / 255] )
                {
                  return 0;
                }

                if ( v150 <= 14 )
                {
                  *v111 = 16 * v150;
                }
                else
                {
                  v148 = v150 - 15;
                  *v111 = -16;
                  while ( v148 > 254 )
                  {
                    v112 = v165++;
                    *v112 = -1;
                    v148 -= 255;
                  }

                  v113 = v165++;
                  *v113 = v148;
                }

                v147 = v165;
                v146 = v170;
                do
                {
                  v114 = *((_DWORD *)v146 + 1);
                  *(_DWORD *)v147 = *(_DWORD *)v146;
                  *((_DWORD *)v147 + 1) = v114;
                  v147 += 8;
                  v146 += 8;
                }
                while ( &v165[v150] > v147 );

                v166 = &v165[v150];
                while ( 1 )
                {
                  while ( 1 )
                  {
                    LZ4_writeLE16(v166, (_WORD)v174 - (_WORD)PositionOnHash);
                    v164 = v166 + 2;
                    v144 = (unsigned __int8 *)(v174 + 4);
                    v143 = (unsigned __int8 *)(PositionOnHash + 4);
                    v142 = (unsigned __int8 *)(v174 + 4);
                    if ( v174 + 4 >= &src[srcSize - 8] )
                    {
                      goto LABEL_xB5F6C;
                    }

                    ARCH = LZ4_read_ARCH(v143);
                    v141 = LZ4_read_ARCH(v144) ^ ARCH;
                    if ( v141 )
                    {
                      v116 = LZ4_NbCommonBytes(v141);
                    }
                    else
                    {
                      v144 = (unsigned __int8 *)(v174 + 8);
                      v143 = (unsigned __int8 *)(PositionOnHash + 8);

LABEL_xB5F6C:
                      while ( v144 < (unsigned __int8 *)&src[srcSize - 8] )
                      {
                        v117 = LZ4_read_ARCH(v143);
                        v140 = LZ4_read_ARCH(v144) ^ v117;
                        if ( v140 )
                        {
                          v116 = &v144[LZ4_NbCommonBytes(v140)] - v142;
                          goto LABEL_xB603A;
                        }

                        v144 += 4;
                        v143 += 4;
                      }

                      if ( v144 < (unsigned __int8 *)&src[srcSize - 6] )
                      {
                        v118 = LZ4_read16(v143);
                        if ( v118 == LZ4_read16(v144) )
                        {
                          v144 += 2;
                          v143 += 2;
                        }
                      }

                      if ( &src[srcSize - 5] > (const char *)v144 && *v143 == *v144 )
                      {
                        ++v144;
                      }

                      v116 = v144 - v142;
                    }

LABEL_xB603A:
                    v174 += v116 + 4;
                    if ( v163 < &v164[(v116 + 240) / 255 + 6] )
                    {
                      return 0;
                    }

                    if ( v116 <= 14 )
                    {
                      *v149 += v116;
                    }
                    else
                    {
                      *v149 += 15;
                      v145 = v116 - 15;
                      LZ4_write32(v164, 4294967295u);
                      while ( v145 >= 1020 )
                      {
                        v164 += 4;
                        LZ4_write32(v164, 4294967295u);
                        v145 -= 1020;
                      }

                      v119 = &v164[v145 / 255];
                      v164 = v119 + 1;
                      *v119 = v145 % 255;
                    }

                    v170 = v174;
                    if ( v169 <= v174 )
                    {
                      goto LABEL_xB6DF2;
                    }

                    v139 = v174 - 2;
                    v120 = (-1640531535 * LZ4_read32(v174 - 2)) >> 20;
                    switch ( tableType_2 )
                    {
                      case byPtr:
                        *((_DWORD *)state + v120) = v139;
                        break;

                      case byU32:
                        *((_DWORD *)state + v120) = v139 - (const char *)v172;
                        break;
                    }

                    if ( tableType_2 != byPtr )
                    {
                      break;
                    }

                    v121 = (-1640531535 * LZ4_read32(v174)) >> 20;
                    PositionOnHash = LZ4_getPositionOnHash(v121, state, byPtr, v172);
                    *((_DWORD *)state + ((-1640531535 * LZ4_read32(v174)) >> 20)) = v174;
                    if ( v174 > (const char *)PositionOnHash + 65535 )
                    {
                      goto LABEL_xB6D5C;
                    }

                    v122 = LZ4_read32(PositionOnHash);
                    if ( v122 != LZ4_read32(v174) )
                    {
                      goto LABEL_xB6D5C;
                    }

                    v123 = v164;
                    v166 = v164 + 1;
                    v149 = v123;
                    *v123 = 0;
                  }

                  v138 = (-1640531535 * LZ4_read32(v174)) >> 20;
                  v137 = *((_DWORD *)state + v138);
                  PositionOnHash = &v172[v137];
                  *((_DWORD *)state + v138) = v174 - (const char *)v172;
                  if ( v174 - (const char *)v172 > (unsigned int)(v137 + 65535) )
                  {
                    break;
                  }

                  v124 = LZ4_read32(PositionOnHash);
                  if ( v124 != LZ4_read32(v174) )
                  {
                    break;
                  }

                  v125 = v164;
                  v166 = v164 + 1;
                  v149 = v125;
                  *v125 = 0;
                }

LABEL_xB6D5C:
                v173 = v174 + 1;
                v162 = (-1640531535 * LZ4_read32(v173)) >> 20;
                goto LABEL_xB4DEA;
              }
            }
          }
        }

LABEL_xB6DF2:
        v136 = &src[srcSize] - v170;
        if ( v163 >= &v164[v136 + 1 + (v136 + 240) / 255] )
        {
          if ( v136 <= 14 )
          {
            v129 = v164;
            v168 = v164 + 1;
            *v129 = 16 * v136;
          }
          else
          {
            v135 = v136 - 15;
            v126 = v164;
            v167 = v164 + 1;
            *v126 = -16;
            while ( v135 > 254 )
            {
              v127 = v167++;
              *v127 = -1;
              v135 -= 255;
            }

            v128 = v167;
            v168 = v167 + 1;
            *v128 = v135;
          }

          sub_4B2D8(v168, v170, v136);
          return (_BYTE *)v168 + v136 - dst;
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

LABEL_xB0742:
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
                        goto LABEL_xB1382;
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

LABEL_xB1382:
                        while ( v216 < (unsigned __int8 *)&src[srcSize - 8] )
                        {
                          v76 = LZ4_read_ARCH(v215);
                          v212 = LZ4_read_ARCH(v216) ^ v76;
                          if ( v212 )
                          {
                            v75 = &v216[LZ4_NbCommonBytes(v212)] - v214;
                            goto LABEL_xB142C;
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

LABEL_xB142C:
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
                        goto LABEL_xB1F8C;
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
                    goto LABEL_xB0742;
                  }
                }
              }
            }

LABEL_xB1F8C:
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

              sub_4B2D8(v236, v238, v209);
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

LABEL_xB2966:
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
                    goto LABEL_xB35B6;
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

LABEL_xB35B6:
                    while ( v181 < (unsigned __int8 *)&src[srcSize - 8] )
                    {
                      v94 = LZ4_read_ARCH(v180);
                      v177 = LZ4_read_ARCH(v181) ^ v94;
                      if ( v177 )
                      {
                        v93 = &v181[LZ4_NbCommonBytes(v177)] - v179;
                        goto LABEL_xB3662;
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

LABEL_xB3662:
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
                    goto LABEL_xB4354;
                  }

                  *((_WORD *)state + ((-1640531535 * LZ4_read32(v207 - 2)) >> 19)) = (_WORD)v207 - 2 - (_WORD)v205;
                  v97 = (-1640531535 * LZ4_read32(v207)) >> 19;
                  v194 = &v205[*((unsigned __int16 *)state + v97)];
                  *((_WORD *)state + v97) = (_WORD)v207 - (_WORD)v205;
                  v98 = LZ4_read32(v194);
                  if ( v98 != LZ4_read32(v207) )
                  {
                    break;
                  }

                  v99 = v197;
                  v199 = v197 + 1;
                  v186 = v99;
                  *v99 = 0;
                }

                v206 = v207 + 1;
                v195 = (-1640531535 * LZ4_read32(v206)) >> 19;
                goto LABEL_xB2966;
              }
            }
          }

LABEL_xB4354:
          v176 = &src[srcSize] - v203;
          if ( v196 >= &v197[v176 + 1 + (v176 + 240) / 255] )
          {
            if ( v176 <= 14 )
            {
              v103 = v197;
              v201 = v197 + 1;
              *v103 = 16 * v176;
            }
            else
            {
              v175 = v176 - 15;
              v100 = v197;
              v200 = v197 + 1;
              *v100 = -16;
              while ( v175 > 254 )
              {
                v101 = v200++;
                *v101 = -1;
                v175 -= 255;
              }

              v102 = v200;
              v201 = v200 + 1;
              *v102 = v175;
            }

            sub_4B2D8(v201, v203, v176);
            return &v201[v176] - dst;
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
    v245 = v42;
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
      if ( v245 == 2 )
      {
        *((_DWORD *)state + 4098) += 65536;
      }
    }

    *((_DWORD *)state + 4097) = 0;
    *((_DWORD *)state + 4096) = 0;
    *((_DWORD *)state + 4100) = 0;
    if ( (unsigned int)srcSize <= 2113929216 )
    {
      v283 = *((_DWORD *)state + 4098);
      v282 = (const BYTE *)&src[-v283];
      v281 = *((_DWORD *)state + 4097);
      v43 = *((_DWORD *)state + 4100);
      *((_DWORD *)state + 4096);
      v280 = src;
      v279 = &src[srcSize - 11];
      v274 = dst;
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
          *((_DWORD *)state + v44) = v283;
          break;
      }

      v284 = src + 1;
      v273 = (-1640531535 * LZ4_read32(src + 1)) >> 20;

LABEL_xAE12C:
      if ( tableType_0 == byPtr )
      {
        v272 = v284;
        v271 = 1;
        v270 = acceleration << 6;
        while ( 1 )
        {
          v269 = v273;
          v285 = v272;
          v272 += v271;
          v45 = v270++;
          v271 = v45 >> 6;
          if ( v279 < v272 )
          {
            break;
          }

          v268 = LZ4_getPositionOnHash(v273, state, byPtr, v282);
          v273 = (-1640531535 * LZ4_read32(v272)) >> 20;
          *((_DWORD *)state + v269) = v285;
          if ( v285 <= (const char *)v268 + 65535 )
          {
            v46 = LZ4_read32(v268);
            if ( v46 == LZ4_read32(v285) )
            {
              goto LABEL_xAE77E;
            }
          }
        }
      }
      else
      {
        v267 = v284;
        v266 = 1;
        v265 = acceleration << 6;
        while ( 1 )
        {
          v264 = v273;
          v263 = v267 - (const char *)v282;
          v262 = *((_DWORD *)state + v273);
          v285 = v267;
          v267 += v266;
          v47 = v265++;
          v266 = v47 >> 6;
          if ( v279 < v267 )
          {
            break;
          }

          v268 = &v282[v262];
          v273 = (-1640531535 * LZ4_read32(v267)) >> 20;
          *((_DWORD *)state + v264) = v263;
          if ( v263 <= v262 + 65535 )
          {
            v48 = LZ4_read32(v268);
            if ( v48 == LZ4_read32(v285) )
            {
LABEL_xAE77E:
              while ( v268 > (const BYTE *)src && v285 > v280 && *((unsigned __int8 *)v285 - 1) == *(v268 - 1) )
              {
                --v285;
                --v268;
              }

              v261 = v285 - v280;
              v49 = v274;
              v275 = v274 + 1;
              v260 = v49;
              if ( (unsigned int)(v285 - v280) <= 14 )
              {
                *v49 = 16 * v261;
              }
              else
              {
                v259 = v261 - 15;
                *v49 = -16;
                while ( v259 > 254 )
                {
                  v50 = v275++;
                  *v50 = -1;
                  v259 -= 255;
                }

                v51 = v275++;
                *v51 = v259;
              }

              v258 = v275;
              v257 = v280;
              do
              {
                v52 = *((_DWORD *)v257 + 1);
                *(_DWORD *)v258 = *(_DWORD *)v257;
                *((_DWORD *)v258 + 1) = v52;
                v258 += 8;
                v257 += 8;
              }
              while ( &v275[v261] > v258 );

              v276 = &v275[v261];
              while ( 1 )
              {
                LZ4_writeLE16(v276, (_WORD)v285 - (_WORD)v268);
                v274 = v276 + 2;
                v255 = (unsigned __int8 *)(v285 + 4);
                v254 = (unsigned __int8 *)(v268 + 4);
                v253 = (unsigned __int8 *)(v285 + 4);
                if ( v285 + 4 >= &src[srcSize - 8] )
                {
                  goto LABEL_xAEFA6;
                }

                v53 = LZ4_read_ARCH(v254);
                v252 = LZ4_read_ARCH(v255) ^ v53;
                if ( v252 )
                {
                  v54 = LZ4_NbCommonBytes(v252);
                }
                else
                {
                  v255 = (unsigned __int8 *)(v285 + 8);
                  v254 = (unsigned __int8 *)(v268 + 8);

LABEL_xAEFA6:
                  while ( v255 < (unsigned __int8 *)&src[srcSize - 8] )
                  {
                    v55 = LZ4_read_ARCH(v254);
                    v251 = LZ4_read_ARCH(v255) ^ v55;
                    if ( v251 )
                    {
                      v54 = &v255[LZ4_NbCommonBytes(v251)] - v253;
                      goto LABEL_xAF050;
                    }

                    v255 += 4;
                    v254 += 4;
                  }

                  if ( v255 < (unsigned __int8 *)&src[srcSize - 6] )
                  {
                    v56 = LZ4_read16(v254);
                    if ( v56 == LZ4_read16(v255) )
                    {
                      v255 += 2;
                      v254 += 2;
                    }
                  }

                  if ( &src[srcSize - 5] > (const char *)v255 && *v254 == *v255 )
                  {
                    ++v255;
                  }

                  v54 = v255 - v253;
                }

LABEL_xAF050:
                v285 += v54 + 4;
                if ( v54 <= 14 )
                {
                  *v260 += v54;
                }
                else
                {
                  *v260 += 15;
                  v256 = v54 - 15;
                  LZ4_write32(v274, 4294967295u);
                  while ( v256 >= 1020 )
                  {
                    v274 += 4;
                    LZ4_write32(v274, 4294967295u);
                    v256 -= 1020;
                  }

                  v57 = &v274[v256 / 255];
                  v274 = v57 + 1;
                  *v57 = v256 % 255;
                }

                v280 = v285;
                if ( v279 <= v285 )
                {
                  goto LABEL_xAFBB0;
                }

                v250 = v285 - 2;
                v58 = (-1640531535 * LZ4_read32(v285 - 2)) >> 20;
                switch ( tableType_0 )
                {
                  case byPtr:
                    *((_DWORD *)state + v58) = v250;
                    break;

                  case byU32:
                    *((_DWORD *)state + v58) = v250 - (const char *)v282;
                    break;
                }

                if ( tableType_0 == byPtr )
                {
                  v59 = (-1640531535 * LZ4_read32(v285)) >> 20;
                  v268 = LZ4_getPositionOnHash(v59, state, byPtr, v282);
                  *((_DWORD *)state + ((-1640531535 * LZ4_read32(v285)) >> 20)) = v285;
                  if ( v285 > (const char *)v268 + 65535 )
                  {
                    goto LABEL_xAFB2E;
                  }

                  v60 = LZ4_read32(v268);
                  if ( v60 != LZ4_read32(v285) )
                  {
                    goto LABEL_xAFB2E;
                  }

                  v61 = v274;
                  v276 = v274 + 1;
                  v260 = v61;
                  *v61 = 0;
                }
                else
                {
                  v249 = (-1640531535 * LZ4_read32(v285)) >> 20;
                  v248 = *((_DWORD *)state + v249);
                  v268 = &v282[v248];
                  *((_DWORD *)state + v249) = v285 - (const char *)v282;
                  if ( v285 - (const char *)v282 > (unsigned int)(v248 + 65535)
                    || (v62 = LZ4_read32(v268), v62 != LZ4_read32(v285)) )
                  {
LABEL_xAFB2E:
                    v284 = v285 + 1;
                    v273 = (-1640531535 * LZ4_read32(v284)) >> 20;
                    goto LABEL_xAE12C;
                  }

                  v63 = v274;
                  v276 = v274 + 1;
                  v260 = v63;
                  *v63 = 0;
                }
              }
            }
          }
        }
      }

LABEL_xAFBB0:
      v247 = &src[srcSize] - v280;
      if ( v247 <= 14 )
      {
        v67 = v274;
        v278 = v274 + 1;
        *v67 = 16 * v247;
      }
      else
      {
        v246 = v247 - 15;
        v64 = v274;
        v277 = v274 + 1;
        *v64 = -16;
        while ( v246 > 254 )
        {
          v65 = v277++;
          *v65 = -1;
          v246 -= 255;
        }

        v66 = v277;
        v278 = v277 + 1;
        *v66 = v246;
      }

      sub_4B2D8(v278, v280, v247);
      return &v278[v247] - dst;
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

LABEL_xA8DB2:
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
                      goto LABEL_xA9E92;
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

LABEL_xA9E92:
                      while ( v327 < (unsigned __int8 *)&src[srcSize - 8] )
                      {
                        v15 = LZ4_read_ARCH(v326);
                        v323 = LZ4_read_ARCH(v327) ^ v15;
                        if ( v323 )
                        {
                          v14 = &v327[LZ4_NbCommonBytes(v323)] - v325;
                          goto LABEL_xA9F78;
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

LABEL_xA9F78:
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
                      goto LABEL_xAAF74;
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
                      goto LABEL_xA8DB2;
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

LABEL_xAAF74:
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

          sub_4B2D8(v346, v348, v320);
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

LABEL_xABC82:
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
                  goto LABEL_xACA50;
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

LABEL_xACA50:
                  while ( v293 < (unsigned __int8 *)&src[srcSize - 8] )
                  {
                    v33 = LZ4_read_ARCH(v292);
                    v289 = LZ4_read_ARCH(v293) ^ v33;
                    if ( v289 )
                    {
                      v32 = &v293[LZ4_NbCommonBytes(v289)] - v291;
                      goto LABEL_xACAFA;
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

LABEL_xACAFA:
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
                  goto LABEL_xAD79A;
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
                  goto LABEL_xABC82;
                }

                v37 = v308;
                v310 = v308 + 1;
                v298 = v37;
                *v37 = 0;
              }
            }
          }
        }

LABEL_xAD79A:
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

        sub_4B2D8(v312, v314, v287);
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
