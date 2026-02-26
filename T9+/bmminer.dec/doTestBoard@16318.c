// Alternative name is 'doTestBoard.isra.0'
int __fastcall doTestBoard(int test_times)
{
  int v1; // r6
  int v2; // r4
  int v3; // r0
  unsigned int asicNum; // r5
  int dataCount; // r6
  int v6; // r0
  int v7; // r4
  testpatten_work **v8; // r2
  testpatten_work **v9; // r3
  unsigned int *p_CommandMode; // r4
  int v11; // r7
  unsigned int v12; // t1
  char ChainAsicNum; // r0
  _BOOL4 v14; // r2
  int v15; // r2
  unsigned int *v16; // r5
  int j; // r4
  unsigned int v18; // t1
  int v19; // r2
  int v20; // r0
  bool v21; // r3
  int v22; // r10
  int v23; // r8
  int v24; // r4
  FILE **v25; // r1
  int v26; // r5
  int v27; // r4
  int v28; // r11
  FILE *v29; // r0
  int v30; // r3
  int v31; // r0
  char *v32; // r2
  char v33; // r1
  int k; // r3
  char *v35; // r2
  char v36; // r1
  unsigned int *v37; // r3
  int *v38; // r1
  int m; // r2
  int v40; // r2
  int v41; // r3
  int v42; // r2
  int v43; // r4
  int v44; // r2
  int ii; // r1
  int v46; // r5
  int jj; // r4
  unsigned int v48; // r2
  int v49; // r4
  int v50; // r10
  int v51; // r8
  int v52; // r9
  int v53; // r5
  int v54; // r0
  int v55; // r3
  int v56; // r2
  char *v57; // r1
  char v58; // lr
  int n; // r3
  char *v60; // r1
  char v61; // lr
  _DWORD *v62; // r3
  _DWORD *v63; // r2
  int *v64; // r1
  int v65; // r0
  int v66; // r10
  int v67; // r12
  int v68; // lr
  _DWORD *v69; // r2
  int v70; // r1
  int v71; // r12
  int v72; // lr
  int v73; // r0
  int v74; // r7
  unsigned int OpenCoreNum2; // r6
  unsigned int OpenCoreNum1; // r4
  unsigned int OpenCoreNum3; // r9
  unsigned int OpenCoreNum4; // r10
  int v79; // r11
  unsigned int real_asic_num; // lr
  int v81; // r5
  int *v82; // r8
  const char *v83; // r1
  int v84; // r3
  int v85; // r2
  char *v86; // r1
  int v87; // r0
  int v88; // r6
  int *v89; // r0
  int v90; // r2
  int v91; // r9
  int v92; // r10
  int v93; // r11
  char *v94; // r12
  int v95; // r1
  int *v96; // r3
  int v97; // t1
  int v98; // r3
  int *v99; // r5
  int *v100; // r4
  bool v101; // cc
  int v102; // r3
  bool v103; // cc
  int ChainAsicFreqIndex; // r0
  int freqvalue_by_index; // r0
  int v106; // r4
  int v107; // r0
  int v108; // r0
  int v109; // r4
  int *v110; // r5
  int v111; // r3
  int v112; // t1
  int v113; // r2
  int v114; // r2
  int v115; // r5
  int v116; // r9
  int *v117; // r10
  int *v118; // r11
  int v119; // r3
  int v120; // r2
  int v122; // r2
  int nonce_fifo_interrupt; // r0
  unsigned int core; // [sp+4h] [bp-3B0h]
  int v127; // [sp+8h] [bp-3ACh]
  int CoreNum; // [sp+8h] [bp-3ACh]
  int v129; // [sp+Ch] [bp-3A8h]
  int v130; // [sp+Ch] [bp-3A8h]
  FILE **v131; // [sp+10h] [bp-3A4h]
  int *v132; // [sp+10h] [bp-3A4h]
  int *v133; // [sp+18h] [bp-39Ch]
  int *v134; // [sp+20h] [bp-394h]
  int *v135; // [sp+24h] [bp-390h]
  int v136; // [sp+28h] [bp-38Ch]
  int v137; // [sp+2Ch] [bp-388h]
  int i; // [sp+34h] [bp-380h]
  int v139; // [sp+3Ch] [bp-378h]
  int v140; // [sp+40h] [bp-374h]
  int v141; // [sp+4Ch] [bp-368h]
  _BYTE v142[16]; // [sp+50h] [bp-364h]
  int v143; // [sp+60h] [bp-354h] BYREF
  int v144; // [sp+64h] [bp-350h]
  int v145; // [sp+68h] [bp-34Ch]
  int v146; // [sp+6Ch] [bp-348h]
  int v147; // [sp+70h] [bp-344h]
  int v148; // [sp+74h] [bp-340h]
  int v149; // [sp+78h] [bp-33Ch]
  int v150; // [sp+7Ch] [bp-338h]
  int v151; // [sp+80h] [bp-334h]
  int v152; // [sp+84h] [bp-330h]
  int v153; // [sp+88h] [bp-32Ch]
  int v154; // [sp+8Ch] [bp-328h]
  int v155; // [sp+90h] [bp-324h]
  _DWORD v156[3]; // [sp+94h] [bp-320h] BYREF
  _DWORD v157[5]; // [sp+A0h] [bp-314h] BYREF
  _DWORD v158[4]; // [sp+B4h] [bp-300h] BYREF
  int v159; // [sp+C4h] [bp-2F0h] BYREF
  unsigned int value; // [sp+C8h] [bp-2ECh] BYREF
  int v161; // [sp+CCh] [bp-2E8h]
  int v162; // [sp+D0h] [bp-2E4h]
  int v163; // [sp+D4h] [bp-2E0h]
  int v164; // [sp+D8h] [bp-2DCh]
  int v165; // [sp+DCh] [bp-2D8h]
  int v166; // [sp+E0h] [bp-2D4h]
  int v167; // [sp+E4h] [bp-2D0h]
  int v168; // [sp+E8h] [bp-2CCh]
  int v169; // [sp+ECh] [bp-2C8h]
  int v170; // [sp+F0h] [bp-2C4h]
  int v171; // [sp+F4h] [bp-2C0h]
  int v172; // [sp+F8h] [bp-2BCh]
  unsigned int v173; // [sp+FCh] [bp-2B8h] BYREF
  int v174; // [sp+100h] [bp-2B4h] BYREF
  int v175; // [sp+104h] [bp-2B0h]
  int v176; // [sp+108h] [bp-2ACh]
  _DWORD v177[41]; // [sp+10Ch] [bp-2A8h] BYREF
  char logstr[256]; // [sp+1B0h] [bp-204h] BYREF
  char s[260]; // [sp+2B0h] [bp-104h] BYREF

  v139 = 2966448;
  memset(asic_nonce_num, 0, sizeof(asic_nonce_num));
  memset(asic_core_nonce_num, 0, sizeof(asic_core_nonce_num));
  v1 = 2966448;
  memset(repeated_nonce_id, 255, sizeof(repeated_nonce_id));
  memset(err_nonce_num, 0, sizeof(err_nonce_num));
  memset(last_nonce_num, 0, sizeof(last_nonce_num));
  memset(repeated_nonce_num, 0, sizeof(repeated_nonce_num));
  memset(valid_nonce_num, 0, sizeof(valid_nonce_num));
  memset(send_work_num, 0, sizeof(send_work_num));
  v2 = 0;
  total_valid_nonce_num = 0;
  start_receive = 1;
  do
  {
    v3 = v2++;
    *(_DWORD *)(v1 + 4) = getChainExistFlag(v3);
    v1 += 4;
  }
  while ( v2 != 16 );

  asicNum = conf.asicNum;
  if ( conf.asicNum > 0 )
  {
    dataCount = conf.dataCount;
    v6 = 0;
    v7 = 2965344;
    v8 = &cgpu.works[conf.dataCount + 127];
    do
    {
      if ( dataCount > 0 )
      {
        v9 = &cgpu.works[5000 * v6 + 127];
        do
        {
          v9[1] = nullptr;
          ++v9;
        }
        while ( v9 != v8 );
      }

      ++v6;
      v8 += 5000;
      *(_DWORD *)(v7 + 4) = 0;
      v7 += 4;
    }
    while ( v6 != asicNum );
  }

  core = conf.core;
  cgpu.real_asic_num = 18;
  cgpu.index = 0;
  p_CommandMode = &cgpu.CommandMode;
  *(FILE **)((char *)cgpu.fps + (_DWORD)&cgpu.results[107][4218]) = nullptr;
  cgpu.err_nonce = 0;
  cgpu.asicNum = asicNum;
  *(FILE **)((char *)cgpu.fps + (_DWORD)&cgpu.results[107][4216]) = nullptr;
  v11 = 0;
  *(FILE **)((char *)cgpu.fps + (_DWORD)&cgpu.results[107][4233]) = nullptr;
  *(FILE **)((char *)cgpu.fps + (_DWORD)&cgpu.results[107][4230]) = (FILE *)1387;
  cgpu.core_num = core;
  pthread_mutex_lock(&opencore_readtemp_mutex);
  do
  {
    while ( 1 )
    {
      v12 = p_CommandMode[1];
      ++p_CommandMode;
      if ( v12 )
      {
        ChainAsicNum = getChainAsicNum(v11);
        v14 = chain_need_opencore[v11];
        *((_BYTE *)&cgpu.results[107][4251] + (_DWORD)&cgpu + v11) = ChainAsicNum;
        if ( v14 )
        {
          break;
        }
      }

      if ( ++v11 == 16 )
      {
        goto LABEL_x6534;
      }
    }

    sprintf(logstr, "do open core on Chain[%d]...\n", v11);
    writeLogFile(logstr);
    open_core_one_chain(v11, 1);
    v15 = v11++;
    sprintf(logstr, "Done open core on Chain[%d]!\n", v15);
    writeLogFile(logstr);
  }
  while ( v11 != 16 );

LABEL_x6534:
  pthread_mutex_unlock(&opencore_readtemp_mutex);
  if ( !gBegin_get_nonce )
  {
    puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt();
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  v16 = &cgpu.CommandMode;
  for ( j = 0; j != 16; ++j )
  {
    v18 = v16[1];
    ++v16;
    if ( v18 )
    {
      sprintf(logstr, "start send works on chain[%d]\n", j);
      writeLogFile(logstr);
      StartSendFlag[j] = 1;
    }
  }

  v143 = 255;
  v19 = 0;
  v20 = 0;
  v164 = 0;
  v165 = 0;
  v166 = 0;
  v167 = 0;
  v168 = 0;
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v172 = 0;
  v144 = 0;
  v145 = 0;
  v146 = 0;
  v147 = 0;
  v148 = 0;
  v149 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  v153 = 0;
  v154 = 0;
  v155 = 0;
  value = 0;
  v161 = 0;
  v162 = 0;
  v163 = 0;
  v173 = 0;
  v174 = 0;
  v175 = 0;
  v176 = 0;
  memset(v177, 0, 36);
  do
  {
    v177[v19 + 25] = 0;
    v21 = StartSendFlag[v20];
    v177[v19 + 9] = 0;
    ++v19;
    v142[v20++] = v21;
  }
  while ( v20 != 16 );

  v22 = 0;
  do
  {
    v23 = 0;
    v127 = 0;
    while ( 1 )
    {
      if ( !cgpu.chain_exist[v23] || !v142[v127] )
      {
        goto LABEL_x67B2;
      }

      v24 = v177[v23 + 9];
      if ( v24 <= 17 )
      {
        break;
      }

LABEL_x6786:
      v41 = v177[v23 + 25];
      v177[v23 + 9] = 0;
      v42 = chain_DataCount[v23];
      v177[v23 + 25] = ++v41;
      if ( v41 >= v42 )
      {
        v142[v127] = 0;
      }

      if ( v22 > 2000 )
      {
        goto LABEL_x69E0;
      }

LABEL_x67B2:
      ++v23;
      if ( ++v127 == 16 )
      {
        goto LABEL_x67CA;
      }
    }

    v25 = &cgpu.fps[v24];
    v26 = 0;
    v27 = v24 + 1;
    v131 = v25;
    while ( (get_buffer_space() & (1 << v127)) != 0 )
    {
      if ( cgpu.CommandMode )
      {
        v28 = v177[v23 + 25];
        v143 = 0;
        v29 = v131[v26 + 167];
        v30 = 0;
        value = 0;
        v161 = 0;
        v162 = 0;
        v31 = (int)v29 + 52 * v28;
        LOBYTE(v163) = 0;
        v144 = 0;
        v145 = 0;
        v146 = 0;
        v147 = 0;
        v148 = 0;
        v149 = 0;
        v150 = 0;
        v151 = 0;
        v152 = 0;
        v153 = 0;
        v154 = 0;
        v155 = 0;
        LOBYTE(v143) = 1;
        *(_WORD *)((char *)&v143 + 1) = (unsigned __int8)v127 | 0x80;
        do
        {
          v32 = (char *)&v143 + v30;
          v33 = *(_BYTE *)(v31 + v30++ + 20);
          v32[4] = v33;
        }
        while ( v30 != 32 );

        for ( k = 0; k != 12; ++k )
        {
          v35 = (char *)&v143 + k;
          v36 = *(_BYTE *)(v31 + k + 8);
          v35[40] = v36;
        }

        v37 = (unsigned int *)&v143;
        v38 = &v159;
        for ( m = 1; ; ++m )
        {
          v38[1] = _byteswap_ulong(*v37);
          ++v38;
          if ( m == 10 )
          {
            v169 = v28;
          }

          else if ( m == 13 )
          {
            pthread_mutex_lock(&opencore_readtemp_mutex);
            set_TW_write_command(&value);
            pthread_mutex_unlock(&opencore_readtemp_mutex);
            v40 = v27;
            v177[v23 + 9] = v27;
            goto LABEL_x6768;
          }

          ++v37;
        }
      }

      v156[0] = 0;
      v156[2] = 0;
      v54 = v177[v23 + 25];
      v55 = 0;
      v56 = (int)v131[v26 + 167] + 52 * v54;
      memset(v158, 0, sizeof(v158));
      v173 = 0;
      v174 = 0;
      v175 = 0;
      LOBYTE(v176) = 0;
      memset(v157, 0, sizeof(v157));
      v159 = 0;
      v156[1] = v54;
      LOBYTE(v156[0]) = 1;
      *(_WORD *)((char *)v156 + 1) = (unsigned __int8)v127 | 0x80;
      do
      {
        v57 = (char *)v156 + v55;
        v58 = *(_BYTE *)(v56 + v55++ + 8);
        v57[8] = v58;
      }
      while ( v55 != 12 );

      for ( n = 0; n != 32; ++n )
      {
        v60 = (char *)v156 + n;
        v61 = *(_BYTE *)(v56 + n + 20);
        v60[20] = v61;
      }

      v62 = v156;
      v63 = v156;
      v174 = v54;
      v173 = (v127 << 16) | 0x1800000;
      v64 = &v174;
      do
      {
        v65 = *((unsigned __int8 *)v63 + 9);
        v66 = *((unsigned __int8 *)v63 + 8);
        v67 = *((unsigned __int8 *)v63 + 11);
        v68 = *((unsigned __int8 *)v63++ + 10);
        v64[1] = (v65 << 16) | (v66 << 24) | v67 | (v68 << 8);
        ++v64;
      }
      while ( v63 != v157 );

      v69 = v177;
      do
      {
        v70 = *((unsigned __int8 *)v62 + 21);
        v71 = *((unsigned __int8 *)v62 + 20);
        v72 = *((unsigned __int8 *)v62 + 23);
        v73 = *((unsigned __int8 *)v62++ + 22);
        v69[1] = (v70 << 16) | (v71 << 24) | v72 | (v73 << 8);
        ++v69;
      }
      while ( v62 != v158 );

      pthread_mutex_lock(&opencore_readtemp_mutex);
      set_TW_write_command_vil(&v173);
      pthread_mutex_unlock(&opencore_readtemp_mutex);
      v40 = v27;
      v177[v23 + 9] = v27;

LABEL_x6768:
      ++v27;
      ++v26;
      v22 = 0;
      ++send_work_num[v23];
      if ( v40 > 17 )
      {
        goto LABEL_x6786;
      }
    }

    if ( ++v22 <= 2000 )
    {
      goto LABEL_x67B2;
    }

LABEL_x69E0:
    strcpy(s, "Fatal Error: send work timeout\n");
    writeLogFile(s);

LABEL_x67CA:
    v43 = 1;
    usleep(5000u);
    v44 = 0;
    for ( ii = 0; ii != 16; ++ii )
    {
      if ( *(unsigned int *)((char *)&cgpu.results[107][4234] + (_DWORD)&cgpu + v44 * 4) )
      {
        if ( StartSendFlag[ii] && v177[v44 + 25] < chain_DataCount[v44] )
        {
          v43 = 0;
        }
      }

      ++v44;
    }
  }
  while ( !v43 );

  v46 = 0;
  for ( jj = 0; jj != 16; ++jj )
  {
    while ( !cgpu.chain_exist[v46] || !StartSendFlag[jj] )
    {
      ++jj;
      ++v46;
      if ( jj == 16 )
      {
        goto LABEL_x686E;
      }
    }

    v48 = send_work_num[v46];
    StartSendFlag[jj] = 0;
    ++v46;
    sprintf(s, "get send work num :%d on Chain[%d]\n", v48, jj);
    writeLogFile(s);
    sendExit[jj] = 1;
  }

LABEL_x686E:
  v49 = 0;
  v50 = 0;
  do
  {
LABEL_x6884:
    if ( cgpu.chain_exist[v49] )
    {
      v51 = 0;
      v52 = 0;
      sprintf(logstr, "wait recv nonce on chain[%d]\n", v50);
      writeLogFile(logstr);
      while ( 1 )
      {
        v53 = valid_nonce_num[v49];
        if ( v53 >= chain_ValidNonce[v49] )
        {
          break;
        }

        if ( v52 == v53 )
        {
          ++v51;
          usleep((__useconds_t)&loc_186A0);
          if ( v51 > 19 )
          {
            ++v49;
            ++v50;
            if ( v49 != 16 )
            {
              goto LABEL_x6884;
            }

            goto LABEL_x6A1C;
          }
        }
        else
        {
          usleep((__useconds_t)&loc_186A0);
          v52 = v53;
          v51 = 0;
        }
      }
    }

    ++v49;
    ++v50;
  }
  while ( v49 != 16 );

LABEL_x6A1C:
  v132 = last_result[0];
  gBegin_get_nonce = 0;
  v137 = 0;
  v136 = 0;
  i = 0;
  v135 = chain_badcore_num[0];
  v133 = asic_nonce_num[0];
  v134 = last_result_opencore[0];
  start_receive = 0;
  while ( 2 )
  {
    if ( !*(unsigned int *)((char *)&cgpu.results[107][4234] + (_DWORD)&cgpu + v136 * 4) )
    {
      goto LABEL_x6A80;
    }

    sprintf(logstr, "get nonces on chain[%d]\n", i);
    writeLogFile(logstr);
    v74 = chain_PassCount[v136];
    v140 = chain_ValidNonce[v136];
    OpenCoreNum2 = conf.OpenCoreNum2;
    OpenCoreNum1 = conf.OpenCoreNum1;
    OpenCoreNum3 = conf.OpenCoreNum3;
    OpenCoreNum4 = conf.OpenCoreNum4;
    puts("\n------------------------------------------------------------------------------------------------------");
    if ( conf.CommandMode )
    {
      puts("Command mode is FIL");
    }
    else
    {
      puts("Command mode is VIL");
    }

    if ( cgpu.real_asic_num == 1 )
    {
      printf("Open core number : Conf.OpenCoreNum1 = %ud = 0x%x\n", Conf.OpenCoreNum1, Conf.OpenCoreNum1);
      printf("Open core number : Conf.OpenCoreNum2 = %ud = 0x%x\n", Conf.OpenCoreNum2, Conf.OpenCoreNum2);
      printf("Open core number : Conf.OpenCoreNum3 = %ud = 0x%x\n", Conf.OpenCoreNum3, Conf.OpenCoreNum3);
      printf("Open core number : Conf.OpenCoreNum4 = %ud = 0x%x\n", Conf.OpenCoreNum4, Conf.OpenCoreNum4);
      CoreNum = Conf.CoreNum;
    }
    else
    {
      CoreNum = cgpu.real_asic_num;
    }

    sprintf(s, "require nonce number:%d\n", v74);
    writeLogFile(s);
    sprintf(s, "require validnonce number:%d\n", v140);
    writeLogFile(s);
    if ( CoreNum <= 0 )
    {
      v81 = 3;
      goto LABEL_x6C48;
    }

    v129 = 0;
    v79 = 0;
    real_asic_num = cgpu.real_asic_num;
    v81 = 3;
    v82 = asic_nonce_num[i];

LABEL_x6B9C:
    while ( 2 )
    {
      if ( real_asic_num == 1 )
      {
        v83 = "core[%02d]=%02d\t";
      }
      else
      {
        v83 = aAsic02d02d_0;
      }

      sprintf(s, v83, v79, *v82);
      writeLogFile(s);
      if ( (v79 & 7) == 7 )
      {
        strcpy(s, "\n");
        writeLogFile(s);
      }

      real_asic_num = cgpu.real_asic_num;
      if ( cgpu.real_asic_num == 1 )
      {
        if ( v129 > 127 )
        {
          goto LABEL_x6B8E;
        }

        v84 = v129;
        v85 = 0;
        v86 = (char *)asic_nonce_num + 4 * v129 + 4 * v137;
        while ( 2 )
        {
          while ( v84 > 31 )
          {
            if ( (unsigned int)(v84 - 32) > 31 )
            {
              if ( (unsigned int)(v84 - 64) > 31 )
              {
                if ( (OpenCoreNum4 & 1) != 0 )
                {
                  OpenCoreNum4 >>= 1;
                  if ( v74 > *(_DWORD *)&v86[v85] )
                  {
                    v81 = 2;
                  }
                }
                else
                {
                  OpenCoreNum4 >>= 1;
                }
              }

              else if ( (OpenCoreNum3 & 1) != 0 )
              {
                OpenCoreNum3 >>= 1;
                if ( v74 > *(_DWORD *)&v86[v85] )
                {
                  v81 = 2;
                }
              }
              else
              {
                OpenCoreNum3 >>= 1;
              }

              goto LABEL_x6BFE;
            }

            if ( (OpenCoreNum2 & 1) == 0 )
            {
              OpenCoreNum2 >>= 1;
              goto LABEL_x6BFE;
            }

            v87 = *(_DWORD *)&v86[v85];
            ++v84;
            OpenCoreNum2 >>= 1;
            v85 += 4;
            if ( v74 > v87 )
            {
              v81 = 2;
            }

            if ( v84 == 128 )
            {
LABEL_x6C2E:
              ++v79;
              ++v82;
              v129 = 128;
              if ( v79 == CoreNum )
              {
                goto LABEL_x6C48;
              }

              goto LABEL_x6B9C;
            }
          }

          if ( (OpenCoreNum1 & 1) != 0 )
          {
            OpenCoreNum1 >>= 1;
            if ( v74 > *(_DWORD *)&v86[v85] )
            {
              v81 = 2;
            }
          }
          else
          {
            OpenCoreNum1 >>= 1;
          }

LABEL_x6BFE:
          ++v84;
          v85 += 4;
          if ( v84 == 128 )
          {
            goto LABEL_x6C2E;
          }

          continue;
        }
      }

      if ( v74 > *v82 )
      {
        v81 = 2;
      }

LABEL_x6B8E:
      ++v79;
      ++v82;
      if ( v79 != CoreNum )
      {
        continue;
      }

      break;
    }

LABEL_x6C48:
    if ( Conf.StartSensor <= 0 || cgpu.real_asic_num == 1 )
    {
      strcpy(s, "\n\n");
      writeLogFile(s);
      if ( CoreNum > 0 )
      {
        goto LABEL_x6D4C;
      }
    }
    else
    {
      v88 = v74 / Conf.CoreNum;
      sprintf(
        s,
        "\n\n\nBelow ASIC's core didn't receive all the nonce, they should receive %d nonce each!\n\n",
        v74 / Conf.CoreNum);
      writeLogFile(s);
      if ( CoreNum <= 0 )
      {
        strcpy(s, "\n\n");
        writeLogFile(s);
      }
      else
      {
        v91 = 0;
        v92 = 0;
        v141 = v81;
        v93 = i << 16;
        v94 = &s[2];
        v130 = i << 8;
        do
        {
          if ( Conf.CoreNum > 0 )
          {
            v94 = (char *)asic_core_nonce_num;
            v95 = 0;
            v89 = &total_valid_nonce_num + Conf.CoreNum + v93;
            v96 = &asic_core_nonce_num[0][v130 - 1][256 * v92 + 255];
            do
            {
              v97 = v96[1];
              ++v96;
              v90 = v97;
              if ( v97 > 0 )
              {
                ++v95;
              }
            }
            while ( v96 != v89 );
          }
          else
          {
            v95 = 0;
          }

          v98 = v135[v91];
          v99 = v133;
          v100 = (int *)(Conf.CoreNum - v98);
          v101 = Conf.CoreNum - v98 <= v95;
          if ( Conf.CoreNum - v98 > v95 )
          {
            v100 = v134;
            v89 = nullptr;
          }
          else
          {
            v94 = (char *)v134;
            v90 = 1;
          }

          if ( Conf.CoreNum - v98 <= v95 )
          {
            *(_DWORD *)&v94[v91 * 4] = v90;
          }

          v90 = v74 - v98 * v88;
          v102 = v133[v91];
          if ( !v101 )
          {
            v100[v91] = (int)v89;
          }

          v103 = v102 < v90;
          if ( v102 >= v90 )
          {
            v99 = v132;
            v90 = 1;
          }
          else
          {
            v100 = v132;
            v89 = nullptr;
          }

          if ( v103 )
          {
            v100[v91] = (int)v89;
          }
          else
          {
            v99[v91] = v90;
          }

          if ( v74 > v102 )
          {
            sprintf(s, "asic[%02d]=%02d\n", v92, v102);
            writeLogFile(s);
            if ( Conf.CoreNum > 0 )
            {
              v109 = 0;
              v110 = &asic_core_nonce_num[0][v130 - 1][256 * v92 + 255];
              do
              {
                v112 = v110[1];
                ++v110;
                v111 = v112;
                v113 = v109++;
                if ( v88 != v112 )
                {
                  sprintf(s, "core[%03d]=%d\t", v113, v111);
                  writeLogFile(s);
                }
              }
              while ( v109 < Conf.CoreNum );
            }

            strcpy(s, "\n\n");
            writeLogFile(s);
          }

          ++v92;
          ++v91;
          v93 += 256;
        }
        while ( v92 != CoreNum );

        v81 = v141;
        strcpy(s, "\n\n");
        writeLogFile(s);

LABEL_x6D4C:
        ChainAsicFreqIndex = getChainAsicFreqIndex(i, 0);
        freqvalue_by_index = get_freqvalue_by_index(ChainAsicFreqIndex);
        v106 = 0;
        sprintf(s, "freq[%02d]=%d\t", 0, freqvalue_by_index);
        writeLogFile(s);
        while ( CoreNum > ++v106 )
        {
          v107 = getChainAsicFreqIndex(i, v106);
          v108 = get_freqvalue_by_index(v107);
          sprintf(s, "freq[%02d]=%d\t", v106, v108);
          writeLogFile(s);
          if ( v106 % 8 == 7 )
          {
            strcpy(s, "\n");
            writeLogFile(s);
          }
        }
      }
    }

    strcpy(s, "\n\n");
    writeLogFile(s);
    v114 = valid_nonce_num[v136];
    if ( v140 > v114 )
    {
      v81 = 2;
    }

    sprintf(s, "total valid nonce number:%d\n", v114);
    writeLogFile(s);
    sprintf(s, "total send work number:%d\n", send_work_num[v136]);
    writeLogFile(s);
    sprintf(s, "require valid nonce number:%d\n", v140);
    writeLogFile(s);
    sprintf(s, "repeated_nonce_num:%d\n", repeated_nonce_num[v136]);
    writeLogFile(s);
    sprintf(s, "err_nonce_num:%d\n", err_nonce_num[v136]);
    writeLogFile(s);
    sprintf(s, "last_nonce_num:%d\n", last_nonce_num[v136]);
    writeLogFile(s);
    result = v81;

LABEL_x6A80:
    ++v136;
    v132 += 256;
    ++i;
    v137 += 256;
    v133 += 256;
    v134 += 256;
    v135 += 256;
    if ( v136 != 16 )
    {
      continue;
    }

    break;
  }

  v115 = 1;
  v116 = 0;
  v117 = last_result[0];
  v118 = last_result_opencore[0];
  do
  {
    v119 = *(_DWORD *)(v139 + 4);
    v139 += 4;
    if ( v119 )
    {
      v120 = 0;
      while ( v118[v120++] )
      {
        if ( v120 == 18 )
        {
          sprintf(logstr, "chain[%d]: All chip cores are opened OK!\n", v116);
          writeLogFile(logstr);
          chain_need_opencore[v116] = 0;
          isChainAllCoresOpened[v116] = 1;
          goto LABEL_x6FE0;
        }
      }

      sprintf(logstr, "chain[%d]: some chip cores are not opened FAILED!\n", v116);
      writeLogFile(logstr);
      chain_need_opencore[v116] = 1;
      isChainAllCoresOpened[v116] = 0;

LABEL_x6FE0:
      v122 = 0;
      while ( v117[v122++] )
      {
        if ( v122 == 18 )
        {
          sprintf(logstr, "Test Patten on chain[%d]: OK!\n", v116);
          writeLogFile(logstr);
          goto LABEL_x6FFE;
        }
      }

      v115 = 0;
      sprintf(logstr, "Test Patten on chain[%d]: FAILED!\n", v116);
      writeLogFile(logstr);
      search_freq_result[v116] = 0;
    }

LABEL_x6FFE:
    ++v116;
    v117 += 256;
    v118 += 256;
  }
  while ( v116 != 16 );

  return v115;
}
