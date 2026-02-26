int __cdecl LZ4_compress_destSize_extState(
        LZ4_stream_t *state,
        const char *src,
        char *dst,
        int *srcSizePtr,
        int targetDstSize)
{
  LZ4_u32 v6; // r3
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
  LZ4_u32 dictSize; // r3
  U32 v26; // r3
  int v27; // r3
  U32 v28; // r4
  int v29; // r3
  U32 v30; // r4
  char *v31; // r3
  char *v32; // r3
  char *v33; // r3
  int v34; // r2
  reg_t ARCH; // r4
  unsigned int v36; // r2
  reg_t v37; // r4
  int v38; // r4
  char *v39; // r1
  U32 v40; // r3
  U32 v41; // r3
  U32 v42; // r4
  char *v43; // r3
  U32 v44; // r4
  char *v45; // r3
  char *v46; // r3
  char *v47; // r3
  char *v48; // r3
  char *v49; // r3
  unsigned int v55; // [sp+20h] [bp+18h]
  size_t v56; // [sp+24h] [bp+1Ch]
  LZ4_u32 v57; // [sp+64h] [bp+5Ch]
  U32 v58; // [sp+80h] [bp+78h]
  LZ4_u32 v59; // [sp+13Ch] [bp+134h]
  const char *i; // [sp+16Ch] [bp+164h]
  reg_t v61; // [sp+174h] [bp+16Ch]
  reg_t v62; // [sp+178h] [bp+170h]
  unsigned __int8 *v63; // [sp+17Ch] [bp+174h]
  unsigned __int8 *v64; // [sp+184h] [bp+17Ch]
  unsigned __int8 *v65; // [sp+188h] [bp+180h]
  unsigned int v66; // [sp+1A8h] [bp+1A0h]
  unsigned int v67; // [sp+1A8h] [bp+1A0h]
  const char *v68; // [sp+1CCh] [bp+1C4h]
  char *v69; // [sp+1D0h] [bp+1C8h]
  int v70; // [sp+1E0h] [bp+1D8h]
  char *v71; // [sp+1E4h] [bp+1DCh]
  unsigned int v72; // [sp+1E8h] [bp+1E0h]
  const char *v73; // [sp+1ECh] [bp+1E4h]
  LZ4_u32 v74; // [sp+22Ch] [bp+224h]
  unsigned int v75; // [sp+244h] [bp+23Ch]
  U32 v76; // [sp+248h] [bp+240h]
  int v77; // [sp+24Ch] [bp+244h]
  int v78; // [sp+250h] [bp+248h]
  const char *v79; // [sp+254h] [bp+24Ch]
  const BYTE *PositionOnHash; // [sp+288h] [bp+280h]
  U32 v81; // [sp+28Ch] [bp+284h]
  int v82; // [sp+290h] [bp+288h]
  int v83; // [sp+294h] [bp+28Ch]
  const char *v84; // [sp+298h] [bp+290h]
  U32 v85; // [sp+29Ch] [bp+294h]
  char *v86; // [sp+2FCh] [bp+2F4h]
  char *v87; // [sp+300h] [bp+2F8h]
  char *v88; // [sp+300h] [bp+2F8h]
  char *v89; // [sp+300h] [bp+2F8h]
  char *v90; // [sp+300h] [bp+2F8h]
  char *v91; // [sp+300h] [bp+2F8h]
  const char *v92; // [sp+30Ch] [bp+304h]
  const char *v93; // [sp+314h] [bp+30Ch]
  const LZ4_stream_t_internal *dictCtx; // [sp+330h] [bp+328h]
  const BYTE *v95; // [sp+334h] [bp+32Ch]
  const char *v96; // [sp+33Ch] [bp+334h]
  const char *v97; // [sp+33Ch] [bp+334h]
  LZ4_u32 v98; // [sp+34Ch] [bp+344h]
  int v99; // [sp+378h] [bp+370h]
  unsigned int v100; // [sp+388h] [bp+380h]
  size_t v101; // [sp+38Ch] [bp+384h]
  U32 v102; // [sp+3E8h] [bp+3E0h]
  const char *j; // [sp+4D4h] [bp+4CCh]
  reg_t v104; // [sp+4DCh] [bp+4D4h]
  reg_t v105; // [sp+4E0h] [bp+4D8h]
  unsigned __int8 *v106; // [sp+4E4h] [bp+4DCh]
  unsigned __int8 *v107; // [sp+4ECh] [bp+4E4h]
  unsigned __int8 *v108; // [sp+4F0h] [bp+4E8h]
  unsigned int v109; // [sp+510h] [bp+508h]
  unsigned int v110; // [sp+510h] [bp+508h]
  const char *v111; // [sp+534h] [bp+52Ch]
  char *v112; // [sp+538h] [bp+530h]
  int v113; // [sp+548h] [bp+540h]
  char *v114; // [sp+54Ch] [bp+544h]
  unsigned int v115; // [sp+550h] [bp+548h]
  const char *v116; // [sp+554h] [bp+54Ch]
  int v117; // [sp+594h] [bp+58Ch]
  __int16 v118; // [sp+5ACh] [bp+5A4h]
  U32 v119; // [sp+5B0h] [bp+5A8h]
  int v120; // [sp+5B4h] [bp+5ACh]
  int v121; // [sp+5B8h] [bp+5B0h]
  const char *v122; // [sp+5BCh] [bp+5B4h]
  BYTE *v123; // [sp+5F0h] [bp+5E8h]
  U32 v124; // [sp+604h] [bp+5FCh]
  char *v125; // [sp+664h] [bp+65Ch]
  char *memPtr; // [sp+668h] [bp+660h]
  char *memPtra; // [sp+668h] [bp+660h]
  char *memPtrb; // [sp+668h] [bp+660h]
  char *memPtrc; // [sp+668h] [bp+660h]
  void *memPtrd; // [sp+668h] [bp+660h]
  const char *v131; // [sp+674h] [bp+66Ch]
  const char *v132; // [sp+67Ch] [bp+674h]
  const LZ4_stream_t_internal *v133; // [sp+698h] [bp+690h]
  BYTE *srcBase; // [sp+69Ch] [bp+694h]
  const char *v135; // [sp+6A4h] [bp+69Ch]
  const char *v136; // [sp+6A4h] [bp+69Ch]
  int v137; // [sp+6DCh] [bp+6D4h]

  LZ4_initStream(state, 16416u);
  if ( LZ4_compressBound(*srcSizePtr) <= targetDstSize )
  {
    return LZ4_compress_fast_extState(state, src, dst, *srcSizePtr, targetDstSize, 1);
  }

  if ( *srcSizePtr >= 65547 )
  {
    if ( (unsigned int)src < 65536 )
    {
      v24 = 2;
    }
    else
    {
      v24 = 1;
    }

    v99 = *srcSizePtr;
    if ( (unsigned int)*srcSizePtr <= 2113929216 )
    {
      if ( v99 )
      {
        v98 = v24;
        v95 = (const BYTE *)&src[-state->internal_donotuse.currentOffset];
        dictCtx = state->internal_donotuse.dictCtx;
        dictSize = state->internal_donotuse.dictSize;
        state->internal_donotuse.dictionary;
        v93 = src;
        v92 = &src[v99 - 11];
        v87 = dst;
        v86 = &dst[targetDstSize];
        if ( targetDstSize > 0 )
        {
          state->internal_donotuse.dictSize += v99;
          state->internal_donotuse.currentOffset += v99;
          state->internal_donotuse.tableType = v98;
          if ( v99 >= 13 )
          {
            v26 = (-1640531535 * LZ4_read32(src)) >> 20;
            switch ( v98 )
            {
              case 1u:
                state->internal_donotuse.hashTable[v26] = (LZ4_u32)src;
                break;

              case 2u:
                state->internal_donotuse.hashTable[v26] = src - (const char *)v95;
                break;
            }

            v96 = src + 1;
            v85 = (-1640531535 * LZ4_read32(src + 1)) >> 20;

LABEL_xB95D8:
            if ( v98 == 1 )
            {
              v84 = v96;
              v83 = 1;
              v82 = 64;
              while ( 1 )
              {
                v81 = v85;
                v97 = v84;
                v84 += v83;
                v27 = v82++;
                v83 = v27 >> 6;
                if ( v92 < v84 )
                {
                  break;
                }

                PositionOnHash = LZ4_getPositionOnHash(v85, state, byPtr, v95);
                v85 = (-1640531535 * LZ4_read32(v84)) >> 20;
                state->internal_donotuse.hashTable[v81] = (LZ4_u32)v97;
                if ( v97 <= (const char *)PositionOnHash + 65535 )
                {
                  v28 = LZ4_read32(PositionOnHash);
                  if ( v28 == LZ4_read32(v97) )
                  {
                    goto LABEL_xB9C00;
                  }
                }
              }
            }
            else
            {
              v79 = v96;
              v78 = 1;
              v77 = 64;
              while ( 1 )
              {
                v76 = v85;
                v75 = v79 - (const char *)v95;
                v74 = state->internal_donotuse.hashTable[v85];
                v97 = v79;
                v79 += v78;
                v29 = v77++;
                v78 = v29 >> 6;
                if ( v92 < v79 )
                {
                  break;
                }

                PositionOnHash = &v95[v74];
                v85 = (-1640531535 * LZ4_read32(v79)) >> 20;
                state->internal_donotuse.hashTable[v76] = v75;
                if ( v75 <= v74 + 65535 )
                {
                  v30 = LZ4_read32(PositionOnHash);
                  if ( v30 == LZ4_read32(v97) )
                  {
LABEL_xB9C00:
                    v73 = v97;
                    while ( PositionOnHash > (const BYTE *)src
                         && v97 > v93
                         && *((unsigned __int8 *)v97 - 1) == *(PositionOnHash - 1) )
                    {
                      --v97;
                      --PositionOnHash;
                    }

                    v72 = v97 - v93;
                    v31 = v87;
                    v88 = v87 + 1;
                    v71 = v31;
                    if ( v86 < &v88[v72 + 11 + (v72 + 240) / 255] )
                    {
                      v87 = v88 - 1;
                      break;
                    }

                    if ( v72 <= 14 )
                    {
                      *v31 = 16 * v72;
                    }
                    else
                    {
                      v70 = v72 - 15;
                      *v31 = -16;
                      while ( v70 > 254 )
                      {
                        v32 = v88++;
                        *v32 = -1;
                        v70 -= 255;
                      }

                      v33 = v88++;
                      *v33 = v70;
                    }

                    v69 = v88;
                    v68 = v93;
                    do
                    {
                      v34 = *((_DWORD *)v68 + 1);
                      *(_DWORD *)v69 = *(_DWORD *)v68;
                      *((_DWORD *)v69 + 1) = v34;
                      v69 += 8;
                      v68 += 8;
                    }
                    while ( &v88[v72] > v69 );

                    v89 = &v88[v72];
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        if ( v86 < v89 + 11 )
                        {
                          v87 = v71;
                          goto LABEL_xBB05C;
                        }

                        LZ4_writeLE16(v89, (_WORD)v97 - (_WORD)PositionOnHash);
                        v87 = v89 + 2;
                        v65 = (unsigned __int8 *)(v97 + 4);
                        v64 = (unsigned __int8 *)(PositionOnHash + 4);
                        v63 = (unsigned __int8 *)(v97 + 4);
                        if ( v97 + 4 >= &src[v99 - 8] )
                        {
                          goto LABEL_xBA452;
                        }

                        ARCH = LZ4_read_ARCH(v64);
                        v62 = LZ4_read_ARCH(v65) ^ ARCH;
                        if ( v62 )
                        {
                          v36 = LZ4_NbCommonBytes(v62);
                        }
                        else
                        {
                          v65 = (unsigned __int8 *)(v97 + 8);
                          v64 = (unsigned __int8 *)(PositionOnHash + 8);

LABEL_xBA452:
                          while ( v65 < (unsigned __int8 *)&src[v99 - 8] )
                          {
                            v37 = LZ4_read_ARCH(v64);
                            v61 = LZ4_read_ARCH(v65) ^ v37;
                            if ( v61 )
                            {
                              v36 = &v65[LZ4_NbCommonBytes(v61)] - v63;
                              goto LABEL_xBA4FC;
                            }

                            v65 += 4;
                            v64 += 4;
                          }

                          if ( v65 < (unsigned __int8 *)&src[v99 - 6] )
                          {
                            v38 = LZ4_read16(v64);
                            if ( v38 == LZ4_read16(v65) )
                            {
                              v65 += 2;
                              v64 += 2;
                            }
                          }

                          if ( &src[v99 - 5] > (const char *)v65 && *v64 == *v65 )
                          {
                            ++v65;
                          }

                          v36 = v65 - v63;
                        }

LABEL_xBA4FC:
                        v66 = v36;
                        v97 += v36 + 4;
                        if ( v86 < &v87[(v36 + 240) / 255 + 6] )
                        {
                          v97 += 255 * (v86 - v87) - 1516 - v36;
                          v66 = 255 * (v86 - v87) - 1516;
                          if ( v73 >= v97 )
                          {
                            for ( i = v97; v73 >= i; ++i )
                            {
                              state->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(i)) >> 20] = 0;
                            }
                          }
                        }

                        if ( v66 <= 14 )
                        {
                          *v71 += v66;
                        }
                        else
                        {
                          *v71 += 15;
                          v67 = v66 - 15;
                          LZ4_write32(v87, 4294967295u);
                          while ( v67 >= 1020 )
                          {
                            v87 += 4;
                            LZ4_write32(v87, 4294967295u);
                            v67 -= 1020;
                          }

                          v39 = &v87[v67 / 255];
                          v87 = v39 + 1;
                          *v39 = v67 % 255;
                        }

                        v93 = v97;
                        if ( v92 <= v97 )
                        {
                          goto LABEL_xBB05C;
                        }

                        v59 = (LZ4_u32)(v97 - 2);
                        v40 = (-1640531535 * LZ4_read32(v97 - 2)) >> 20;
                        switch ( v98 )
                        {
                          case 1u:
                            state->internal_donotuse.hashTable[v40] = v59;
                            break;

                          case 2u:
                            state->internal_donotuse.hashTable[v40] = v59 - (_DWORD)v95;
                            break;
                        }

                        if ( v98 != 1 )
                        {
                          break;
                        }

                        v41 = (-1640531535 * LZ4_read32(v97)) >> 20;
                        PositionOnHash = LZ4_getPositionOnHash(v41, state, byPtr, v95);
                        state->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v97)) >> 20] = (LZ4_u32)v97;
                        if ( v97 > (const char *)PositionOnHash + 65535 )
                        {
                          goto LABEL_xBAFDA;
                        }

                        v42 = LZ4_read32(PositionOnHash);
                        if ( v42 != LZ4_read32(v97) )
                        {
                          goto LABEL_xBAFDA;
                        }

                        v43 = v87;
                        v89 = v87 + 1;
                        v71 = v43;
                        *v43 = 0;
                      }

                      v58 = (-1640531535 * LZ4_read32(v97)) >> 20;
                      v57 = state->internal_donotuse.hashTable[v58];
                      PositionOnHash = &v95[v57];
                      state->internal_donotuse.hashTable[v58] = v97 - (const char *)v95;
                      if ( v97 - (const char *)v95 > v57 + 65535 )
                      {
                        break;
                      }

                      v44 = LZ4_read32(PositionOnHash);
                      if ( v44 != LZ4_read32(v97) )
                      {
                        break;
                      }

                      v45 = v87;
                      v89 = v87 + 1;
                      v71 = v45;
                      *v45 = 0;
                    }

LABEL_xBAFDA:
                    v96 = v97 + 1;
                    v85 = (-1640531535 * LZ4_read32(v96)) >> 20;
                    goto LABEL_xB95D8;
                  }
                }
              }
            }
          }

