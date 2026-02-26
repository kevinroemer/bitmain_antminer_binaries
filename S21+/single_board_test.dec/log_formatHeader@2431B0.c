// log.formatHeader
void __gostk log_formatHeader(_slice_uint8 *buf, time_Time t, string prefix, int flag, string file, int line)
{
  unsigned int v6; // r8
  int v7; // r10
  int v8; // r1
  char v9; // r0
  int v10; // r3
  unsigned __int32 oldCap; // r2
  signed __int32 len; // r4
  __int32 v13; // r5
  int v14; // r6
  char *array; // r7
  _slice_uint8 *v16; // r1
  uint8 *v17; // r0
  int year; // r0
  char *v19; // r1
  int v20; // r1
  unsigned int v21; // r2
  __int32 num; // r0
  __int32 i; // r1
  uint8 *str; // r1
  bool v25; // zf
  unsigned __int32 v26; // r1
  signed __int32 v27; // r2
  int v28; // r4
  void *v29; // r5
  _slice_uint8 *v30; // r1
  uint8 *v31; // r0
  unsigned __int32 v32; // r4
  signed __int32 v33; // r5
  int v34; // r6
  void *v35; // r7
  int v36; // r0
  _slice_uint8 *v37; // r1
  unsigned int v38; // r2
  uint8 *v39; // r3
  signed __int32 v40; // r4
  uint8 *v41; // r1
  int v42; // r2
  _slice_uint8 *v43; // r3
  _slice_uint8 *v44; // r0
  char *v45; // r1
  int v47; // r1
  unsigned int v48; // r3
  int v49; // r6
  char v50; // r2
  unsigned int v51; // r1
  unsigned int newLen; // r6
  uint8 *v53; // r2
  int v54; // r3
  __int32 v55; // r0
  _slice_uint8 *v56; // r1
  unsigned int v57; // r2
  uint8 *v58; // r3
  int v59; // r4
  __int32 v60; // r0
  unsigned __int32 cap; // r5
  signed __int32 v62; // r7
  uint8 **v63; // r8
  void *v64; // r12
  uint8 *v65; // r1
  __int32 v66; // r2
  __int32 v67; // r0
  _slice_uint8 *v68; // r1
  unsigned int v69; // r2
  uint8 *v70; // r3
  signed __int32 v71; // r4
  uint8 *v72; // r1
  int v73; // r2
  _slice_uint8 *v74; // r3
  _slice_uint8 *v75; // r0
  char *v76; // r1
  int v77; // r3
  int v78; // r1
  unsigned int v79; // r2
  int v80; // r7
  char v81; // r3
  unsigned int v82; // r1
  int v83; // r6
  unsigned int v84; // r7
  void *v85; // r9
  __int32 v86; // r2
  __int32 v87; // r0
  _slice_uint8 *v88; // r1
  unsigned int v89; // r2
  uint8 *v90; // r3
  signed __int32 v91; // r4
  uint8 *v92; // r1
  int v93; // r2
  _slice_uint8 *v94; // r3
  _slice_uint8 *v95; // r0
  char *v96; // r1
  int v97; // r4
  int v98; // r1
  unsigned int v99; // r2
  int v100; // r5
  char v101; // r4
  unsigned int v102; // r1
  int v103; // r4
  unsigned int v104; // r5
  char *v105; // r7
  uint8 *v106; // r3
  __int32 v107; // r2
  __int32 v108; // r0
  _slice_uint8 *v109; // r1
  unsigned int v110; // r2
  uint8 *v111; // r3
  unsigned int v112; // r0
  uint8 *v113; // r1
  int v114; // r2
  _slice_uint8 *v115; // r3
  int hour; // r0
  char *v117; // r1
  int v118; // r1
  unsigned int v119; // r2
  unsigned __int32 v120; // r5
  signed __int32 v121; // r7
  uint8 **v122; // r8
  void *v123; // r12
  uint8 *v124; // r1
  __int32 v125; // r2
  __int32 v126; // r0
  _slice_uint8 *v127; // r1
  unsigned int v128; // r2
  uint8 *v129; // r3
  signed __int32 v130; // r4
  uint8 *v131; // r1
  int v132; // r2
  _slice_uint8 *v133; // r3
  _slice_uint8 *v134; // r0
  char *v135; // r1
  int v136; // r3
  int v137; // r1
  unsigned int v138; // r2
  int v139; // r7
  char v140; // r3
  unsigned int v141; // r1
  int v142; // r6
  unsigned int v143; // r7
  int v144; // r8
  void *v145; // r9
  __int32 v146; // r2
  __int32 v147; // r0
  _slice_uint8 *v148; // r1
  unsigned int v149; // r2
  uint8 *v150; // r3
  signed __int32 v151; // r4
  uint8 *v152; // r1
  int v153; // r2
  _slice_uint8 *v154; // r3
  _slice_uint8 *v155; // r0
  char *v156; // r1
  int v157; // r4
  int v158; // r1
  unsigned int v159; // r2
  int v160; // r7
  char v161; // r4
  unsigned int v162; // r1
  unsigned int v163; // r7
  void *v164; // r9
  int v165; // r2
  __int32 v166; // r0
  _slice_uint8 *v167; // r1
  unsigned int v168; // r2
  uint8 *v169; // r3
  char v170; // r4
  unsigned int v171; // r0
  uint8 *v172; // r1
  int v173; // r2
  _slice_uint8 *v174; // r3
  int v175; // r0
  char *v176; // r1
  int v177; // r1
  unsigned int v178; // r2
  unsigned int v179; // r0
  unsigned int v180; // r2
  uint8 *v181; // r3
  uint8 *v182; // r1
  _slice_uint8 *v183; // r3
  unsigned __int32 v184; // r3
  unsigned __int32 v185; // r6
  uint8 *v186; // r1
  int v187; // r2
  uint8 *v188; // r0
  time_Time oldPtr; // [sp+4h] [bp-110h]
  runtime_slice fulla; // [sp+18h] [bp-FCh]
  runtime_slice fullb; // [sp+18h] [bp-FCh]
  runtime_slice fullc; // [sp+18h] [bp-FCh]
  runtime_slice fulld; // [sp+18h] [bp-FCh]
  runtime_slice fulle; // [sp+18h] [bp-FCh]
  runtime_slice fullf; // [sp+18h] [bp-FCh]
  runtime_slice fullg; // [sp+18h] [bp-FCh]
  runtime_slice fullh; // [sp+18h] [bp-FCh]
  runtime_slice fulli; // [sp+18h] [bp-FCh]
  runtime_slice fullj; // [sp+18h] [bp-FCh]
  runtime_slice fullk; // [sp+18h] [bp-FCh]
  runtime_slice fulll; // [sp+18h] [bp-FCh]
  retval_D7BB4 full; // [sp+18h] [bp-FCh]
  runtime_slice fullm; // [sp+18h] [bp-FCh]
  runtime_slice fulln; // [sp+18h] [bp-FCh]
  runtime_slice fullo; // [sp+18h] [bp-FCh]
  runtime_slice fullp; // [sp+18h] [bp-FCh]
  runtime_slice fullq; // [sp+18h] [bp-FCh]
  runtime_slice fullr; // [sp+18h] [bp-FCh]
  runtime_slice fulls; // [sp+18h] [bp-FCh]
  runtime_slice fullt; // [sp+18h] [bp-FCh]
  retval_D8DDC v211; // [sp+1Ch] [bp-F8h]
  _BYTE v212[19]; // [sp+2Ch] [bp-E8h] BYREF
  char v213; // [sp+3Fh] [bp-D5h] BYREF
  _BYTE v214[19]; // [sp+40h] [bp-D4h] BYREF
  char v215; // [sp+53h] [bp-C1h] BYREF
  _BYTE v216[19]; // [sp+54h] [bp-C0h] BYREF
  char v217; // [sp+67h] [bp-ADh] BYREF
  _BYTE v218[19]; // [sp+68h] [bp-ACh] BYREF
  char v219; // [sp+7Bh] [bp-99h] BYREF
  _BYTE v220[19]; // [sp+7Ch] [bp-98h] BYREF
  char v221; // [sp+8Fh] [bp-85h] BYREF
  _BYTE v222[19]; // [sp+90h] [bp-84h] BYREF
  char v223; // [sp+A3h] [bp-71h] BYREF
  _BYTE v224[19]; // [sp+A4h] [bp-70h] BYREF
  char v225; // [sp+B7h] [bp-5Dh] BYREF
  _BYTE v226[19]; // [sp+B8h] [bp-5Ch] BYREF
  char v227; // [sp+CBh] [bp-49h] BYREF
  int sec; // [sp+CCh] [bp-48h]
  int month; // [sp+D0h] [bp-44h]
  int min; // [sp+D4h] [bp-40h]
  int day; // [sp+D8h] [bp-3Ch]
  int v232; // [sp+DCh] [bp-38h]
  __int32 file_len_0; // [sp+E0h] [bp-34h]
  signed __int32 v234; // [sp+E4h] [bp-30h]
  int v235; // [sp+E8h] [bp-2Ch]
  __int64 v236; // [sp+FCh] [bp-18h]
  unsigned __int64 v237; // [sp+104h] [bp-10h]
  int v238; // [sp+10Ch] [bp-8h]
  uint8 *file_str_0; // [sp+110h] [bp-4h]

  v8 = *(_DWORD *)(v7 + 8);
  v9 = flag;
  v10 = flag & 0x40;
  v234 = v10;
  if ( (flag & 0x40) == 0 )
  {
    oldCap = buf->cap;
    len = buf->len;
    v13 = prefix.len;
    v14 = prefix.len + len;
    array = (char *)buf->array;
    if ( oldCap < prefix.len + len )
    {
      file_len_0 = buf->len;
      fulla = runtime_growslice(array, prefix.len + len, oldCap, prefix.len, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)fulla.array;
      v14 = fulla.len;
      oldCap = fulla.cap;
      len = file_len_0;
      v13 = prefix.len;
    }

    file_len_0 = oldCap;
    file_str_0 = (uint8 *)array;
    v232 = v14;
    LODWORD(oldPtr.wall) = &array[len];
    HIDWORD(oldPtr.wall) = prefix.str;
    LODWORD(oldPtr.ext) = v13;
    runtime_memmove();
    v16 = buf;
    buf->len = v14;
    buf->cap = file_len_0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v17 = file_str_0;
      *(_DWORD *)v6 = file_str_0;
      *(_DWORD *)(v6 + 4) = v16->array;
    }
    else
    {
      v17 = file_str_0;
    }

    v16->array = v17;
    v9 = flag;
    v10 = v234;
  }

  if ( (v9 & 7) != 0 )
  {
    if ( (v9 & 0x20) != 0 )
    {
      ((void (*)(void))loc_8F0AC)();
      if ( v236 < 0 )
      {
        v237 = __PAIR64__((unsigned int)(v236 >> 31) >> 31, ((unsigned int)v236 >> 30) & 1 | (2 * (v236 >> 31)))
             + 59453308800LL;
        v236 &= 1073741823u;
      }

      v238 = 0;
      ((void (*)(void))loc_8F0AC)();
      v9 = flag;
    }

    if ( (v9 & 1) != 0 )
    {
      ((void (*)(void))loc_8F0AC)();
      v211 = time_Time_date(oldPtr, 1);
      year = v211.year;
      v19 = v226;
      do
      {
        *v19++ = 0;
      }
      while ( (int)v19 <= (int)&v227 );

      v20 = 4;
      v21 = 19;
      while ( year >= 10 || v20 > 1 )
      {
        if ( v21 >= 20 )
        {
          runtime_panicIndex();
        }

        v226[v21] = year - 10 * (((int)((unsigned __int64)(3435973837LL * year) >> 32) >> 3) - (year >> 31)) + 48;
        --v20;
        --v21;
        year = ((int)((unsigned __int64)(3435973837LL * year) >> 32) >> 3) - (year >> 31);
      }

      if ( v21 >= 20 )
      {
        runtime_panicIndex();
      }

      month = v211.month;
      day = v211.day;
      v226[v21] = year + 48;
      cap = buf->cap;
      v62 = buf->len;
      v63 = (uint8 **)(v62 - v21 + 20);
      v64 = buf->array;
      v65 = &v226[v21 & ((int)(v21 - 20) >> 31)];
      v66 = 20 - v21;
      if ( cap < (unsigned int)v63 )
      {
        file_len_0 = v66;
        file_str_0 = v65;
        v232 = v62;
        fullg = runtime_growslice(v64, (int)v63, cap, v66, (internal_abi_Type *)&RTYPE_uint8);
        v64 = fullg.array;
        v63 = (uint8 **)fullg.len;
        cap = fullg.cap;
      }

      file_str_0 = (uint8 *)v64;
      file_len_0 = (__int32)v63;
      v232 = cap;
      runtime_memmove();
      v67 = file_len_0;
      v68 = buf;
      buf->len = file_len_0;
      v69 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v70 = file_str_0;
        *v63 = file_str_0;
        v63[1] = v68->array;
      }
      else
      {
        v70 = file_str_0;
      }

      v68->array = v70;
      v71 = v67 + 1;
      if ( v69 < v67 + 1 )
      {
        fullh = runtime_growslice(v70, v67 + 1, v69, 1, (internal_abi_Type *)&RTYPE_uint8);
        v72 = (uint8 *)fullh.array;
        v73 = fullh.len;
        v74 = buf;
        buf->cap = fullh.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v63 = v72;
          v63[1] = v74->array;
        }

        v74->array = v72;
        v71 = v73;
        v70 = v72;
        v68 = buf;
      }

      v68->len = v71;
      v70[v71 - 1] = 47;
      v75 = v68;
      v76 = v224;
      do
      {
        *v76++ = 0;
      }
      while ( (int)v76 <= (int)&v225 );

      v77 = month;
      v78 = 2;
      v79 = 19;
      while ( v77 >= 10 || v78 > 1 )
      {
        v80 = ((int)((unsigned __int64)(3435973837LL * v77) >> 32) >> 3) - (v77 >> 31);
        v81 = v77 - 10 * v80;
        if ( v79 >= 20 )
        {
          runtime_panicIndex();
        }

        v224[v79] = v81 + 48;
        --v78;
        --v79;
        v77 = v80;
      }

      if ( v79 >= 20 )
      {
        runtime_panicIndex();
      }

      v224[v79] = v77 + 48;
      v82 = v75->cap;
      v83 = v75->len;
      v84 = v83 - v79 + 20;
      v6 = v79 & ((int)(v79 - 20) >> 31);
      v85 = v75->array;
      v86 = 20 - v79;
      if ( v82 < v84 )
      {
        file_len_0 = v86;
        file_str_0 = &v224[v6];
        v232 = v83;
        fulli = runtime_growslice(v85, v84, v82, v86, (internal_abi_Type *)&RTYPE_uint8);
        v85 = fulli.array;
        v84 = fulli.len;
        v82 = fulli.cap;
      }

      file_len_0 = v84;
      file_str_0 = (uint8 *)v85;
      v232 = v82;
      runtime_memmove();
      v87 = file_len_0;
      v88 = buf;
      buf->len = file_len_0;
      v89 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v90 = file_str_0;
        *(_DWORD *)v6 = file_str_0;
        *(_DWORD *)(v6 + 4) = v88->array;
      }
      else
      {
        v90 = file_str_0;
      }

      v88->array = v90;
      v91 = v87 + 1;
      if ( v89 < v87 + 1 )
      {
        fullj = runtime_growslice(v90, v87 + 1, v89, 1, (internal_abi_Type *)&RTYPE_uint8);
        v92 = (uint8 *)fullj.array;
        v93 = fullj.len;
        v94 = buf;
        buf->cap = fullj.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v6 = v92;
          *(_DWORD *)(v6 + 4) = v94->array;
        }

        v94->array = v92;
        v91 = v93;
        v90 = v92;
        v88 = buf;
      }

      v88->len = v91;
      v90[v91 - 1] = 47;
      v95 = v88;
      v96 = v222;
      do
      {
        *v96++ = 0;
      }
      while ( (int)v96 <= (int)&v223 );

      v97 = day;
      v98 = 2;
      v99 = 19;
      while ( v97 >= 10 || v98 > 1 )
      {
        v100 = ((int)((unsigned __int64)(3435973837LL * v97) >> 32) >> 3) - (v97 >> 31);
        v101 = v97 - 10 * v100;
        if ( v99 >= 20 )
        {
          runtime_panicIndex();
        }

        v222[v99] = v101 + 48;
        --v98;
        --v99;
        v97 = v100;
      }

      if ( v99 >= 20 )
      {
        runtime_panicIndex();
      }

      v222[v99] = v97 + 48;
      v102 = v95->cap;
      v103 = v95->len;
      v104 = v103 - v99 + 20;
      v105 = (char *)v95->array;
      v106 = &v222[v99 & ((int)(v99 - 20) >> 31)];
      v107 = 20 - v99;
      if ( v102 < v104 )
      {
        file_len_0 = v107;
        file_str_0 = v106;
        v232 = v103;
        fullk = runtime_growslice(v105, v104, v102, v107, (internal_abi_Type *)&RTYPE_uint8);
        v105 = (char *)fullk.array;
        v104 = fullk.len;
        v102 = fullk.cap;
        v107 = file_len_0;
        v106 = file_str_0;
        v103 = v232;
      }

      file_str_0 = (uint8 *)v105;
      file_len_0 = v104;
      v232 = v102;
      LODWORD(oldPtr.wall) = &v105[v103];
      HIDWORD(oldPtr.wall) = v106;
      LODWORD(oldPtr.ext) = v107;
      runtime_memmove();
      v108 = file_len_0;
      v109 = buf;
      buf->len = file_len_0;
      v110 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v111 = file_str_0;
        *(_DWORD *)v6 = file_str_0;
        *(_DWORD *)(v6 + 4) = v109->array;
      }
      else
      {
        v111 = file_str_0;
      }

      v109->array = v111;
      v112 = v108 + 1;
      if ( v110 < v112 )
      {
        fulll = runtime_growslice(v111, v112, v110, 1, (internal_abi_Type *)&RTYPE_uint8);
        v113 = (uint8 *)fulll.array;
        v114 = fulll.len;
        v115 = buf;
        buf->cap = fulll.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v6 = v113;
          *(_DWORD *)(v6 + 4) = v115->array;
        }

        v115->array = v113;
        v112 = v114;
        v111 = v113;
        v109 = buf;
      }

      v109->len = v112;
      v111[v112 - 1] = 32;
      v9 = flag;
      v10 = v234;
    }

    if ( (v9 & 6) != 0 )
    {
      ((void (*)(void))loc_8F0AC)();
      full = time_Time_Clock(oldPtr);
      hour = full.hour;
      v117 = v220;
      do
      {
        *v117++ = 0;
      }
      while ( (int)v117 <= (int)&v221 );

      v118 = 2;
      v119 = 19;
      while ( hour >= 10 || v118 > 1 )
      {
        if ( v119 >= 20 )
        {
          runtime_panicIndex();
        }

        v220[v119] = hour - 10 * (((int)((unsigned __int64)(3435973837LL * hour) >> 32) >> 3) - (hour >> 31)) + 48;
        --v118;
        --v119;
        hour = ((int)((unsigned __int64)(3435973837LL * hour) >> 32) >> 3) - (hour >> 31);
      }

      if ( v119 >= 20 )
      {
        runtime_panicIndex();
      }

      min = full.min;
      sec = full.sec;
      v220[v119] = hour + 48;
      v120 = buf->cap;
      v121 = buf->len;
      v122 = (uint8 **)(v121 - v119 + 20);
      v123 = buf->array;
      v124 = &v220[v119 & ((int)(v119 - 20) >> 31)];
      v125 = 20 - v119;
      if ( v120 < (unsigned int)v122 )
      {
        file_len_0 = v125;
        file_str_0 = v124;
        v232 = v121;
        fullm = runtime_growslice(v123, (int)v122, v120, v125, (internal_abi_Type *)&RTYPE_uint8);
        v123 = fullm.array;
        v122 = (uint8 **)fullm.len;
        v120 = fullm.cap;
      }

      file_len_0 = (__int32)v122;
      file_str_0 = (uint8 *)v123;
      v232 = v120;
      runtime_memmove();
      v126 = file_len_0;
      v127 = buf;
      buf->len = file_len_0;
      v128 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v129 = file_str_0;
        *v122 = file_str_0;
        v122[1] = v127->array;
      }
      else
      {
        v129 = file_str_0;
      }

      v127->array = v129;
      v130 = v126 + 1;
      if ( v128 < v126 + 1 )
      {
        fulln = runtime_growslice(v129, v126 + 1, v128, 1, (internal_abi_Type *)&RTYPE_uint8);
        v131 = (uint8 *)fulln.array;
        v132 = fulln.len;
        v133 = buf;
        buf->cap = fulln.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v122 = v131;
          v122[1] = v133->array;
        }

        v133->array = v131;
        v130 = v132;
        v129 = v131;
        v127 = buf;
      }

      v127->len = v130;
      v129[v130 - 1] = 58;
      v134 = v127;
      v135 = v218;
      do
      {
        *v135++ = 0;
      }
      while ( (int)v135 <= (int)&v219 );

      v136 = min;
      v137 = 2;
      v138 = 19;
      while ( v136 >= 10 || v137 > 1 )
      {
        v139 = ((int)((unsigned __int64)(3435973837LL * v136) >> 32) >> 3) - (v136 >> 31);
        v140 = v136 - 10 * v139;
        if ( v138 >= 20 )
        {
          runtime_panicIndex();
        }

        v218[v138] = v140 + 48;
        --v137;
        --v138;
        v136 = v139;
      }

      if ( v138 >= 20 )
      {
        runtime_panicIndex();
      }

      v218[v138] = v136 + 48;
      v141 = v134->cap;
      v142 = v134->len;
      v143 = v142 - v138 + 20;
      v144 = v138 & ((int)(v138 - 20) >> 31);
      v145 = v134->array;
      v146 = 20 - v138;
      if ( v141 < v143 )
      {
        file_len_0 = v146;
        file_str_0 = &v218[v144];
        v232 = v142;
        fullo = runtime_growslice(v145, v143, v141, v146, (internal_abi_Type *)&RTYPE_uint8);
        v145 = fullo.array;
        v143 = fullo.len;
        v141 = fullo.cap;
      }

      file_str_0 = (uint8 *)v145;
      file_len_0 = v143;
      v232 = v141;
      runtime_memmove();
      v147 = file_len_0;
      v148 = buf;
      buf->len = file_len_0;
      v149 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v150 = file_str_0;
        *(_DWORD *)v144 = file_str_0;
        *(_DWORD *)(v144 + 4) = v148->array;
      }
      else
      {
        v150 = file_str_0;
      }

      v148->array = v150;
      v151 = v147 + 1;
      if ( v149 < v147 + 1 )
      {
        fullp = runtime_growslice(v150, v147 + 1, v149, 1, (internal_abi_Type *)&RTYPE_uint8);
        v152 = (uint8 *)fullp.array;
        v153 = fullp.len;
        v154 = buf;
        buf->cap = fullp.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v144 = v152;
          *(_DWORD *)(v144 + 4) = v154->array;
        }

        v154->array = v152;
        v151 = v153;
        v150 = v152;
        v148 = buf;
      }

      v148->len = v151;
      v150[v151 - 1] = 58;
      v155 = v148;
      v156 = v216;
      do
      {
        *v156++ = 0;
      }
      while ( (int)v156 <= (int)&v217 );

      v157 = sec;
      v158 = 2;
      v159 = 19;
      while ( v157 >= 10 || v158 > 1 )
      {
        v160 = ((int)((unsigned __int64)(3435973837LL * v157) >> 32) >> 3) - (v157 >> 31);
        v161 = v157 - 10 * v160;
        if ( v159 >= 20 )
        {
          runtime_panicIndex();
        }

        v216[v159] = v161 + 48;
        --v158;
        --v159;
        v157 = v160;
      }

      if ( v159 >= 20 )
      {
        runtime_panicIndex();
      }

      v216[v159] = v157 + 48;
      v162 = v155->cap;
      v163 = v155->len - v159 + 20;
      v6 = v159 & ((int)(v159 - 20) >> 31);
      v164 = v155->array;
      v165 = 20 - v159;
      if ( v162 < v163 )
      {
        file_len_0 = v155->len;
        v232 = v165;
        file_str_0 = &v216[v6];
        fullq = runtime_growslice(v164, v163, v162, v165, (internal_abi_Type *)&RTYPE_uint8);
        v164 = fullq.array;
        v163 = fullq.len;
        v162 = fullq.cap;
      }

      file_len_0 = v163;
      v232 = v162;
      file_str_0 = (uint8 *)v164;
      runtime_memmove();
      v166 = file_len_0;
      v167 = buf;
      buf->len = file_len_0;
      v168 = v232;
      buf->cap = v232;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v169 = file_str_0;
        *(_DWORD *)v6 = file_str_0;
        *(_DWORD *)(v6 + 4) = v167->array;
      }
      else
      {
        v169 = file_str_0;
      }

      v167->array = v169;
      v170 = flag;
      if ( (flag & 4) != 0 )
      {
        v171 = v166 + 1;
        if ( v168 < v171 )
        {
          fullr = runtime_growslice(v169, v171, v168, 1, (internal_abi_Type *)&RTYPE_uint8);
          v172 = (uint8 *)fullr.array;
          v173 = fullr.len;
          v174 = buf;
          buf->cap = fullr.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v6 = v172;
            *(_DWORD *)(v6 + 4) = v174->array;
          }

          v174->array = v172;
          v171 = v173;
          v169 = v172;
          v167 = buf;
        }

        v167->len = v171;
        v169[v171 - 1] = 46;
        ((void (*)(void))loc_8F0AC)();
        v175 = (int)((unsigned __int64)(1099511628LL * (v235 & 0x3FFFFFFF)) >> 32) >> 8;
        v176 = v214;
        do
        {
          *v176++ = 0;
        }
        while ( (int)v176 <= (int)&v215 );

        v177 = 6;
        v178 = 19;
        while ( v175 >= 10 || v177 > 1 )
        {
          if ( v178 >= 20 )
          {
            runtime_panicIndex();
          }

          v214[v178] = v175 - 10 * (((int)((unsigned __int64)(3435973837LL * v175) >> 32) >> 3) - (v175 >> 31)) + 48;
          --v177;
          --v178;
          v175 = ((int)((unsigned __int64)(3435973837LL * v175) >> 32) >> 3) - (v175 >> 31);
        }

        if ( v178 >= 20 )
        {
          runtime_panicIndex();
        }

        v214[v178] = v175 + 48;
        v184 = buf->cap;
        v185 = buf->len - v178 + 20;
        v6 = (unsigned int)buf->array;
        v186 = &v214[v178 & ((int)(v178 - 20) >> 31)];
        v187 = 20 - v178;
        if ( v184 < v185 )
        {
          file_len_0 = buf->len;
          v232 = v187;
          file_str_0 = v186;
          fullt = runtime_growslice((void *)v6, v185, v184, v187, (internal_abi_Type *)&RTYPE_uint8);
          v6 = (unsigned int)fullt.array;
          v185 = fullt.len;
          v184 = fullt.cap;
        }

        file_str_0 = (uint8 *)v6;
        file_len_0 = v185;
        v232 = v184;
        runtime_memmove();
        v167 = buf;
        buf->len = file_len_0;
        buf->cap = v232;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v188 = file_str_0;
          *(_DWORD *)v6 = file_str_0;
          *(_DWORD *)(v6 + 4) = v167->array;
        }
        else
        {
          v188 = file_str_0;
        }

        v167->array = v188;
        v170 = flag;
      }

      v179 = v167->cap;
      v180 = v167->len + 1;
      v181 = v167->array;
      if ( v179 < v180 )
      {
        fulls = runtime_growslice(v167->array, v180, v179, 1, (internal_abi_Type *)&RTYPE_uint8);
        v182 = (uint8 *)fulls.array;
        v180 = fulls.len;
        v183 = buf;
        buf->cap = fulls.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v6 = v182;
          *(_DWORD *)(v6 + 4) = v183->array;
        }

        v183->array = v182;
        v170 = flag;
        v181 = v182;
        v167 = buf;
      }

      v167->len = v180;
      v181[v180 - 1] = 32;
      v9 = v170;
      v10 = v234;
    }
  }

  if ( (v9 & 0x18) != 0 )
  {
    if ( (v9 & 0x10) != 0 )
    {
      num = file.len;
      for ( i = file.len - 1; i > 0; --i )
      {
        if ( file.str[i] == 47 )
        {
          v60 = file.len - i;
          str = &file.str[(i + 1) & ((1 - (file.len - i)) >> 31)];
          num = v60 - 1;
          goto LABEL_x3470;
        }
      }

      str = file.str;
    }
    else
    {
      num = file.len;
      str = file.str;
    }

LABEL_x3470:
    v32 = buf->cap;
    v33 = buf->len;
    v34 = num + v33;
    v35 = buf->array;
    if ( v32 < num + v33 )
    {
      file_len_0 = num;
      v232 = v33;
      file_str_0 = str;
      fullc = runtime_growslice(v35, num + v33, v32, num, (internal_abi_Type *)&RTYPE_uint8);
      v35 = fullc.array;
      v34 = fullc.len;
      v32 = fullc.cap;
    }

    file_len_0 = v32;
    file_str_0 = (uint8 *)v35;
    v232 = v34;
    runtime_memmove();
    v36 = v232;
    v37 = buf;
    buf->len = v232;
    v38 = file_len_0;
    buf->cap = file_len_0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v39 = file_str_0;
      *(_DWORD *)v6 = file_str_0;
      *(_DWORD *)(v6 + 4) = v37->array;
    }
    else
    {
      v39 = file_str_0;
    }

    v37->array = v39;
    v40 = v36 + 1;
    if ( v38 < v36 + 1 )
    {
      fulld = runtime_growslice(v39, v36 + 1, v38, 1, (internal_abi_Type *)&RTYPE_uint8);
      v41 = (uint8 *)fulld.array;
      v42 = fulld.len;
      v43 = buf;
      buf->cap = fulld.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v6 = v41;
        *(_DWORD *)(v6 + 4) = v43->array;
      }

      v43->array = v41;
      v40 = v42;
      v39 = v41;
      v37 = buf;
    }

    v37->len = v40;
    v39[v40 - 1] = 58;
    v44 = v37;
    v45 = v212;
    do
    {
      *v45++ = 0;
    }
    while ( (int)v45 <= (int)&v213 );

    v47 = -1;
    v48 = 19;
    while ( line >= 10 || v47 > 1 )
    {
      v49 = ((int)((unsigned __int64)(3435973837LL * line) >> 32) >> 3) - (line >> 31);
      v50 = line - 10 * v49;
      if ( v48 >= 20 )
      {
        runtime_panicIndex();
      }

      v212[v48] = v50 + 48;
      --v47;
      --v48;
      line = v49;
    }

    if ( v48 >= 20 )
    {
      runtime_panicIndex();
    }

    v212[v48] = line + 48;
    v51 = v44->cap;
    newLen = v44->len - v48 + 20;
    v6 = (unsigned int)v44->array;
    v53 = &v212[v48 & ((int)(v48 - 20) >> 31)];
    v54 = 20 - v48;
    if ( v51 < newLen )
    {
      file_len_0 = v44->len;
      v232 = v54;
      file_str_0 = v53;
      fulle = runtime_growslice((void *)v6, newLen, v51, v54, (internal_abi_Type *)&RTYPE_uint8);
      v6 = (unsigned int)fulle.array;
      newLen = fulle.len;
      v51 = fulle.cap;
    }

    file_len_0 = newLen;
    file_str_0 = (uint8 *)v6;
    v232 = v51;
    runtime_memmove();
    v55 = file_len_0;
    v56 = buf;
    buf->len = file_len_0;
    v57 = v232;
    buf->cap = v232;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v58 = file_str_0;
      *(_DWORD *)v6 = file_str_0;
      *(_DWORD *)(v6 + 4) = v56->array;
    }
    else
    {
      v58 = file_str_0;
    }

    v56->array = v58;
    v59 = v55 + 2;
    if ( v57 < v55 + 2 )
    {
      fullf = runtime_growslice(v58, v55 + 2, v57, 2, (internal_abi_Type *)&RTYPE_uint8);
      v6 = (unsigned int)fullf.array;
      v59 = fullf.len;
      v55 = file_len_0;
      v58 = (uint8 *)fullf.array;
      v57 = fullf.cap;
      v56 = buf;
    }

    v58[v55] = 58;
    v58[v55 + 1] = 32;
    v56->len = v59;
    v56->cap = v57;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v6 = v58;
      *(_DWORD *)(v6 + 4) = v56->array;
    }

    v25 = v234 == 0;
    v56->array = v58;
  }
  else
  {
    v25 = v10 == 0;
  }

  if ( !v25 )
  {
    v26 = buf->cap;
    v27 = buf->len;
    v28 = v27 + prefix.len;
    v29 = buf->array;
    if ( v26 < v27 + prefix.len )
    {
      v234 = buf->len;
      fullb = runtime_growslice(v29, v27 + prefix.len, v26, prefix.len, (internal_abi_Type *)&RTYPE_uint8);
      v29 = fullb.array;
      v28 = fullb.len;
      v26 = fullb.cap;
    }

    v234 = v26;
    file_str_0 = (uint8 *)v29;
    file_len_0 = v28;
    runtime_memmove();
    v30 = buf;
    buf->len = file_len_0;
    buf->cap = v234;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v31 = file_str_0;
      *(_DWORD *)v6 = file_str_0;
      *(_DWORD *)(v6 + 4) = v30->array;
    }
    else
    {
      v31 = file_str_0;
    }

    v30->array = v31;
  }
}
