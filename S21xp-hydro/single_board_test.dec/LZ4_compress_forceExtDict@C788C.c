int __cdecl LZ4_compress_forceExtDict(LZ4_stream_t *LZ4_dict, const char *source, char *dest, int srcSize)
{
  int v4; // r3
  const LZ4_byte *v5; // r3
  const LZ4_byte *v6; // r3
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
  reg_t v17; // r4
  unsigned int v18; // r2
  reg_t v19; // r4
  int v20; // r4
  reg_t v21; // r4
  unsigned int v22; // r2
  reg_t v23; // r4
  int v24; // r4
  char *v25; // r1
  LZ4_u32 v26; // r3
  U32 v27; // r4
  char *v28; // r3
  char *v29; // r3
  char *v30; // r3
  char *v31; // r3
  char *v32; // r3
  int v33; // r3
  const LZ4_byte *v34; // r3
  const LZ4_byte *v35; // r3
  int v36; // r3
  U32 v37; // r4
  char *v38; // r3
  char *v39; // r3
  char *v40; // r3
  int v41; // r2
  reg_t v42; // r4
  unsigned int v43; // r2
  reg_t ARCH; // r4
  int v45; // r4
  reg_t v46; // r4
  unsigned int v47; // r2
  reg_t v48; // r4
  int v49; // r4
  reg_t v50; // r4
  unsigned int v51; // r2
  reg_t v52; // r4
  int v53; // r4
  char *v54; // r1
  LZ4_u32 v55; // r3
  U32 v56; // r4
  char *v57; // r3
  char *v58; // r3
  char *v59; // r3
  char *v60; // r3
  char *v61; // r3
  unsigned int v66; // [sp+14h] [bp+14h]
  size_t v67; // [sp+18h] [bp+18h]
  __int16 v68; // [sp+58h] [bp+58h]
  unsigned int v69; // [sp+70h] [bp+70h]
  U32 v70; // [sp+74h] [bp+74h]
  reg_t v71; // [sp+168h] [bp+168h]
  reg_t v72; // [sp+16Ch] [bp+16Ch]
  unsigned __int8 *v73; // [sp+170h] [bp+170h]
  unsigned __int8 *v74; // [sp+178h] [bp+178h]
  unsigned __int8 *v75; // [sp+17Ch] [bp+17Ch]
  reg_t v76; // [sp+184h] [bp+184h]
  reg_t v77; // [sp+188h] [bp+188h]
  const char *v78; // [sp+194h] [bp+194h]
  unsigned __int8 *v79; // [sp+198h] [bp+198h]
  unsigned int v80; // [sp+19Ch] [bp+19Ch]
  unsigned int v81; // [sp+19Ch] [bp+19Ch]
  reg_t v82; // [sp+1A0h] [bp+1A0h]
  reg_t v83; // [sp+1A4h] [bp+1A4h]
  unsigned __int8 *v84; // [sp+1A8h] [bp+1A8h]
  unsigned __int8 *v85; // [sp+1B0h] [bp+1B0h]
  unsigned __int8 *v86; // [sp+1B4h] [bp+1B4h]
  const char *v87; // [sp+1B8h] [bp+1B8h]
  const char *v88; // [sp+1C0h] [bp+1C0h]
  char *v89; // [sp+1C4h] [bp+1C4h]
  int v90; // [sp+1D4h] [bp+1D4h]
  char *v91; // [sp+1D8h] [bp+1D8h]
  int v92; // [sp+1DCh] [bp+1DCh]
  LZ4_u32 v93; // [sp+220h] [bp+220h]
  unsigned int v94; // [sp+238h] [bp+238h]
  U32 v95; // [sp+23Ch] [bp+23Ch]
  int v96; // [sp+240h] [bp+240h]
  int v97; // [sp+244h] [bp+244h]
  const char *v98; // [sp+248h] [bp+248h]
  const char *v99; // [sp+27Ch] [bp+27Ch]
  U32 v100; // [sp+290h] [bp+290h]
  const char *v101; // [sp+2E8h] [bp+2E8h]
  U16 v102; // [sp+2ECh] [bp+2ECh]
  char *v103; // [sp+2F4h] [bp+2F4h]
  char *v104; // [sp+2F4h] [bp+2F4h]
  char *v105; // [sp+2F4h] [bp+2F4h]
  char *v106; // [sp+2F4h] [bp+2F4h]
  char *v107; // [sp+2F4h] [bp+2F4h]
  const LZ4_byte *v108; // [sp+2F8h] [bp+2F8h]
  const char *v109; // [sp+2FCh] [bp+2FCh]
  const char *v110; // [sp+300h] [bp+300h]
  const char *v111; // [sp+308h] [bp+308h]
  const LZ4_byte *v112; // [sp+30Ch] [bp+30Ch]
  LZ4_u32 dictSize; // [sp+31Ch] [bp+31Ch]
  const LZ4_byte *dictionary; // [sp+320h] [bp+320h]
  const LZ4_stream_t_internal *dictCtx; // [sp+324h] [bp+324h]
  const char *v116; // [sp+328h] [bp+328h]
  LZ4_u32 currentOffset; // [sp+32Ch] [bp+32Ch]
  const char *v118; // [sp+330h] [bp+330h]
  const char *v119; // [sp+330h] [bp+330h]
  unsigned int v120; // [sp+374h] [bp+374h]
  size_t v121; // [sp+378h] [bp+378h]
  __int16 v122; // [sp+3B8h] [bp+3B8h]
  unsigned int v123; // [sp+3D0h] [bp+3D0h]
  U32 v124; // [sp+3D4h] [bp+3D4h]
  reg_t v125; // [sp+4C8h] [bp+4C8h]
  reg_t v126; // [sp+4CCh] [bp+4CCh]
  unsigned __int8 *v127; // [sp+4D0h] [bp+4D0h]
  unsigned __int8 *v128; // [sp+4D8h] [bp+4D8h]
  unsigned __int8 *v129; // [sp+4DCh] [bp+4DCh]
  reg_t v130; // [sp+4E4h] [bp+4E4h]
  reg_t v131; // [sp+4E8h] [bp+4E8h]
  const char *v132; // [sp+4F4h] [bp+4F4h]
  unsigned __int8 *v133; // [sp+4F8h] [bp+4F8h]
  unsigned int v134; // [sp+4FCh] [bp+4FCh]
  unsigned int v135; // [sp+4FCh] [bp+4FCh]
  reg_t v136; // [sp+500h] [bp+500h]
  reg_t v137; // [sp+504h] [bp+504h]
  unsigned __int8 *v138; // [sp+508h] [bp+508h]
  unsigned __int8 *v139; // [sp+510h] [bp+510h]
  unsigned __int8 *v140; // [sp+514h] [bp+514h]
  const char *v141; // [sp+518h] [bp+518h]
  const char *v142; // [sp+520h] [bp+520h]
  char *v143; // [sp+524h] [bp+524h]
  int v144; // [sp+534h] [bp+534h]
  char *v145; // [sp+538h] [bp+538h]
  int v146; // [sp+53Ch] [bp+53Ch]
  LZ4_u32 v147; // [sp+580h] [bp+580h]
  unsigned int v148; // [sp+598h] [bp+598h]
  U32 v149; // [sp+59Ch] [bp+59Ch]
  int v150; // [sp+5A0h] [bp+5A0h]
  int v151; // [sp+5A4h] [bp+5A4h]
  const char *v152; // [sp+5A8h] [bp+5A8h]
  BYTE *v153; // [sp+5DCh] [bp+5DCh]
  U32 v154; // [sp+5F0h] [bp+5F0h]
  const char *v155; // [sp+648h] [bp+648h]
  U16 v156; // [sp+64Ch] [bp+64Ch]
  char *memPtr; // [sp+654h] [bp+654h]
  char *memPtra; // [sp+654h] [bp+654h]
  char *memPtrb; // [sp+654h] [bp+654h]
  char *memPtrc; // [sp+654h] [bp+654h]
  void *memPtrd; // [sp+654h] [bp+654h]
  const LZ4_byte *v162; // [sp+658h] [bp+658h]
  const char *v163; // [sp+65Ch] [bp+65Ch]
  const char *v164; // [sp+660h] [bp+660h]
  const char *src; // [sp+668h] [bp+668h]
  const LZ4_byte *v166; // [sp+66Ch] [bp+66Ch]
  LZ4_u32 v167; // [sp+670h] [bp+670h]
  LZ4_u32 v168; // [sp+67Ch] [bp+67Ch]
  const LZ4_byte *v169; // [sp+680h] [bp+680h]
  const LZ4_stream_t_internal *v170; // [sp+684h] [bp+684h]
  BYTE *srcBase; // [sp+688h] [bp+688h]
  LZ4_u32 v172; // [sp+68Ch] [bp+68Ch]
  const char *v173; // [sp+690h] [bp+690h]
  const char *v174; // [sp+690h] [bp+690h]
  int result; // [sp+6DCh] [bp+6DCh]

  LZ4_renormDictT((LZ4_stream_t_internal *)LZ4_dict, srcSize);
  if ( LZ4_dict->internal_donotuse.dictSize >= 65536
    || LZ4_dict->internal_donotuse.dictSize >= LZ4_dict->internal_donotuse.currentOffset )
  {
    if ( (unsigned int)srcSize <= 2113929216 )
    {
      if ( srcSize )
      {
        currentOffset = LZ4_dict->internal_donotuse.currentOffset;
        v116 = &source[-currentOffset];
        dictCtx = LZ4_dict->internal_donotuse.dictCtx;
        dictionary = LZ4_dict->internal_donotuse.dictionary;
        dictSize = LZ4_dict->internal_donotuse.dictSize;
        if ( dictionary )
        {
          v34 = &dictionary[dictSize];
        }
        else
        {
          v34 = nullptr;
        }

        v112 = v34;
        v111 = source;
        v110 = &source[srcSize - 11];
        v109 = &source[srcSize - 5];
        if ( dictionary )
        {
          v35 = &dictionary[dictSize - currentOffset];
        }
        else
        {
          v35 = nullptr;
        }

        v108 = v35;
        v103 = dest;
        LZ4_dict->internal_donotuse.dictSize += srcSize;
        LZ4_dict->internal_donotuse.currentOffset += srcSize;
        LZ4_dict->internal_donotuse.tableType = 2;
        if ( srcSize >= 13 )
        {
          LZ4_dict->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = currentOffset;
          v118 = source + 1;
          v100 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC9F4A:
          v98 = v118;
          v97 = 1;
          v96 = 64;
          while ( 1 )
          {
            v95 = v100;
            v94 = v98 - v116;
            v93 = LZ4_dict->internal_donotuse.hashTable[v100];
            v119 = v98;
            v98 += v97;
            v36 = v96++;
            v97 = v36 >> 6;
            if ( v110 < v98 )
            {
              break;
            }

            if ( currentOffset <= v93 )
            {
              v99 = &v116[v93];
              v101 = source;
            }
            else
            {
              v99 = (const char *)&v108[v93];
              v101 = (const char *)dictionary;
            }

            v100 = (-1640531535 * LZ4_read32(v98)) >> 20;
            LZ4_dict->internal_donotuse.hashTable[v95] = v94;
            if ( v94 <= v93 + 65535 )
            {
              v37 = LZ4_read32(v99);
              if ( v37 == LZ4_read32(v119) )
              {
                v102 = v94 - v93;
                while ( v99 > v101 && v119 > v111 && *((unsigned __int8 *)v119 - 1) == *((unsigned __int8 *)v99 - 1) )
                {
                  --v119;
                  --v99;
                }

                v92 = v119 - v111;
                v38 = v103;
                v104 = v103 + 1;
                v91 = v38;
                if ( (unsigned int)(v119 - v111) <= 14 )
                {
                  *v38 = 16 * v92;
                }
                else
                {
                  v90 = v92 - 15;
                  *v38 = -16;
                  while ( v90 > 254 )
                  {
                    v39 = v104++;
                    *v39 = -1;
                    v90 -= 255;
                  }

                  v40 = v104++;
                  *v40 = v90;
                }

                v89 = v104;
                v88 = v111;
                do
                {
                  v41 = *((_DWORD *)v88 + 1);
                  *(_DWORD *)v89 = *(_DWORD *)v88;
                  *((_DWORD *)v89 + 1) = v41;
                  v89 += 8;
                  v88 += 8;
                }
                while ( &v104[v92] > v89 );

                v105 = &v104[v92];
                while ( 1 )
                {
                  LZ4_writeLE16(v105, v102);
                  v103 = v105 + 2;
                  if ( dictionary == (const LZ4_byte *)v101 )
                  {
                    v87 = &v119[v112 - (const LZ4_byte *)v99];
                    if ( v109 < v87 )
                    {
                      v87 = &source[srcSize - 5];
                    }

                    v86 = (unsigned __int8 *)(v119 + 4);
                    v85 = (unsigned __int8 *)(v99 + 4);
                    v84 = (unsigned __int8 *)(v119 + 4);
                    if ( v119 + 4 >= v87 - 3 )
                    {
LABEL_xCA7A8:
                      while ( v86 < (unsigned __int8 *)v87 - 3 )
                      {
                        ARCH = LZ4_read_ARCH(v85);
                        v82 = LZ4_read_ARCH(v86) ^ ARCH;
                        if ( v82 )
                        {
                          v43 = &v86[LZ4_NbCommonBytes(v82)] - v84;
                          goto LABEL_xCA852;
                        }

                        v86 += 4;
                        v85 += 4;
                      }

                      if ( v86 < (unsigned __int8 *)v87 - 1 )
                      {
                        v45 = LZ4_read16(v85);
                        if ( v45 == LZ4_read16(v86) )
                        {
                          v86 += 2;
                          v85 += 2;
                        }
                      }

                      if ( v87 > (const char *)v86 && *v85 == *v86 )
                      {
                        ++v86;
                      }

                      v43 = v86 - v84;
                    }
                    else
                    {
                      v42 = LZ4_read_ARCH(v85);
                      v83 = LZ4_read_ARCH(v86) ^ v42;
                      if ( !v83 )
                      {
                        v86 = (unsigned __int8 *)(v119 + 8);
                        v85 = (unsigned __int8 *)(v99 + 8);
                        goto LABEL_xCA7A8;
                      }

                      v43 = LZ4_NbCommonBytes(v83);
                    }

LABEL_xCA852:
                    v80 = v43;
                    v119 += v43 + 4;
                    if ( v87 == v119 )
                    {
                      v79 = (unsigned __int8 *)v87;
                      v78 = source;
                      if ( v87 >= &source[srcSize - 8] )
                      {
                        goto LABEL_xCA996;
                      }

                      v46 = LZ4_read_ARCH(source);
                      v77 = LZ4_read_ARCH(v87) ^ v46;
                      if ( v77 )
                      {
                        v47 = LZ4_NbCommonBytes(v77);
                      }
                      else
                      {
                        v79 = (unsigned __int8 *)(v87 + 4);
                        v78 = source + 4;

LABEL_xCA996:
                        while ( v79 < (unsigned __int8 *)&source[srcSize - 8] )
                        {
                          v48 = LZ4_read_ARCH(v78);
                          v76 = LZ4_read_ARCH(v79) ^ v48;
                          if ( v76 )
                          {
                            v47 = &v79[LZ4_NbCommonBytes(v76)] - (unsigned __int8 *)v87;
                            goto LABEL_xCAA40;
                          }

                          v79 += 4;
                          v78 += 4;
                        }

                        if ( v79 < (unsigned __int8 *)&source[srcSize - 6] )
                        {
                          v49 = LZ4_read16(v78);
                          if ( v49 == LZ4_read16(v79) )
                          {
                            v79 += 2;
                            v78 += 2;
                          }
                        }

                        if ( v109 > (const char *)v79 && *(unsigned __int8 *)v78 == *v79 )
                        {
                          ++v79;
                        }

                        v47 = v79 - (unsigned __int8 *)v87;
                      }

LABEL_xCAA40:
                      v80 += v47;
                      v119 += v47;
                    }
                  }
                  else
                  {
                    v75 = (unsigned __int8 *)(v119 + 4);
                    v74 = (unsigned __int8 *)(v99 + 4);
                    v73 = (unsigned __int8 *)(v119 + 4);
                    if ( v119 + 4 >= &source[srcSize - 8] )
                    {
                      goto LABEL_xCAB8A;
                    }

                    v50 = LZ4_read_ARCH(v74);
                    v72 = LZ4_read_ARCH(v75) ^ v50;
                    if ( v72 )
                    {
                      v51 = LZ4_NbCommonBytes(v72);
                    }
                    else
                    {
                      v75 = (unsigned __int8 *)(v119 + 8);
                      v74 = (unsigned __int8 *)(v99 + 8);

LABEL_xCAB8A:
                      while ( v75 < (unsigned __int8 *)&source[srcSize - 8] )
                      {
                        v52 = LZ4_read_ARCH(v74);
                        v71 = LZ4_read_ARCH(v75) ^ v52;
                        if ( v71 )
                        {
                          v51 = &v75[LZ4_NbCommonBytes(v71)] - v73;
                          goto LABEL_xCAC34;
                        }

                        v75 += 4;
                        v74 += 4;
                      }

                      if ( v75 < (unsigned __int8 *)&source[srcSize - 6] )
                      {
                        v53 = LZ4_read16(v74);
                        if ( v53 == LZ4_read16(v75) )
                        {
                          v75 += 2;
                          v74 += 2;
                        }
                      }

                      if ( v109 > (const char *)v75 && *v74 == *v75 )
                      {
                        ++v75;
                      }

                      v51 = v75 - v73;
                    }

LABEL_xCAC34:
                    v80 = v51;
                    v119 += v51 + 4;
                  }

                  if ( v80 <= 14 )
                  {
                    *v91 += v80;
                  }
                  else
                  {
                    *v91 += 15;
                    v81 = v80 - 15;
                    LZ4_write32(v103, 4294967295u);
                    while ( v81 >= 1020 )
                    {
                      v103 += 4;
                      LZ4_write32(v103, 4294967295u);
                      v81 -= 1020;
                    }

                    v54 = &v103[v81 / 255];
                    v103 = v54 + 1;
                    *v54 = v81 % 255;
                  }

                  v111 = v119;
                  if ( v110 <= v119 )
                  {
                    goto LABEL_xCB794;
                  }

                  LZ4_dict->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v119 - 2)) >> 20] = v119 - 2 - v116;
                  v70 = (-1640531535 * LZ4_read32(v119)) >> 20;
                  v69 = v119 - v116;
                  v55 = LZ4_dict->internal_donotuse.hashTable[v70];
                  v68 = v55;
                  if ( currentOffset <= v55 )
                  {
                    v99 = &v116[v55];
                    v101 = source;
                  }
                  else
                  {
                    v99 = (const char *)&v108[v55];
                    v101 = (const char *)dictionary;
                  }

                  LZ4_dict->internal_donotuse.hashTable[v70] = v69;
                  if ( v69 > v55 + 65535 || (v56 = LZ4_read32(v99), v56 != LZ4_read32(v119)) )
                  {
                    v118 = v119 + 1;
                    v100 = (-1640531535 * LZ4_read32(v118)) >> 20;
                    goto LABEL_xC9F4A;
                  }

                  v57 = v103;
                  v105 = v103 + 1;
                  v91 = v57;
                  *v57 = 0;
                  v102 = v69 - v68;
                }
              }
            }
          }
        }

LABEL_xCB794:
        v67 = &source[srcSize] - v111;
        if ( v67 <= 14 )
        {
          v61 = v103;
          v107 = v103 + 1;
          *v61 = 16 * v67;
        }
        else
        {
          v66 = v67 - 15;
          v58 = v103;
          v106 = v103 + 1;
          *v58 = -16;
          while ( v66 > 254 )
          {
            v59 = v106++;
            *v59 = -1;
            v66 -= 255;
          }

          v60 = v106;
          v107 = v106 + 1;
          *v60 = v66;
        }

        memcpy(v107, v111, v67);
        v33 = &v107[v67] - dest;
      }
      else
      {
        *dest = 0;
        v33 = 1;
      }
    }
    else
    {
      v33 = 0;
    }

    result = v33;
  }
  else
  {
    if ( (unsigned int)srcSize <= 2113929216 )
    {
      if ( srcSize )
      {
        v172 = LZ4_dict->internal_donotuse.currentOffset;
        srcBase = (BYTE *)&source[-v172];
        v170 = LZ4_dict->internal_donotuse.dictCtx;
        v169 = LZ4_dict->internal_donotuse.dictionary;
        v168 = LZ4_dict->internal_donotuse.dictSize;
        v167 = v172 - v168;
        if ( v169 )
        {
          v5 = &v169[v168];
        }
        else
        {
          v5 = nullptr;
        }

        v166 = v5;
        src = source;
        v164 = &source[srcSize - 11];
        v163 = &source[srcSize - 5];
        if ( v169 )
        {
          v6 = &v169[v168 - v172];
        }
        else
        {
          v6 = nullptr;
        }

        v162 = v6;
        memPtr = dest;
        LZ4_dict->internal_donotuse.dictSize += srcSize;
        LZ4_dict->internal_donotuse.currentOffset += srcSize;
        LZ4_dict->internal_donotuse.tableType = 2;
        if ( srcSize >= 13 )
        {
          LZ4_dict->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v172;
          v173 = source + 1;
          v154 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC7F46:
          v152 = v173;
          v151 = 1;
          v150 = 64;
          while ( 1 )
          {
            v149 = v154;
            v148 = v152 - (const char *)srcBase;
            v147 = LZ4_dict->internal_donotuse.hashTable[v154];
            v174 = v152;
            v152 += v151;
            v7 = v150++;
            v151 = v7 >> 6;
            if ( v164 < v152 )
            {
              break;
            }

            if ( v172 <= v147 )
            {
              v153 = &srcBase[v147];
              v155 = source;
            }
            else
            {
              v153 = (BYTE *)&v162[v147];
              v155 = (const char *)v169;
            }

            v154 = (-1640531535 * LZ4_read32(v152)) >> 20;
            LZ4_dict->internal_donotuse.hashTable[v149] = v148;
            if ( v167 <= v147 && v148 <= v147 + 65535 )
            {
              v8 = LZ4_read32(v153);
              if ( v8 == LZ4_read32(v174) )
              {
                v156 = v148 - v147;
                while ( v153 > (BYTE *)v155 && v174 > src && *((unsigned __int8 *)v174 - 1) == *(v153 - 1) )
                {
                  --v174;
                  --v153;
                }

                v146 = v174 - src;
                v9 = memPtr;
                memPtra = memPtr + 1;
                v145 = v9;
                if ( (unsigned int)(v174 - src) <= 14 )
                {
                  *v9 = 16 * v146;
                }
                else
                {
                  v144 = v146 - 15;
                  *v9 = -16;
                  while ( v144 > 254 )
                  {
                    v10 = memPtra++;
                    *v10 = -1;
                    v144 -= 255;
                  }

                  v11 = memPtra++;
                  *v11 = v144;
                }

                v143 = memPtra;
                v142 = src;
                do
                {
                  v12 = *((_DWORD *)v142 + 1);
                  *(_DWORD *)v143 = *(_DWORD *)v142;
                  *((_DWORD *)v143 + 1) = v12;
                  v143 += 8;
                  v142 += 8;
                }
                while ( &memPtra[v146] > v143 );

                memPtrb = &memPtra[v146];
                while ( 1 )
                {
                  LZ4_writeLE16(memPtrb, v156);
                  memPtr = memPtrb + 2;
                  if ( v169 == (const LZ4_byte *)v155 )
                  {
                    v141 = &v174[v166 - v153];
                    if ( v163 < v141 )
                    {
                      v141 = &source[srcSize - 5];
                    }

                    v140 = (unsigned __int8 *)(v174 + 4);
                    v139 = v153 + 4;
                    v138 = (unsigned __int8 *)(v174 + 4);
                    if ( v174 + 4 >= v141 - 3 )
                    {
LABEL_xC86F6:
                      while ( v140 < (unsigned __int8 *)v141 - 3 )
                      {
                        v15 = LZ4_read_ARCH(v139);
                        v136 = LZ4_read_ARCH(v140) ^ v15;
                        if ( v136 )
                        {
                          v14 = &v140[LZ4_NbCommonBytes(v136)] - v138;
                          goto LABEL_xC87A0;
                        }

                        v140 += 4;
                        v139 += 4;
                      }

                      if ( v140 < (unsigned __int8 *)v141 - 1 )
                      {
                        v16 = LZ4_read16(v139);
                        if ( v16 == LZ4_read16(v140) )
                        {
                          v140 += 2;
                          v139 += 2;
                        }
                      }

                      if ( v141 > (const char *)v140 && *v139 == *v140 )
                      {
                        ++v140;
                      }

                      v14 = v140 - v138;
                    }
                    else
                    {
                      v13 = LZ4_read_ARCH(v139);
                      v137 = LZ4_read_ARCH(v140) ^ v13;
                      if ( !v137 )
                      {
                        v140 = (unsigned __int8 *)(v174 + 8);
                        v139 = v153 + 8;
                        goto LABEL_xC86F6;
                      }

                      v14 = LZ4_NbCommonBytes(v137);
                    }

LABEL_xC87A0:
                    v134 = v14;
                    v174 += v14 + 4;
                    if ( v141 == v174 )
                    {
                      v133 = (unsigned __int8 *)v141;
                      v132 = source;
                      if ( v141 >= &source[srcSize - 8] )
                      {
                        goto LABEL_xC88DA;
                      }

                      v17 = LZ4_read_ARCH(source);
                      v131 = LZ4_read_ARCH(v141) ^ v17;
                      if ( v131 )
                      {
                        v18 = LZ4_NbCommonBytes(v131);
                      }
                      else
                      {
                        v133 = (unsigned __int8 *)(v141 + 4);
                        v132 = source + 4;

LABEL_xC88DA:
                        while ( v133 < (unsigned __int8 *)&source[srcSize - 8] )
                        {
                          v19 = LZ4_read_ARCH(v132);
                          v130 = LZ4_read_ARCH(v133) ^ v19;
                          if ( v130 )
                          {
                            v18 = &v133[LZ4_NbCommonBytes(v130)] - (unsigned __int8 *)v141;
                            goto LABEL_xC8984;
                          }

                          v133 += 4;
                          v132 += 4;
                        }

                        if ( v133 < (unsigned __int8 *)&source[srcSize - 6] )
                        {
                          v20 = LZ4_read16(v132);
                          if ( v20 == LZ4_read16(v133) )
                          {
                            v133 += 2;
                            v132 += 2;
                          }
                        }

                        if ( v163 > (const char *)v133 && *(unsigned __int8 *)v132 == *v133 )
                        {
                          ++v133;
                        }

                        v18 = v133 - (unsigned __int8 *)v141;
                      }

LABEL_xC8984:
                      v134 += v18;
                      v174 += v18;
                    }
                  }
                  else
                  {
                    v129 = (unsigned __int8 *)(v174 + 4);
                    v128 = v153 + 4;
                    v127 = (unsigned __int8 *)(v174 + 4);
                    if ( v174 + 4 >= &source[srcSize - 8] )
                    {
                      goto LABEL_xC8AC6;
                    }

                    v21 = LZ4_read_ARCH(v128);
                    v126 = LZ4_read_ARCH(v129) ^ v21;
                    if ( v126 )
                    {
                      v22 = LZ4_NbCommonBytes(v126);
                    }
                    else
                    {
                      v129 = (unsigned __int8 *)(v174 + 8);
                      v128 = v153 + 8;

LABEL_xC8AC6:
                      while ( v129 < (unsigned __int8 *)&source[srcSize - 8] )
                      {
                        v23 = LZ4_read_ARCH(v128);
                        v125 = LZ4_read_ARCH(v129) ^ v23;
                        if ( v125 )
                        {
                          v22 = &v129[LZ4_NbCommonBytes(v125)] - v127;
                          goto LABEL_xC8B70;
                        }

                        v129 += 4;
                        v128 += 4;
                      }

                      if ( v129 < (unsigned __int8 *)&source[srcSize - 6] )
                      {
                        v24 = LZ4_read16(v128);
                        if ( v24 == LZ4_read16(v129) )
                        {
                          v129 += 2;
                          v128 += 2;
                        }
                      }

                      if ( v163 > (const char *)v129 && *v128 == *v129 )
                      {
                        ++v129;
                      }

                      v22 = v129 - v127;
                    }

LABEL_xC8B70:
                    v134 = v22;
                    v174 += v22 + 4;
                  }

                  if ( v134 <= 14 )
                  {
                    *v145 += v134;
                  }
                  else
                  {
                    *v145 += 15;
                    v135 = v134 - 15;
                    LZ4_write32(memPtr, 4294967295u);
                    while ( v135 >= 1020 )
                    {
                      memPtr += 4;
                      LZ4_write32(memPtr, 4294967295u);
                      v135 -= 1020;
                    }

                    v25 = &memPtr[v135 / 255];
                    memPtr = v25 + 1;
                    *v25 = v135 % 255;
                  }

                  src = v174;
                  if ( v164 <= v174 )
                  {
                    goto LABEL_xC960C;
                  }

                  LZ4_dict->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v174 - 2)) >> 20] = v174 - 2 - (const char *)srcBase;
                  v124 = (-1640531535 * LZ4_read32(v174)) >> 20;
                  v123 = v174 - (const char *)srcBase;
                  v26 = LZ4_dict->internal_donotuse.hashTable[v124];
                  v122 = v26;
                  if ( v172 <= v26 )
                  {
                    v153 = &srcBase[v26];
                    v155 = source;
                  }
                  else
                  {
                    v153 = (BYTE *)&v162[v26];
                    v155 = (const char *)v169;
                  }

                  LZ4_dict->internal_donotuse.hashTable[v124] = v123;
                  if ( v167 > v26 || v123 > v26 + 65535 || (v27 = LZ4_read32(v153), v27 != LZ4_read32(v174)) )
                  {
                    v173 = v174 + 1;
                    v154 = (-1640531535 * LZ4_read32(v173)) >> 20;
                    goto LABEL_xC7F46;
                  }

                  v28 = memPtr;
                  memPtrb = memPtr + 1;
                  v145 = v28;
                  *v28 = 0;
                  v156 = v123 - v122;
                }
              }
            }
          }
        }

LABEL_xC960C:
        v121 = &source[srcSize] - src;
        if ( v121 <= 14 )
        {
          v32 = memPtr;
          memPtrd = memPtr + 1;
          *v32 = 16 * v121;
        }
        else
        {
          v120 = v121 - 15;
          v29 = memPtr;
          memPtrc = memPtr + 1;
          *v29 = -16;
          while ( v120 > 254 )
          {
            v30 = memPtrc++;
            *v30 = -1;
            v120 -= 255;
          }

          v31 = memPtrc;
          memPtrd = memPtrc + 1;
          *v31 = v120;
        }

        memcpy(memPtrd, src, v121);
        v4 = (_BYTE *)memPtrd + v121 - dest;
      }
      else
      {
        *dest = 0;
        v4 = 1;
      }
    }
    else
    {
      v4 = 0;
    }

    result = v4;
  }

  LZ4_dict->internal_donotuse.dictionary = (const LZ4_byte *)source;
  LZ4_dict->internal_donotuse.dictSize = srcSize;
  return result;
}