LABEL_xBB05C:
          v56 = &src[v99] - v93;
          if ( v86 < &v87[v56 + 1 + (v56 + 240) / 255] )
          {
            v56 = v86 - v87 - 1 - ((unsigned int)(v86 - v87 + 240) >> 8);
          }

          if ( v56 <= 14 )
          {
            v49 = v87;
            v91 = v87 + 1;
            *v49 = 16 * v56;
          }
          else
          {
            v55 = v56 - 15;
            v46 = v87;
            v90 = v87 + 1;
            *v46 = -16;
            while ( v55 > 254 )
            {
              v47 = v90++;
              *v47 = -1;
              v55 -= 255;
            }

            v48 = v90;
            v91 = v90 + 1;
            *v48 = v55;
          }

          sub_4B2D8(v91, v93, v56);
          *srcSizePtr = &v93[v56] - src;
          return &v91[v56] - dst;
        }
        else
        {
          return 0;
        }
      }

      else if ( targetDstSize > 0 )
      {
        *dst = 0;
        *srcSizePtr = 0;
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
  else
  {
    v137 = *srcSizePtr;
    if ( (unsigned int)*srcSizePtr <= 2113929216 )
    {
      if ( v137 )
      {
        srcBase = (BYTE *)&src[-state->internal_donotuse.currentOffset];
        v133 = state->internal_donotuse.dictCtx;
        v6 = state->internal_donotuse.dictSize;
        state->internal_donotuse.dictionary;
        v132 = src;
        v131 = &src[v137 - 11];
        memPtr = dst;
        v125 = &dst[targetDstSize];
        if ( targetDstSize > 0 )
        {
          if ( v137 < 65547 )
          {
            state->internal_donotuse.dictSize += v137;
            state->internal_donotuse.currentOffset += v137;
            state->internal_donotuse.tableType = 3;
            if ( v137 >= 13 )
            {
              *(_WORD *)&state->minStateSize[2 * ((-1640531535 * LZ4_read32(src)) >> 19)] = (_WORD)src - (_WORD)srcBase;
              v135 = src + 1;
              v124 = (-1640531535 * LZ4_read32(src + 1)) >> 19;

LABEL_xB77BE:
              v122 = v135;
              v121 = 1;
              v120 = 64;
              while ( 1 )
              {
                v119 = v124;
                v118 = (_WORD)v122 - (_WORD)srcBase;
                v117 = *(unsigned __int16 *)&state->minStateSize[2 * v124];
                v136 = v122;
                v122 += v121;
                v7 = v120++;
                v121 = v7 >> 6;
                if ( v131 < v122 )
                {
                  break;
                }

                v123 = &srcBase[v117];
                v124 = (-1640531535 * LZ4_read32(v122)) >> 19;
                *(_WORD *)&state->minStateSize[2 * v119] = v118;
                v8 = LZ4_read32(&srcBase[v117]);
                if ( v8 == LZ4_read32(v136) )
                {
                  v116 = v136;
                  while ( v123 > (BYTE *)src && v136 > v132 && *((unsigned __int8 *)v136 - 1) == *(v123 - 1) )
                  {
                    --v136;
                    --v123;
                  }

                  v115 = v136 - v132;
                  v9 = memPtr;
                  memPtra = memPtr + 1;
                  v114 = v9;
                  if ( v125 < &memPtra[v115 + 11 + (v115 + 240) / 255] )
                  {
                    memPtr = memPtra - 1;
                    break;
                  }

                  if ( v115 <= 14 )
                  {
                    *v9 = 16 * v115;
                  }
                  else
                  {
                    v113 = v115 - 15;
                    *v9 = -16;
                    while ( v113 > 254 )
                    {
                      v10 = memPtra++;
                      *v10 = -1;
                      v113 -= 255;
                    }

                    v11 = memPtra++;
                    *v11 = v113;
                  }

                  v112 = memPtra;
                  v111 = v132;
                  do
                  {
                    v12 = *((_DWORD *)v111 + 1);
                    *(_DWORD *)v112 = *(_DWORD *)v111;
                    *((_DWORD *)v112 + 1) = v12;
                    v112 += 8;
                    v111 += 8;
                  }
                  while ( &memPtra[v115] > v112 );

                  memPtrb = &memPtra[v115];
                  while ( 1 )
                  {
                    if ( v125 < memPtrb + 11 )
                    {
                      memPtr = v114;
                      goto LABEL_xB8E84;
                    }

                    LZ4_writeLE16(memPtrb, (_WORD)v136 - (_WORD)v123);
                    memPtr = memPtrb + 2;
                    v108 = (unsigned __int8 *)(v136 + 4);
                    v107 = v123 + 4;
                    v106 = (unsigned __int8 *)(v136 + 4);
                    if ( v136 + 4 >= &src[v137 - 8] )
                    {
                      goto LABEL_xB833E;
                    }

                    v13 = LZ4_read_ARCH(v107);
                    v105 = LZ4_read_ARCH(v108) ^ v13;
                    if ( v105 )
                    {
                      v14 = LZ4_NbCommonBytes(v105);
                    }
                    else
                    {
                      v108 = (unsigned __int8 *)(v136 + 8);
                      v107 = v123 + 8;

LABEL_xB833E:
                      while ( v108 < (unsigned __int8 *)&src[v137 - 8] )
                      {
                        v15 = LZ4_read_ARCH(v107);
                        v104 = LZ4_read_ARCH(v108) ^ v15;
                        if ( v104 )
                        {
                          v14 = &v108[LZ4_NbCommonBytes(v104)] - v106;
                          goto LABEL_xB83E8;
                        }

                        v108 += 4;
                        v107 += 4;
                      }

                      if ( v108 < (unsigned __int8 *)&src[v137 - 6] )
                      {
                        v16 = LZ4_read16(v107);
                        if ( v16 == LZ4_read16(v108) )
                        {
                          v108 += 2;
                          v107 += 2;
                        }
                      }

                      if ( &src[v137 - 5] > (const char *)v108 && *v107 == *v108 )
                      {
                        ++v108;
                      }

                      v14 = v108 - v106;
                    }

LABEL_xB83E8:
                    v109 = v14;
                    v136 += v14 + 4;
                    if ( v125 < &memPtr[(v14 + 240) / 255 + 6] )
                    {
                      v136 += 255 * (v125 - memPtr) - 1516 - v14;
                      v109 = 255 * (v125 - memPtr) - 1516;
                      if ( v116 >= v136 )
                      {
                        for ( j = v136; v116 >= j; ++j )
                        {
                          *(_WORD *)&state->minStateSize[2 * ((-1640531535 * LZ4_read32(j)) >> 19)] = 0;
                        }
                      }
                    }

                    if ( v109 <= 14 )
                    {
                      *v114 += v109;
                    }
                    else
                    {
                      *v114 += 15;
                      v110 = v109 - 15;
                      LZ4_write32(memPtr, 4294967295u);
                      while ( v110 >= 1020 )
                      {
                        memPtr += 4;
                        LZ4_write32(memPtr, 4294967295u);
                        v110 -= 1020;
                      }

                      v17 = &memPtr[v110 / 255];
                      memPtr = v17 + 1;
                      *v17 = v110 % 255;
                    }

                    v132 = v136;
                    if ( v131 <= v136 )
                    {
                      goto LABEL_xB8E84;
                    }

                    *(_WORD *)&state->minStateSize[2 * ((-1640531535 * LZ4_read32(v136 - 2)) >> 19)] = (_WORD)v136 - 2 - (_WORD)srcBase;
                    v102 = (-1640531535 * LZ4_read32(v136)) >> 19;
                    v123 = &srcBase[*(unsigned __int16 *)&state->minStateSize[2 * v102]];
                    *(_WORD *)&state->minStateSize[2 * v102] = (_WORD)v136 - (_WORD)srcBase;
                    v18 = LZ4_read32(v123);
                    if ( v18 != LZ4_read32(v136) )
                    {
                      break;
                    }

                    v19 = memPtr;
                    memPtrb = memPtr + 1;
                    v114 = v19;
                    *v19 = 0;
                  }

                  v135 = v136 + 1;
                  v124 = (-1640531535 * LZ4_read32(v135)) >> 19;
                  goto LABEL_xB77BE;
                }
              }
            }

LABEL_xB8E84:
            v101 = &src[v137] - v132;
            if ( v125 < &memPtr[v101 + 1 + (v101 + 240) / 255] )
            {
              v101 = v125 - memPtr - 1 - ((unsigned int)(v125 - memPtr + 240) >> 8);
            }

            if ( v101 <= 14 )
            {
              v23 = memPtr;
              memPtrd = memPtr + 1;
              *v23 = 16 * v101;
            }
            else
            {
              v100 = v101 - 15;
              v20 = memPtr;
              memPtrc = memPtr + 1;
              *v20 = -16;
              while ( v100 > 254 )
              {
                v21 = memPtrc++;
                *v21 = -1;
                v100 -= 255;
              }

              v22 = memPtrc;
              memPtrd = memPtrc + 1;
              *v22 = v100;
            }

            sub_4B2D8(memPtrd, v132, v101);
            *srcSizePtr = &v132[v101] - src;
            return (_BYTE *)memPtrd + v101 - dst;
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

      else if ( targetDstSize > 0 )
      {
        *dst = 0;
        *srcSizePtr = 0;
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
