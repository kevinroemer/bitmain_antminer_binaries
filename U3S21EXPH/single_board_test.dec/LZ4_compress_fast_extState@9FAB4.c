int __cdecl LZ4_compress_fast_extState(
        void *state,
        const char *source,
        char *dest,
        int inputSize,
        int maxOutputSize,
        int acceleration)
{
  LZ4_u32 v7; // r3
  int v8; // r3
  U32 v9; // r4
  char *v10; // r3
  char *v11; // r3
  char *v12; // r3
  int v13; // r2
  reg_t v14; // r4
  unsigned int v15; // r2
  reg_t v16; // r4
  int v17; // r4
  char *v18; // r1
  U32 v19; // r4
  char *v20; // r3
  char *v21; // r3
  char *v22; // r3
  char *v23; // r3
  char *v24; // r3
  int v25; // r3
  LZ4_u32 v26; // r3
  U32 v27; // r3
  int v28; // r3
  U32 v29; // r4
  int v30; // r3
  U32 v31; // r4
  char *v32; // r3
  char *v33; // r3
  char *v34; // r3
  int v35; // r2
  reg_t v36; // r4
  unsigned int v37; // r2
  reg_t v38; // r4
  int v39; // r4
  char *v40; // r1
  U32 v41; // r3
  U32 v42; // r3
  U32 v43; // r4
  char *v44; // r3
  U32 v45; // r4
  char *v46; // r3
  char *v47; // r3
  char *v48; // r3
  char *v49; // r3
  char *v50; // r3
  LZ4_u32 v51; // r3
  int v52; // r3
  U32 v53; // r4
  char *v54; // r3
  char *v55; // r3
  char *v56; // r3
  int v57; // r2
  reg_t v58; // r4
  unsigned int v59; // r2
  reg_t v60; // r4
  int v61; // r4
  char *v62; // r1
  U32 v63; // r4
  char *v64; // r3
  char *v65; // r3
  char *v66; // r3
  char *v67; // r3
  char *v68; // r3
  int v69; // r3
  LZ4_u32 dictSize; // r3
  U32 v71; // r3
  int v72; // r3
  U32 v73; // r4
  int v74; // r3
  U32 v75; // r4
  char *v76; // r3
  char *v77; // r3
  char *v78; // r3
  int v79; // r2
  reg_t ARCH; // r4
  unsigned int v81; // r2
  reg_t v82; // r4
  int v83; // r4
  char *v84; // r1
  U32 v85; // r3
  U32 v86; // r3
  U32 v87; // r4
  char *v88; // r3
  U32 v89; // r4
  char *v90; // r3
  char *v91; // r3
  char *v92; // r3
  char *v93; // r3
  char *v94; // r3
  unsigned int v99; // [sp+18h] [bp+18h]
  size_t v100; // [sp+1Ch] [bp+1Ch]
  LZ4_u32 v101; // [sp+5Ch] [bp+5Ch]
  U32 v102; // [sp+78h] [bp+78h]
  const char *v103; // [sp+134h] [bp+134h]
  reg_t v104; // [sp+16Ch] [bp+16Ch]
  reg_t v105; // [sp+170h] [bp+170h]
  unsigned __int8 *v106; // [sp+174h] [bp+174h]
  unsigned __int8 *v107; // [sp+17Ch] [bp+17Ch]
  unsigned __int8 *v108; // [sp+180h] [bp+180h]
  unsigned int v109; // [sp+1A0h] [bp+1A0h]
  const char *v110; // [sp+1C4h] [bp+1C4h]
  char *v111; // [sp+1C8h] [bp+1C8h]
  int v112; // [sp+1D8h] [bp+1D8h]
  char *v113; // [sp+1DCh] [bp+1DCh]
  unsigned int v114; // [sp+1E0h] [bp+1E0h]
  LZ4_u32 v115; // [sp+224h] [bp+224h]
  unsigned int v116; // [sp+23Ch] [bp+23Ch]
  U32 v117; // [sp+240h] [bp+240h]
  int v118; // [sp+244h] [bp+244h]
  int v119; // [sp+248h] [bp+248h]
  const char *v120; // [sp+24Ch] [bp+24Ch]
  const BYTE *PositionOnHash; // [sp+280h] [bp+280h]
  U32 v122; // [sp+284h] [bp+284h]
  int v123; // [sp+288h] [bp+288h]
  int v124; // [sp+28Ch] [bp+28Ch]
  const char *v125; // [sp+290h] [bp+290h]
  U32 v126; // [sp+294h] [bp+294h]
  char *v127; // [sp+2F4h] [bp+2F4h]
  char *v128; // [sp+2F8h] [bp+2F8h]
  char *v129; // [sp+2F8h] [bp+2F8h]
  char *v130; // [sp+2F8h] [bp+2F8h]
  char *v131; // [sp+2F8h] [bp+2F8h]
  char *v132; // [sp+2F8h] [bp+2F8h]
  const char *v133; // [sp+304h] [bp+304h]
  const char *v134; // [sp+30Ch] [bp+30Ch]
  const LZ4_stream_t_internal *dictCtx; // [sp+328h] [bp+328h]
  const BYTE *v136; // [sp+32Ch] [bp+32Ch]
  const char *v137; // [sp+334h] [bp+334h]
  const char *v138; // [sp+334h] [bp+334h]
  LZ4_u32 v139; // [sp+344h] [bp+344h]
  unsigned int v140; // [sp+384h] [bp+384h]
  size_t v141; // [sp+388h] [bp+388h]
  U32 v142; // [sp+3E4h] [bp+3E4h]
  reg_t v143; // [sp+4D8h] [bp+4D8h]
  reg_t v144; // [sp+4DCh] [bp+4DCh]
  unsigned __int8 *v145; // [sp+4E0h] [bp+4E0h]
  unsigned __int8 *v146; // [sp+4E8h] [bp+4E8h]
  unsigned __int8 *v147; // [sp+4ECh] [bp+4ECh]
  unsigned int v148; // [sp+50Ch] [bp+50Ch]
  const char *v149; // [sp+530h] [bp+530h]
  char *v150; // [sp+534h] [bp+534h]
  int v151; // [sp+544h] [bp+544h]
  char *v152; // [sp+548h] [bp+548h]
  unsigned int v153; // [sp+54Ch] [bp+54Ch]
  int v154; // [sp+590h] [bp+590h]
  __int16 v155; // [sp+5A8h] [bp+5A8h]
  U32 v156; // [sp+5ACh] [bp+5ACh]
  int v157; // [sp+5B0h] [bp+5B0h]
  int v158; // [sp+5B4h] [bp+5B4h]
  const char *v159; // [sp+5B8h] [bp+5B8h]
  const char *v160; // [sp+5ECh] [bp+5ECh]
  U32 v161; // [sp+600h] [bp+600h]
  char *v162; // [sp+660h] [bp+660h]
  char *v163; // [sp+664h] [bp+664h]
  char *v164; // [sp+664h] [bp+664h]
  char *v165; // [sp+664h] [bp+664h]
  char *v166; // [sp+664h] [bp+664h]
  char *v167; // [sp+664h] [bp+664h]
  const char *v168; // [sp+670h] [bp+670h]
  const char *v169; // [sp+678h] [bp+678h]
  const LZ4_stream_t_internal *v170; // [sp+694h] [bp+694h]
  const char *v171; // [sp+698h] [bp+698h]
  const char *v172; // [sp+6A0h] [bp+6A0h]
  const char *v173; // [sp+6A0h] [bp+6A0h]
  unsigned int v174; // [sp+6ECh] [bp+6ECh]
  size_t v175; // [sp+6F0h] [bp+6F0h]
  LZ4_u32 v176; // [sp+730h] [bp+730h]
  U32 v177; // [sp+74Ch] [bp+74Ch]
  const char *v178; // [sp+808h] [bp+808h]
  reg_t v179; // [sp+840h] [bp+840h]
  reg_t v180; // [sp+844h] [bp+844h]
  unsigned __int8 *v181; // [sp+848h] [bp+848h]
  unsigned __int8 *v182; // [sp+850h] [bp+850h]
  unsigned __int8 *v183; // [sp+854h] [bp+854h]
  unsigned int v184; // [sp+874h] [bp+874h]
  const char *v185; // [sp+898h] [bp+898h]
  char *v186; // [sp+89Ch] [bp+89Ch]
  int v187; // [sp+8ACh] [bp+8ACh]
  char *v188; // [sp+8B0h] [bp+8B0h]
  int v189; // [sp+8B4h] [bp+8B4h]
  LZ4_u32 v190; // [sp+8F8h] [bp+8F8h]
  unsigned int v191; // [sp+910h] [bp+910h]
  U32 v192; // [sp+914h] [bp+914h]
  int v193; // [sp+918h] [bp+918h]
  int v194; // [sp+91Ch] [bp+91Ch]
  const char *v195; // [sp+920h] [bp+920h]
  const BYTE *v196; // [sp+954h] [bp+954h]
  U32 v197; // [sp+958h] [bp+958h]
  int v198; // [sp+95Ch] [bp+95Ch]
  int v199; // [sp+960h] [bp+960h]
  const char *v200; // [sp+964h] [bp+964h]
  U32 v201; // [sp+968h] [bp+968h]
  char *v202; // [sp+9CCh] [bp+9CCh]
  char *v203; // [sp+9CCh] [bp+9CCh]
  char *v204; // [sp+9CCh] [bp+9CCh]
  char *v205; // [sp+9CCh] [bp+9CCh]
  char *v206; // [sp+9CCh] [bp+9CCh]
  const char *v207; // [sp+9D8h] [bp+9D8h]
  const char *v208; // [sp+9E0h] [bp+9E0h]
  const LZ4_stream_t_internal *v209; // [sp+9FCh] [bp+9FCh]
  const BYTE *v210; // [sp+A00h] [bp+A00h]
  LZ4_u32 currentOffset; // [sp+A04h] [bp+A04h]
  const char *v212; // [sp+A08h] [bp+A08h]
  const char *v213; // [sp+A08h] [bp+A08h]
  LZ4_u32 v214; // [sp+A18h] [bp+A18h]
  unsigned int v215; // [sp+A54h] [bp+A54h]
  size_t v216; // [sp+A58h] [bp+A58h]
  U32 v217; // [sp+AB4h] [bp+AB4h]
  reg_t v218; // [sp+BA8h] [bp+BA8h]
  reg_t v219; // [sp+BACh] [bp+BACh]
  unsigned __int8 *v220; // [sp+BB0h] [bp+BB0h]
  unsigned __int8 *v221; // [sp+BB8h] [bp+BB8h]
  unsigned __int8 *v222; // [sp+BBCh] [bp+BBCh]
  unsigned int v223; // [sp+BDCh] [bp+BDCh]
  const char *v224; // [sp+C00h] [bp+C00h]
  char *v225; // [sp+C04h] [bp+C04h]
  int v226; // [sp+C14h] [bp+C14h]
  char *v227; // [sp+C18h] [bp+C18h]
  int v228; // [sp+C1Ch] [bp+C1Ch]
  int v229; // [sp+C60h] [bp+C60h]
  __int16 v230; // [sp+C78h] [bp+C78h]
  U32 v231; // [sp+C7Ch] [bp+C7Ch]
  int v232; // [sp+C80h] [bp+C80h]
  int v233; // [sp+C84h] [bp+C84h]
  const char *v234; // [sp+C88h] [bp+C88h]
  BYTE *v235; // [sp+CBCh] [bp+CBCh]
  U32 v236; // [sp+CD0h] [bp+CD0h]
  char *memPtr; // [sp+D34h] [bp+D34h]
  char *memPtra; // [sp+D34h] [bp+D34h]
  char *memPtrb; // [sp+D34h] [bp+D34h]
  char *memPtrc; // [sp+D34h] [bp+D34h]
  void *memPtrd; // [sp+D34h] [bp+D34h]
  const char *v242; // [sp+D40h] [bp+D40h]
  const char *v243; // [sp+D48h] [bp+D48h]
  const LZ4_stream_t_internal *v244; // [sp+D64h] [bp+D64h]
  BYTE *srcBase; // [sp+D68h] [bp+D68h]
  const char *v246; // [sp+D70h] [bp+D70h]
  const char *v247; // [sp+D70h] [bp+D70h]
  LZ4_stream_t *ctx; // [sp+DCCh] [bp+DCCh]

  ctx = LZ4_initStream(state, 16416u);
  if ( acceleration <= 0 )
  {
    acceleration = 1;
  }

  if ( acceleration > 65537 )
  {
    acceleration = 65537;
  }

  if ( LZ4_compressBound(inputSize) > maxOutputSize )
  {
    if ( inputSize >= 65547 )
    {
      if ( (unsigned int)source < 65536 )
      {
        v69 = 2;
      }
      else
      {
        v69 = 1;
      }

      if ( (unsigned int)inputSize <= 2113929216 )
      {
        v139 = v69;
        v136 = (const BYTE *)&source[-ctx->internal_donotuse.currentOffset];
        dictCtx = ctx->internal_donotuse.dictCtx;
        dictSize = ctx->internal_donotuse.dictSize;
        ctx->internal_donotuse.dictionary;
        v134 = source;
        v133 = &source[inputSize - 11];
        v128 = dest;
        v127 = &dest[maxOutputSize];
        ctx->internal_donotuse.dictSize = dictSize + inputSize;
        ctx->internal_donotuse.currentOffset += inputSize;
        ctx->internal_donotuse.tableType = v139;
        v71 = (-1640531535 * LZ4_read32(source)) >> 20;
        switch ( v139 )
        {
          case 1u:
            ctx->internal_donotuse.hashTable[v71] = (LZ4_u32)source;
            break;

          case 2u:
            ctx->internal_donotuse.hashTable[v71] = source - (const char *)v136;
            break;
        }

        v137 = source + 1;
        v126 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xA63B4:
        if ( v139 == 1 )
        {
          v125 = v137;
          v124 = 1;
          v123 = acceleration << 6;
          while ( 1 )
          {
            v122 = v126;
            v138 = v125;
            v125 += v124;
            v72 = v123++;
            v124 = v72 >> 6;
            if ( v133 < v125 )
            {
              break;
            }

            PositionOnHash = LZ4_getPositionOnHash(v126, ctx, byPtr, v136);
            v126 = (-1640531535 * LZ4_read32(v125)) >> 20;
            ctx->internal_donotuse.hashTable[v122] = (LZ4_u32)v138;
            if ( v138 <= (const char *)PositionOnHash + 65535 )
            {
              v73 = LZ4_read32(PositionOnHash);
              if ( v73 == LZ4_read32(v138) )
              {
                goto LABEL_xA6A06;
              }
            }
          }
        }
        else
        {
          v120 = v137;
          v119 = 1;
          v118 = acceleration << 6;
          while ( 1 )
          {
            v117 = v126;
            v116 = v120 - (const char *)v136;
            v115 = ctx->internal_donotuse.hashTable[v126];
            v138 = v120;
            v120 += v119;
            v74 = v118++;
            v119 = v74 >> 6;
            if ( v133 < v120 )
            {
              break;
            }

            PositionOnHash = &v136[v115];
            v126 = (-1640531535 * LZ4_read32(v120)) >> 20;
            ctx->internal_donotuse.hashTable[v117] = v116;
            if ( v116 <= v115 + 65535 )
            {
              v75 = LZ4_read32(PositionOnHash);
              if ( v75 == LZ4_read32(v138) )
              {
LABEL_xA6A06:
                while ( PositionOnHash > (const BYTE *)source
                     && v138 > v134
                     && *((unsigned __int8 *)v138 - 1) == *(PositionOnHash - 1) )
                {
                  --v138;
                  --PositionOnHash;
                }

                v114 = v138 - v134;
                v76 = v128;
                v129 = v128 + 1;
                v113 = v76;
                if ( v127 < &v129[v114 + 8 + v114 / 255] )
                {
                  return 0;
                }

                if ( v114 <= 14 )
                {
                  *v76 = 16 * v114;
                }
                else
                {
                  v112 = v114 - 15;
                  *v76 = -16;
                  while ( v112 > 254 )
                  {
                    v77 = v129++;
                    *v77 = -1;
                    v112 -= 255;
                  }

                  v78 = v129++;
                  *v78 = v112;
                }

                v111 = v129;
                v110 = v134;
                do
                {
                  v79 = *((_DWORD *)v110 + 1);
                  *(_DWORD *)v111 = *(_DWORD *)v110;
                  *((_DWORD *)v111 + 1) = v79;
                  v111 += 8;
                  v110 += 8;
                }
                while ( &v129[v114] > v111 );

                v130 = &v129[v114];
                while ( 1 )
                {
                  while ( 1 )
                  {
                    LZ4_writeLE16(v130, (_WORD)v138 - (_WORD)PositionOnHash);
                    v128 = v130 + 2;
                    v108 = (unsigned __int8 *)(v138 + 4);
                    v107 = (unsigned __int8 *)(PositionOnHash + 4);
                    v106 = (unsigned __int8 *)(v138 + 4);
                    if ( v138 + 4 >= &source[inputSize - 8] )
                    {
                      goto LABEL_xA722E;
                    }

                    ARCH = LZ4_read_ARCH(v107);
                    v105 = LZ4_read_ARCH(v108) ^ ARCH;
                    if ( v105 )
                    {
                      v81 = LZ4_NbCommonBytes(v105);
                    }
                    else
                    {
                      v108 = (unsigned __int8 *)(v138 + 8);
                      v107 = (unsigned __int8 *)(PositionOnHash + 8);

LABEL_xA722E:
                      while ( v108 < (unsigned __int8 *)&source[inputSize - 8] )
                      {
                        v82 = LZ4_read_ARCH(v107);
                        v104 = LZ4_read_ARCH(v108) ^ v82;
                        if ( v104 )
                        {
                          v81 = &v108[LZ4_NbCommonBytes(v104)] - v106;
                          goto LABEL_xA72D8;
                        }

                        v108 += 4;
                        v107 += 4;
                      }

                      if ( v108 < (unsigned __int8 *)&source[inputSize - 6] )
                      {
                        v83 = LZ4_read16(v107);
                        if ( v83 == LZ4_read16(v108) )
                        {
                          v108 += 2;
                          v107 += 2;
                        }
                      }

                      if ( &source[inputSize - 5] > (const char *)v108 && *v107 == *v108 )
                      {
                        ++v108;
                      }

                      v81 = v108 - v106;
                    }

LABEL_xA72D8:
                    v138 += v81 + 4;
                    if ( v127 < &v128[(v81 + 240) / 255 + 6] )
                    {
                      return 0;
                    }

                    if ( v81 <= 14 )
                    {
                      *v113 += v81;
                    }
                    else
                    {
                      *v113 += 15;
                      v109 = v81 - 15;
                      LZ4_write32(v128, 4294967295u);
                      while ( v109 >= 1020 )
                      {
                        v128 += 4;
                        LZ4_write32(v128, 4294967295u);
                        v109 -= 1020;
                      }

                      v84 = &v128[v109 / 255];
                      v128 = v84 + 1;
                      *v84 = v109 % 255;
                    }

                    v134 = v138;
                    if ( v133 <= v138 )
                    {
                      goto LABEL_xA7E38;
                    }

                    v103 = v138 - 2;
                    v85 = (-1640531535 * LZ4_read32(v138 - 2)) >> 20;
                    switch ( v139 )
                    {
                      case 1u:
                        ctx->internal_donotuse.hashTable[v85] = (LZ4_u32)v103;
                        break;

                      case 2u:
                        ctx->internal_donotuse.hashTable[v85] = v103 - (const char *)v136;
                        break;
                    }

                    if ( v139 != 1 )
                    {
                      break;
                    }

                    v86 = (-1640531535 * LZ4_read32(v138)) >> 20;
                    PositionOnHash = LZ4_getPositionOnHash(v86, ctx, byPtr, v136);
                    ctx->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v138)) >> 20] = (LZ4_u32)v138;
                    if ( v138 > (const char *)PositionOnHash + 65535 )
                    {
                      goto LABEL_xA7DB6;
                    }

                    v87 = LZ4_read32(PositionOnHash);
                    if ( v87 != LZ4_read32(v138) )
                    {
                      goto LABEL_xA7DB6;
                    }

                    v88 = v128;
                    v130 = v128 + 1;
                    v113 = v88;
                    *v88 = 0;
                  }

                  v102 = (-1640531535 * LZ4_read32(v138)) >> 20;
                  v101 = ctx->internal_donotuse.hashTable[v102];
                  PositionOnHash = &v136[v101];
                  ctx->internal_donotuse.hashTable[v102] = v138 - (const char *)v136;
                  if ( v138 - (const char *)v136 > v101 + 65535 )
                  {
                    break;
                  }

                  v89 = LZ4_read32(PositionOnHash);
                  if ( v89 != LZ4_read32(v138) )
                  {
                    break;
                  }

                  v90 = v128;
                  v130 = v128 + 1;
                  v113 = v90;
                  *v90 = 0;
                }

LABEL_xA7DB6:
                v137 = v138 + 1;
                v126 = (-1640531535 * LZ4_read32(v137)) >> 20;
                goto LABEL_xA63B4;
              }
            }
          }
        }

LABEL_xA7E38:
        v100 = &source[inputSize] - v134;
        if ( v127 >= &v128[v100 + 1 + (v100 + 240) / 255] )
        {
          if ( v100 <= 14 )
          {
            v94 = v128;
            v132 = v128 + 1;
            *v94 = 16 * v100;
          }
          else
          {
            v99 = v100 - 15;
            v91 = v128;
            v131 = v128 + 1;
            *v91 = -16;
            while ( v99 > 254 )
            {
              v92 = v131++;
              *v92 = -1;
              v99 -= 255;
            }

            v93 = v131;
            v132 = v131 + 1;
            *v93 = v99;
          }

          sub_4B2D8(v132, v134, v100);
          return &v132[v100] - dest;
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

    else if ( (unsigned int)inputSize <= 2113929216 )
    {
      if ( inputSize )
      {
        v171 = &source[-ctx->internal_donotuse.currentOffset];
        v170 = ctx->internal_donotuse.dictCtx;
        v51 = ctx->internal_donotuse.dictSize;
        ctx->internal_donotuse.dictionary;
        v169 = source;
        v168 = &source[inputSize - 11];
        v163 = dest;
        v162 = &dest[maxOutputSize];
        ctx->internal_donotuse.dictSize = v51 + inputSize;
        ctx->internal_donotuse.currentOffset += inputSize;
        ctx->internal_donotuse.tableType = 3;
        if ( inputSize >= 13 )
        {
          *(_WORD *)&ctx->minStateSize[2 * ((-1640531535 * LZ4_read32(source)) >> 19)] = (_WORD)source - (_WORD)v171;
          v172 = source + 1;
          v161 = (-1640531535 * LZ4_read32(source + 1)) >> 19;

LABEL_xA43DE:
          v159 = v172;
          v158 = 1;
          v157 = acceleration << 6;
          while ( 1 )
          {
            v156 = v161;
            v155 = (_WORD)v159 - (_WORD)v171;
            v154 = *(unsigned __int16 *)&ctx->minStateSize[2 * v161];
            v173 = v159;
            v159 += v158;
            v52 = v157++;
            v158 = v52 >> 6;
            if ( v168 < v159 )
            {
              break;
            }

            v160 = &v171[v154];
            v161 = (-1640531535 * LZ4_read32(v159)) >> 19;
            *(_WORD *)&ctx->minStateSize[2 * v156] = v155;
            v53 = LZ4_read32(&v171[v154]);
            if ( v53 == LZ4_read32(v173) )
            {
              while ( v160 > source && v173 > v169 && *((unsigned __int8 *)v173 - 1) == *((unsigned __int8 *)v160 - 1) )
              {
                --v173;
                --v160;
              }

              v153 = v173 - v169;
              v54 = v163;
              v164 = v163 + 1;
              v152 = v54;
              if ( v162 < &v164[v153 + 8 + v153 / 255] )
              {
                return 0;
              }

              if ( v153 <= 14 )
              {
                *v54 = 16 * v153;
              }
              else
              {
                v151 = v153 - 15;
                *v54 = -16;
                while ( v151 > 254 )
                {
                  v55 = v164++;
                  *v55 = -1;
                  v151 -= 255;
                }

                v56 = v164++;
                *v56 = v151;
              }

              v150 = v164;
              v149 = v169;
              do
              {
                v57 = *((_DWORD *)v149 + 1);
                *(_DWORD *)v150 = *(_DWORD *)v149;
                *((_DWORD *)v150 + 1) = v57;
                v150 += 8;
                v149 += 8;
              }
              while ( &v164[v153] > v150 );

              v165 = &v164[v153];
              while ( 1 )
              {
                LZ4_writeLE16(v165, (_WORD)v173 - (_WORD)v160);
                v163 = v165 + 2;
                v147 = (unsigned __int8 *)(v173 + 4);
                v146 = (unsigned __int8 *)(v160 + 4);
                v145 = (unsigned __int8 *)(v173 + 4);
                if ( v173 + 4 >= &source[inputSize - 8] )
                {
                  goto LABEL_xA501E;
                }

                v58 = LZ4_read_ARCH(v146);
                v144 = LZ4_read_ARCH(v147) ^ v58;
                if ( v144 )
                {
                  v59 = LZ4_NbCommonBytes(v144);
                }
                else
                {
                  v147 = (unsigned __int8 *)(v173 + 8);
                  v146 = (unsigned __int8 *)(v160 + 8);

LABEL_xA501E:
                  while ( v147 < (unsigned __int8 *)&source[inputSize - 8] )
                  {
                    v60 = LZ4_read_ARCH(v146);
                    v143 = LZ4_read_ARCH(v147) ^ v60;
                    if ( v143 )
                    {
                      v59 = &v147[LZ4_NbCommonBytes(v143)] - v145;
                      goto LABEL_xA50C8;
                    }

                    v147 += 4;
                    v146 += 4;
                  }

                  if ( v147 < (unsigned __int8 *)&source[inputSize - 6] )
                  {
                    v61 = LZ4_read16(v146);
                    if ( v61 == LZ4_read16(v147) )
                    {
                      v147 += 2;
                      v146 += 2;
                    }
                  }

                  if ( &source[inputSize - 5] > (const char *)v147 && *v146 == *v147 )
                  {
                    ++v147;
                  }

                  v59 = v147 - v145;
                }

LABEL_xA50C8:
                v173 += v59 + 4;
                if ( v162 < &v163[(v59 + 240) / 255 + 6] )
                {
                  return 0;
                }

                if ( v59 <= 14 )
                {
                  *v152 += v59;
                }
                else
                {
                  *v152 += 15;
                  v148 = v59 - 15;
                  LZ4_write32(v163, 4294967295u);
                  while ( v148 >= 1020 )
                  {
                    v163 += 4;
                    LZ4_write32(v163, 4294967295u);
                    v148 -= 1020;
                  }

                  v62 = &v163[v148 / 255];
                  v163 = v62 + 1;
                  *v62 = v148 % 255;
                }

                v169 = v173;
                if ( v168 <= v173 )
                {
                  goto LABEL_xA5C28;
                }

                *(_WORD *)&ctx->minStateSize[2 * ((-1640531535 * LZ4_read32(v173 - 2)) >> 19)] = (_WORD)v173
                                                                                               - 2
                                                                                               - (_WORD)v171;
                v142 = (-1640531535 * LZ4_read32(v173)) >> 19;
                v160 = &v171[*(unsigned __int16 *)&ctx->minStateSize[2 * v142]];
                *(_WORD *)&ctx->minStateSize[2 * v142] = (_WORD)v173 - (_WORD)v171;
                v63 = LZ4_read32(v160);
                if ( v63 != LZ4_read32(v173) )
                {
                  break;
                }

                v64 = v163;
                v165 = v163 + 1;
                v152 = v64;
                *v64 = 0;
              }

              v172 = v173 + 1;
              v161 = (-1640531535 * LZ4_read32(v172)) >> 19;
              goto LABEL_xA43DE;
            }
          }
        }

LABEL_xA5C28:
        v141 = &source[inputSize] - v169;
        if ( v162 >= &v163[v141 + 1 + (v141 + 240) / 255] )
        {
          if ( v141 <= 14 )
          {
            v68 = v163;
            v167 = v163 + 1;
            *v68 = 16 * v141;
          }
          else
          {
            v140 = v141 - 15;
            v65 = v163;
            v166 = v163 + 1;
            *v65 = -16;
            while ( v140 > 254 )
            {
              v66 = v166++;
              *v66 = -1;
              v140 -= 255;
            }

            v67 = v166;
            v167 = v166 + 1;
            *v67 = v140;
          }

          sub_4B2D8(v167, v169, v141);
          return &v167[v141] - dest;
        }
        else
        {
          return 0;
        }
      }

      else if ( maxOutputSize > 0 )
      {
        *dest = 0;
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

  else if ( inputSize >= 65547 )
  {
    if ( (unsigned int)source < 65536 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 1;
    }

    if ( (unsigned int)inputSize <= 2113929216 )
    {
      v214 = v25;
      currentOffset = ctx->internal_donotuse.currentOffset;
      v210 = (const BYTE *)&source[-currentOffset];
      v209 = ctx->internal_donotuse.dictCtx;
      v26 = ctx->internal_donotuse.dictSize;
      ctx->internal_donotuse.dictionary;
      v208 = source;
      v207 = &source[inputSize - 11];
      v202 = dest;
      ctx->internal_donotuse.dictSize = v26 + inputSize;
      ctx->internal_donotuse.currentOffset += inputSize;
      ctx->internal_donotuse.tableType = v214;
      v27 = (-1640531535 * LZ4_read32(source)) >> 20;
      switch ( v214 )
      {
        case 1u:
          ctx->internal_donotuse.hashTable[v27] = (LZ4_u32)source;
          break;

        case 2u:
          ctx->internal_donotuse.hashTable[v27] = currentOffset;
          break;
      }

      v212 = source + 1;
      v201 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xA1FA8:
      if ( v214 == 1 )
      {
        v200 = v212;
        v199 = 1;
        v198 = acceleration << 6;
        while ( 1 )
        {
          v197 = v201;
          v213 = v200;
          v200 += v199;
          v28 = v198++;
          v199 = v28 >> 6;
          if ( v207 < v200 )
          {
            break;
          }

          v196 = LZ4_getPositionOnHash(v201, ctx, byPtr, v210);
          v201 = (-1640531535 * LZ4_read32(v200)) >> 20;
          ctx->internal_donotuse.hashTable[v197] = (LZ4_u32)v213;
          if ( v213 <= (const char *)v196 + 65535 )
          {
            v29 = LZ4_read32(v196);
            if ( v29 == LZ4_read32(v213) )
            {
              goto LABEL_xA25FA;
            }
          }
        }
      }
      else
      {
        v195 = v212;
        v194 = 1;
        v193 = acceleration << 6;
        while ( 1 )
        {
          v192 = v201;
          v191 = v195 - (const char *)v210;
          v190 = ctx->internal_donotuse.hashTable[v201];
          v213 = v195;
          v195 += v194;
          v30 = v193++;
          v194 = v30 >> 6;
          if ( v207 < v195 )
          {
            break;
          }

          v196 = &v210[v190];
          v201 = (-1640531535 * LZ4_read32(v195)) >> 20;
          ctx->internal_donotuse.hashTable[v192] = v191;
          if ( v191 <= v190 + 65535 )
          {
            v31 = LZ4_read32(v196);
            if ( v31 == LZ4_read32(v213) )
            {
LABEL_xA25FA:
              while ( v196 > (const BYTE *)source && v213 > v208 && *((unsigned __int8 *)v213 - 1) == *(v196 - 1) )
              {
                --v213;
                --v196;
              }

              v189 = v213 - v208;
              v32 = v202;
              v203 = v202 + 1;
              v188 = v32;
              if ( (unsigned int)(v213 - v208) <= 14 )
              {
                *v32 = 16 * v189;
              }
              else
              {
                v187 = v189 - 15;
                *v32 = -16;
                while ( v187 > 254 )
                {
                  v33 = v203++;
                  *v33 = -1;
                  v187 -= 255;
                }

                v34 = v203++;
                *v34 = v187;
              }

              v186 = v203;
              v185 = v208;
              do
              {
                v35 = *((_DWORD *)v185 + 1);
                *(_DWORD *)v186 = *(_DWORD *)v185;
                *((_DWORD *)v186 + 1) = v35;
                v186 += 8;
                v185 += 8;
              }
              while ( &v203[v189] > v186 );

              v204 = &v203[v189];
              while ( 1 )
              {
                LZ4_writeLE16(v204, (_WORD)v213 - (_WORD)v196);
                v202 = v204 + 2;
                v183 = (unsigned __int8 *)(v213 + 4);
                v182 = (unsigned __int8 *)(v196 + 4);
                v181 = (unsigned __int8 *)(v213 + 4);
                if ( v213 + 4 >= &source[inputSize - 8] )
                {
                  goto LABEL_xA2E22;
                }

                v36 = LZ4_read_ARCH(v182);
                v180 = LZ4_read_ARCH(v183) ^ v36;
                if ( v180 )
                {
                  v37 = LZ4_NbCommonBytes(v180);
                }
                else
                {
                  v183 = (unsigned __int8 *)(v213 + 8);
                  v182 = (unsigned __int8 *)(v196 + 8);

LABEL_xA2E22:
                  while ( v183 < (unsigned __int8 *)&source[inputSize - 8] )
                  {
                    v38 = LZ4_read_ARCH(v182);
                    v179 = LZ4_read_ARCH(v183) ^ v38;
                    if ( v179 )
                    {
                      v37 = &v183[LZ4_NbCommonBytes(v179)] - v181;
                      goto LABEL_xA2ECC;
                    }

                    v183 += 4;
                    v182 += 4;
                  }

                  if ( v183 < (unsigned __int8 *)&source[inputSize - 6] )
                  {
                    v39 = LZ4_read16(v182);
                    if ( v39 == LZ4_read16(v183) )
                    {
                      v183 += 2;
                      v182 += 2;
                    }
                  }

                  if ( &source[inputSize - 5] > (const char *)v183 && *v182 == *v183 )
                  {
                    ++v183;
                  }

                  v37 = v183 - v181;
                }

LABEL_xA2ECC:
                v213 += v37 + 4;
                if ( v37 <= 14 )
                {
                  *v188 += v37;
                }
                else
                {
                  *v188 += 15;
                  v184 = v37 - 15;
                  LZ4_write32(v202, 4294967295u);
                  while ( v184 >= 1020 )
                  {
                    v202 += 4;
                    LZ4_write32(v202, 4294967295u);
                    v184 -= 1020;
                  }

                  v40 = &v202[v184 / 255];
                  v202 = v40 + 1;
                  *v40 = v184 % 255;
                }

                v208 = v213;
                if ( v207 <= v213 )
                {
                  goto LABEL_xA3A2C;
                }

                v178 = v213 - 2;
                v41 = (-1640531535 * LZ4_read32(v213 - 2)) >> 20;
                switch ( v214 )
                {
                  case 1u:
                    ctx->internal_donotuse.hashTable[v41] = (LZ4_u32)v178;
                    break;

                  case 2u:
                    ctx->internal_donotuse.hashTable[v41] = v178 - (const char *)v210;
                    break;
                }

                if ( v214 == 1 )
                {
                  v42 = (-1640531535 * LZ4_read32(v213)) >> 20;
                  v196 = LZ4_getPositionOnHash(v42, ctx, byPtr, v210);
                  ctx->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v213)) >> 20] = (LZ4_u32)v213;
                  if ( v213 > (const char *)v196 + 65535 )
                  {
                    goto LABEL_xA39AA;
                  }

                  v43 = LZ4_read32(v196);
                  if ( v43 != LZ4_read32(v213) )
                  {
                    goto LABEL_xA39AA;
                  }

                  v44 = v202;
                  v204 = v202 + 1;
                  v188 = v44;
                  *v44 = 0;
                }
                else
                {
                  v177 = (-1640531535 * LZ4_read32(v213)) >> 20;
                  v176 = ctx->internal_donotuse.hashTable[v177];
                  v196 = &v210[v176];
                  ctx->internal_donotuse.hashTable[v177] = v213 - (const char *)v210;
                  if ( v213 - (const char *)v210 > v176 + 65535 || (v45 = LZ4_read32(v196), v45 != LZ4_read32(v213)) )
                  {
LABEL_xA39AA:
                    v212 = v213 + 1;
                    v201 = (-1640531535 * LZ4_read32(v212)) >> 20;
                    goto LABEL_xA1FA8;
                  }

                  v46 = v202;
                  v204 = v202 + 1;
                  v188 = v46;
                  *v46 = 0;
                }
              }
            }
          }
        }
      }

LABEL_xA3A2C:
      v175 = &source[inputSize] - v208;
      if ( v175 <= 14 )
      {
        v50 = v202;
        v206 = v202 + 1;
        *v50 = 16 * v175;
      }
      else
      {
        v174 = v175 - 15;
        v47 = v202;
        v205 = v202 + 1;
        *v47 = -16;
        while ( v174 > 254 )
        {
          v48 = v205++;
          *v48 = -1;
          v174 -= 255;
        }

        v49 = v205;
        v206 = v205 + 1;
        *v49 = v174;
      }

      sub_4B2D8(v206, v208, v175);
      return &v206[v175] - dest;
    }
    else
    {
      return 0;
    }
  }

  else if ( (unsigned int)inputSize <= 2113929216 )
  {
    if ( inputSize )
    {
      srcBase = (BYTE *)&source[-ctx->internal_donotuse.currentOffset];
      v244 = ctx->internal_donotuse.dictCtx;
      v7 = ctx->internal_donotuse.dictSize;
      ctx->internal_donotuse.dictionary;
      v243 = source;
      v242 = &source[inputSize - 11];
      memPtr = dest;
      ctx->internal_donotuse.dictSize = v7 + inputSize;
      ctx->internal_donotuse.currentOffset += inputSize;
      ctx->internal_donotuse.tableType = 3;
      if ( inputSize >= 13 )
      {
        *(_WORD *)&ctx->minStateSize[2 * ((-1640531535 * LZ4_read32(source)) >> 19)] = (_WORD)source - (_WORD)srcBase;
        v246 = source + 1;
        v236 = (-1640531535 * LZ4_read32(source + 1)) >> 19;

LABEL_xA01A6:
        v234 = v246;
        v233 = 1;
        v232 = acceleration << 6;
        while ( 1 )
        {
          v231 = v236;
          v230 = (_WORD)v234 - (_WORD)srcBase;
          v229 = *(unsigned __int16 *)&ctx->minStateSize[2 * v236];
          v247 = v234;
          v234 += v233;
          v8 = v232++;
          v233 = v8 >> 6;
          if ( v242 < v234 )
          {
            break;
          }

          v235 = &srcBase[v229];
          v236 = (-1640531535 * LZ4_read32(v234)) >> 19;
          *(_WORD *)&ctx->minStateSize[2 * v231] = v230;
          v9 = LZ4_read32(&srcBase[v229]);
          if ( v9 == LZ4_read32(v247) )
          {
            while ( v235 > (BYTE *)source && v247 > v243 && *((unsigned __int8 *)v247 - 1) == *(v235 - 1) )
            {
              --v247;
              --v235;
            }

            v228 = v247 - v243;
            v10 = memPtr;
            memPtra = memPtr + 1;
            v227 = v10;
            if ( (unsigned int)(v247 - v243) <= 14 )
            {
              *v10 = 16 * v228;
            }
            else
            {
              v226 = v228 - 15;
              *v10 = -16;
              while ( v226 > 254 )
              {
                v11 = memPtra++;
                *v11 = -1;
                v226 -= 255;
              }

              v12 = memPtra++;
              *v12 = v226;
            }

            v225 = memPtra;
            v224 = v243;
            do
            {
              v13 = *((_DWORD *)v224 + 1);
              *(_DWORD *)v225 = *(_DWORD *)v224;
              *((_DWORD *)v225 + 1) = v13;
              v225 += 8;
              v224 += 8;
            }
            while ( &memPtra[v228] > v225 );

            memPtrb = &memPtra[v228];
            while ( 1 )
            {
              LZ4_writeLE16(memPtrb, (_WORD)v247 - (_WORD)v235);
              memPtr = memPtrb + 2;
              v222 = (unsigned __int8 *)(v247 + 4);
              v221 = v235 + 4;
              v220 = (unsigned __int8 *)(v247 + 4);
              if ( v247 + 4 >= &source[inputSize - 8] )
              {
                goto LABEL_xA0D2A;
              }

              v14 = LZ4_read_ARCH(v221);
              v219 = LZ4_read_ARCH(v222) ^ v14;
              if ( v219 )
              {
                v15 = LZ4_NbCommonBytes(v219);
              }
              else
              {
                v222 = (unsigned __int8 *)(v247 + 8);
                v221 = v235 + 8;

LABEL_xA0D2A:
                while ( v222 < (unsigned __int8 *)&source[inputSize - 8] )
                {
                  v16 = LZ4_read_ARCH(v221);
                  v218 = LZ4_read_ARCH(v222) ^ v16;
                  if ( v218 )
                  {
                    v15 = &v222[LZ4_NbCommonBytes(v218)] - v220;
                    goto LABEL_xA0DD4;
                  }

                  v222 += 4;
                  v221 += 4;
                }

                if ( v222 < (unsigned __int8 *)&source[inputSize - 6] )
                {
                  v17 = LZ4_read16(v221);
                  if ( v17 == LZ4_read16(v222) )
                  {
                    v222 += 2;
                    v221 += 2;
                  }
                }

                if ( &source[inputSize - 5] > (const char *)v222 && *v221 == *v222 )
                {
                  ++v222;
                }

                v15 = v222 - v220;
              }

LABEL_xA0DD4:
              v247 += v15 + 4;
              if ( v15 <= 14 )
              {
                *v227 += v15;
              }
              else
              {
                *v227 += 15;
                v223 = v15 - 15;
                LZ4_write32(memPtr, 4294967295u);
                while ( v223 >= 1020 )
                {
                  memPtr += 4;
                  LZ4_write32(memPtr, 4294967295u);
                  v223 -= 1020;
                }

                v18 = &memPtr[v223 / 255];
                memPtr = v18 + 1;
                *v18 = v223 % 255;
              }

              v243 = v247;
              if ( v242 <= v247 )
              {
                goto LABEL_xA1872;
              }

              *(_WORD *)&ctx->minStateSize[2 * ((-1640531535 * LZ4_read32(v247 - 2)) >> 19)] = (_WORD)v247
                                                                                             - 2
                                                                                             - (_WORD)srcBase;
              v217 = (-1640531535 * LZ4_read32(v247)) >> 19;
              v235 = &srcBase[*(unsigned __int16 *)&ctx->minStateSize[2 * v217]];
              *(_WORD *)&ctx->minStateSize[2 * v217] = (_WORD)v247 - (_WORD)srcBase;
              v19 = LZ4_read32(v235);
              if ( v19 != LZ4_read32(v247) )
              {
                v246 = v247 + 1;
                v236 = (-1640531535 * LZ4_read32(v246)) >> 19;
                goto LABEL_xA01A6;
              }

              v20 = memPtr;
              memPtrb = memPtr + 1;
              v227 = v20;
              *v20 = 0;
            }
          }
        }
      }

LABEL_xA1872:
      v216 = &source[inputSize] - v243;
      if ( v216 <= 14 )
      {
        v24 = memPtr;
        memPtrd = memPtr + 1;
        *v24 = 16 * v216;
      }
      else
      {
        v215 = v216 - 15;
        v21 = memPtr;
        memPtrc = memPtr + 1;
        *v21 = -16;
        while ( v215 > 254 )
        {
          v22 = memPtrc++;
          *v22 = -1;
          v215 -= 255;
        }

        v23 = memPtrc;
        memPtrd = memPtrc + 1;
        *v23 = v215;
      }

      sub_4B2D8(memPtrd, v243, v216);
      return (_BYTE *)memPtrd + v216 - dest;
    }
    else
    {
      *dest = 0;
      return 1;
    }
  }
  else
  {
    return 0;
  }
}
