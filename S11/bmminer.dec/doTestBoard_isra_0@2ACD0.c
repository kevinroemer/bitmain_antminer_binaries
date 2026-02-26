int doTestBoard_isra_0()
{
  int *v0; // r6
  int v1; // r5
  int v2; // r0
  int v3; // r6
  int v4; // r4
  int v5; // r7
  char *v6; // r0
  char *v7; // r3
  int v8; // r4
  _BYTE *v9; // r9
  int *v10; // r7
  int v11; // t1
  char ChainAsicNum; // r0
  int v13; // r3
  int *v14; // r5
  int v15; // r4
  int v16; // t1
  int v17; // r4
  char *v18; // r3
  _DWORD *v19; // r0
  char *v20; // r1
  char v21; // t1
  int v22; // r10
  int *v23; // r7
  int *v24; // r8
  _DWORD *v25; // r6
  int v26; // r3
  int v27; // r4
  int v28; // r5
  int v29; // r4
  int *v30; // r5
  int v31; // r10
  int v32; // r3
  int v33; // r11
  _BYTE *v34; // r3
  int v35; // r2
  char v36; // t1
  int v37; // r3
  _BYTE *v38; // r2
  char v39; // t1
  unsigned int *v40; // lr
  _DWORD *v41; // r11
  int i; // r12
  int v43; // r2
  int v44; // r3
  int v45; // r2
  int *v46; // r3
  int v47; // r0
  int v48; // r2
  int v49; // t1
  int v50; // r4
  _BYTE *v51; // r5
  int *v52; // r6
  int v53; // t1
  int v54; // r6
  int v55; // r3
  int v56; // r5
  int v57; // r1
  int v58; // r4
  int v59; // r3
  int v60; // r11
  int v61; // r2
  int v62; // r3
  char *v63; // r1
  char v64; // t1
  _DWORD *v65; // r2
  char v66; // t1
  _DWORD *v67; // r3
  _DWORD *v68; // r12
  _DWORD *v69; // lr
  int v70; // r1
  _DWORD *v71; // r12
  int v72; // r1
  int v73; // r3
  int v74; // r2
  int v75; // r3
  _DWORD *v76; // r6
  _DWORD *v77; // r5
  int v78; // r4
  int v79; // r3
  bool v80; // nf
  int v81; // r3
  int v82; // r2
  const char *v83; // r1
  int v84; // r7
  int v85; // r9
  int v86; // r2
  int v87; // r10
  int *v88; // r5
  int j; // r4
  int v90; // t1
  int spins; // r1
  int v92; // r2
  bool v93; // cc
  int v94; // r2
  int v95; // r3
  bool v96; // cc
  int v97; // r2
  int v98; // r4
  int v99; // r3
  int v100; // r2
  int ChainAsicFreqIndex; // r0
  int freqvalue_by_index; // r0
  int v103; // r4
  int *v104; // r10
  int v105; // t1
  int v106; // r2
  int v107; // r3
  char *v108; // r7
  int v109; // r8
  int v110; // r10
  int v111; // r4
  int v112; // r3
  int v113; // r3
  int v114; // t1
  char *v115; // r3
  int v116; // t1
  int v118; // r0
  int nonce_fifo_interrupt; // r0
  int *v120; // [sp+4h] [bp-9C0h]
  int *v121; // [sp+4h] [bp-9C0h]
  int *v122; // [sp+4h] [bp-9C0h]
  int v123; // [sp+8h] [bp-9BCh]
  int *v124; // [sp+8h] [bp-9BCh]
  char *v125; // [sp+Ch] [bp-9B8h]
  int v126; // [sp+10h] [bp-9B4h]
  int *v127; // [sp+14h] [bp-9B0h]
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v128; // [sp+14h] [bp-9B0h]
  char *v129; // [sp+18h] [bp-9ACh]
  int v130; // [sp+1Ch] [bp-9A8h]
  int v131; // [sp+20h] [bp-9A4h]
  int *v132; // [sp+28h] [bp-99Ch]
  _DWORD *v133; // [sp+3Ch] [bp-988h]
  int *v134; // [sp+40h] [bp-984h]
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *p_spins; // [sp+44h] [bp-980h]
  int v136; // [sp+48h] [bp-97Ch]
  char *v137; // [sp+4Ch] [bp-978h]
  int *v138; // [sp+50h] [bp-974h]
  int v139; // [sp+54h] [bp-970h]
  const char *v140[5]; // [sp+5Ch] [bp-968h] BYREF
  _BYTE v141[52]; // [sp+70h] [bp-954h] BYREF
  _DWORD v142[13]; // [sp+A4h] [bp-920h] BYREF
  _DWORD v143[13]; // [sp+D8h] [bp-8ECh] BYREF
  _DWORD v144[13]; // [sp+10Ch] [bp-8B8h] BYREF
  char v145; // [sp+140h] [bp-884h] BYREF
  char v146; // [sp+17Ch] [bp-848h] BYREF
  _DWORD v147[15]; // [sp+180h] [bp-844h] BYREF
  char v148; // [sp+1BCh] [bp-808h] BYREF
  char s[1024]; // [sp+1C0h] [bp-804h] BYREF
  char v150[1028]; // [sp+5C0h] [bp-404h] BYREF

  v0 = &dword_2F44F8;
  v132 = &dword_2F44F8;
  memset(&asic_nonce_num, 0, 16384u);
  memset(&asic_core_nonce_num, 0, 4194304u);
  memset(repeated_nonce_id, 255, 16384u);
  memset(err_nonce_num, 0, sizeof(err_nonce_num));
  memset(last_nonce_num, 0, sizeof(last_nonce_num));
  memset(repeated_nonce_num, 0, sizeof(repeated_nonce_num));
  memset(valid_nonce_num, 0, sizeof(valid_nonce_num));
  memset(send_work_num, 0, sizeof(send_work_num));
  v1 = 0;
  start_receive = 1;
  total_valid_nonce_num = 0;
  do
  {
    v2 = v1++;
    v0[1] = getChainExistFlag(v2);
    ++v0;
  }
  while ( v1 != 16 );

  v3 = dword_2F87E0;
  if ( dword_2F87E0 > 0 )
  {
    v4 = 3096744;
    v5 = conf;
    v6 = &byte_82E6C[572];
    do
    {
      if ( v5 > 0 )
      {
        v7 = v6;
        do
        {
          *((_DWORD *)v7 + 1) = 0;
          v7 += 4;
        }
        while ( v7 != &v6[4 * v5] );
      }

      *(_DWORD *)(v4 + 4) = 0;
      v4 += 4;
      v6 += 20000;
    }
    while ( (_UNKNOWN *)v4 != (_UNKNOWN *)((char *)&cgpu + 4 * v3 + 2561176) );
  }

  v8 = 0;
  dword_2F44B0 = 0;
  unk_2F44B4 = 0;
  unk_2F44B8 = 0;
  unk_2F44BC = 0;
  dword_2F44F8 = 0;
  v9 = &unk_2F4540;
  dword_2F44D0 = 84;
  unk_2F44EC = 1387;
  unk_2F44D4 = v3;
  unk_2F44D8 = dword_2F87C4;
  v10 = &dword_2F44F8;
  pthread_mutex_lock(&opencore_readtemp_mutex);
  do
  {
    while ( 1 )
    {
      v11 = v10[1];
      ++v10;
      if ( v11 )
      {
        ChainAsicNum = getChainAsicNum(v8);
        v13 = chain_need_opencore[v8];
        *v9 = ChainAsicNum;
        if ( v13 )
        {
          sprintf(s, "do open core on Chain[%d]...\n", v8);
          if ( showLogToKernelLog )
          {
            writeInitLogFile(s);
          }

          open_core_one_chain(v8, 1);
          sprintf(s, "Done open core on Chain[%d]!\n", v8);
          if ( showLogToKernelLog )
          {
            break;
          }
        }
      }

      ++v8;
      ++v9;
      if ( v10 == (int *)&unk_2F4538 )
      {
        goto LABEL_xAEC8;
      }
    }

    ++v8;
    writeInitLogFile(s);
    ++v9;
  }
  while ( v10 != (int *)&unk_2F4538 );

LABEL_xAEC8:
  pthread_mutex_unlock(&opencore_readtemp_mutex);
  if ( !gBegin_get_nonce )
  {
    v118 = puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt(v118);
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  v14 = &dword_2F44F8;
  v15 = 0;
  do
  {
    while ( 1 )
    {
      v16 = v14[1];
      ++v14;
      if ( v16 )
      {
        break;
      }

      ++v15;
      if ( v14 == (int *)&unk_2F4538 )
      {
        goto LABEL_xAF52;
      }
    }

    sprintf(s, "start send works on chain[%d]\n", v15);
    if ( showLogToKernelLog )
    {
      writeInitLogFile(s);
    }

    StartSendFlag[v15++] = 1;
  }
  while ( v14 != (int *)&unk_2F4538 );

LABEL_xAF52:
  ClearWorkFIFOAndResetRegisters();
  v17 = 7326095;
  memset(v141, 0, sizeof(v141));
  v141[0] = -1;
  memset(v143, 0, sizeof(v143));
  memset(v144, 0, sizeof(v144));
  v18 = &v146;
  v19 = &v144[12];
  v20 = (char *)v140 + 3;
  do
  {
    v21 = *(_BYTE *)++v17;
    *((_DWORD *)v18 + 1) = 0;
    v18 += 4;
    v19[1] = 0;
    ++v19;
    *++v20 = v21;
  }
  while ( v18 != &v148 );

  v22 = 0;
  do
  {
    v23 = (int *)&v145;
    v24 = v147;
    v25 = send_work_num;
    v127 = chain_DataCount;
    v120 = &dword_2F44F8;
    v123 = 0;
    while ( 1 )
    {
      v26 = v120[1];
      ++v120;
      if ( !v26 || !*((_BYTE *)&v140[1] + v123) )
      {
        goto LABEL_xB12E;
      }

      v27 = *v23;
      if ( *v23 <= 83 )
      {
        break;
      }

      v73 = *v24;
      *v23 = 0;
      v74 = *v127;
      *v24 = ++v73;
      if ( v73 >= v74 )
      {
LABEL_xB11E:
        *((_BYTE *)&v140[1] + v123) = 0;
      }

      if ( v22 > 2000 )
      {
        goto LABEL_xB36A;
      }

LABEL_xB12E:
      ++v23;
      ++v24;
      ++v25;
      ++v123;
      ++v127;
      if ( v120 == (int *)&unk_2F4538 )
      {
        goto LABEL_xB14E;
      }
    }

    v28 = v27 + 167;
    v29 = v27 + 1;
    v30 = (int *)((char *)&cgpu + 4 * v28);
    while ( (get_buffer_space() & (1 << v123)) != 0 )
    {
      v31 = *v24;
      if ( dword_2F44F8 )
      {
        v32 = *v30;
        memset(v143, 0, 13);
        v33 = v32 + 52 * v31;
        memset(v141, 0, sizeof(v141));
        v34 = &v141[3];
        v35 = v33 + 19;
        v141[1] = v123 | 0x80;
        v141[0] = 1;
        do
        {
          v36 = *(_BYTE *)++v35;
          *++v34 = v36;
        }
        while ( v34 != &v141[35] );

        v37 = v33 + 7;
        v38 = &v141[39];
        do
        {
          v39 = *(_BYTE *)++v37;
          *++v38 = v39;
        }
        while ( v37 != v33 + 19 );

        v40 = (unsigned int *)v141;
        v41 = v143;
        for ( i = 1; ; ++i )
        {
          *v41++ = _byteswap_ulong(*v40);
          if ( i == 10 )
          {
            v143[9] = v31;
          }

          else if ( i == 13 )
          {
            pthread_mutex_lock(&opencore_readtemp_mutex);
            set_TW_write_command(v143);
            pthread_mutex_unlock(&opencore_readtemp_mutex);
            v43 = v29;
            *v23 = v29;
            goto LABEL_xB0F0;
          }

          ++v40;
        }
      }

      v59 = *v30;
      memset(v144, 0, 13);
      v60 = v59 + 52 * v31;
      memset(v142, 0, sizeof(v142));
      v61 = v60 + 7;
      v62 = v60 + 19;
      v63 = (char *)&v142[1] + 3;
      v142[1] = v31;
      BYTE1(v142[0]) = v123 | 0x80;
      LOBYTE(v142[0]) = 1;
      do
      {
        v64 = *(_BYTE *)++v61;
        *++v63 = v64;
      }
      while ( v61 != v62 );

      v65 = (_DWORD *)((char *)&v142[4] + 3);
      do
      {
        v66 = *(_BYTE *)++v62;
        *((_BYTE *)v65 + 1) = v66;
        v65 = (_DWORD *)((char *)v65 + 1);
      }
      while ( v65 != (_DWORD *)((char *)&v142[12] + 3) );

      v67 = v142;
      v68 = &v144[1];
      v69 = v142;
      v144[1] = v31;
      v144[0] = (((unsigned __int8)v123 | 0x80) << 16) | 0x1000000;
      do
      {
        v70 = *((unsigned __int8 *)v69++ + 9);
        v68[1] = *((unsigned __int8 *)v69 + 7)
               | (v70 << 16)
               | (*((unsigned __int8 *)v69 + 4) << 24)
               | (*((unsigned __int8 *)v69 + 6) << 8);
        ++v68;
      }
      while ( v69 != &v142[3] );

      v71 = &v144[4];
      do
      {
        v72 = *((unsigned __int8 *)v67++ + 21);
        v71[1] = *((unsigned __int8 *)v67 + 19)
               | (v72 << 16)
               | (*((unsigned __int8 *)v67 + 16) << 24)
               | (*((unsigned __int8 *)v67 + 18) << 8);
        ++v71;
      }
      while ( v67 != &v142[8] );

      pthread_mutex_lock(&opencore_readtemp_mutex);
      set_TW_write_command_vil(v144);
      pthread_mutex_unlock(&opencore_readtemp_mutex);
      v43 = v29;
      *v23 = v29;

LABEL_xB0F0:
      ++v29;
      ++v30;
      v22 = 0;
      ++*v25;
      if ( v43 == 84 )
      {
        v44 = *v24;
        *v23 = 0;
        v45 = *v127;
        *v24 = ++v44;
        if ( v44 < v45 )
        {
          goto LABEL_xB12E;
        }

        goto LABEL_xB11E;
      }
    }

    if ( ++v22 <= 2000 )
    {
      goto LABEL_xB12E;
    }

LABEL_xB36A:
    strcpy(v150, "Fatal Error: send work timeout\n");
    if ( showLogToKernelLog )
    {
      writeInitLogFile(v150);
    }

LABEL_xB14E:
    usleep(5000u);
    v46 = &dword_2F44F8;
    v47 = 1;
    v48 = 0;
    do
    {
      v49 = v46[1];
      ++v46;
      if ( v49 )
      {
        if ( StartSendFlag[v48] )
        {
          if ( v147[v48] < chain_DataCount[v48] )
          {
            v47 = 0;
          }
        }
      }

      ++v48;
    }
    while ( v46 != (int *)&unk_2F4538 );
  }
  while ( !v47 );

  v50 = 0;
  v51 = StartSendFlag;
  v52 = &dword_2F44F8;
  do
  {
    while ( 1 )
    {
      v53 = v52[1];
      ++v52;
      if ( v53 )
      {
        if ( *v51 )
        {
          *v51 = 0;
          sprintf(v150, "get send work num :%d on Chain[%d]\n", send_work_num[v50], v50);
          if ( showLogToKernelLog )
          {
            break;
          }
        }
      }

      ++v50;
      ++v51;
      if ( v52 == (int *)&unk_2F4538 )
      {
        goto LABEL_xB1E8;
      }
    }

    ++v50;
    writeInitLogFile(v150);
    ++v51;
  }
  while ( v52 != (int *)&unk_2F4538 );

LABEL_xB1E8:
  v54 = 0;
  v121 = &dword_2F44F8;
  do
  {
    v55 = v121[1];
    ++v121;
    if ( v55 )
    {
      sprintf(s, "wait recv nonce on chain[%d]\n", v54);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(s);
      }

      v56 = 0;
      v57 = 0;
      while ( 1 )
      {
        v58 = valid_nonce_num[v54];
        if ( v58 >= chain_ValidNonce[v54] )
        {
          break;
        }

        if ( v58 == v57 )
        {
          ++v56;
          usleep((__useconds_t)&loc_1869E + 2);
          if ( v56 == 20 )
          {
            break;
          }

          v57 = v58;
        }
        else
        {
          usleep((__useconds_t)&loc_1869E + 2);
          v56 = 0;
          v57 = v58;
        }
      }
    }

    ++v54;
  }
  while ( v121 != (int *)&unk_2F4538 );

  v137 = (char *)&last_result;
  v138 = &total_valid_nonce_num;
  v133 = &asic_nonce_num;
  v136 = 7342624;
  v140[0] = "get nonces on chain[%d]\n";
  p_spins = (union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&iic_mutex.__spins;
  v131 = 0;
  v134 = &dword_2F44F8;
  gBegin_get_nonce = 0;
  start_receive = 0;
  while ( 2 )
  {
    v75 = v134[1];
    ++v134;
    if ( v75 )
    {
      sprintf(s, v140[0], v131);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(s);
      }

      v126 = chain_PassCount[v131];
      v139 = chain_ValidNonce[v131];
      puts("\n------------------------------------------------------------------------------------------------------");
      if ( dword_2F87E8 )
      {
        puts("Command mode is FIL");
      }
      else
      {
        puts("Command mode is VIL");
      }

      LOWORD(v76) = 13992;
      if ( dword_2F44D0 == 1 )
      {
        HIWORD(v76) = 47;
        printf("Open core number : Conf.OpenCoreNum1 = %ud = 0x%x\n", v76[984], v76[984]);
        printf("Open core number : Conf.OpenCoreNum2 = %ud = 0x%x\n", v76[985], v76[985]);
        printf("Open core number : Conf.OpenCoreNum3 = %ud = 0x%x\n", v76[986], v76[986]);
        printf("Open core number : Conf.OpenCoreNum4 = %ud = 0x%x\n", v76[987], v76[987]);
        v130 = v76[963];
      }
      else
      {
        v130 = dword_2F44D0;
        HIWORD(v76) = 47;
      }

      sprintf(v150, "require nonce number:%d\n", v126);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "require validnonce number:%d\n", v139);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      if ( v130 > 0 )
      {
        v77 = v133;
        v78 = 0;
        v79 = dword_2F44D0;
        do
        {
          while ( 1 )
          {
            v83 = (const char *)&unk_609DC;
            if ( v79 == 1 )
            {
              v83 = "core[%02d]=%02d\t";
            }

            sprintf(v150, v83, v78, *v77);
            if ( showLogToKernelLog )
            {
              writeInitLogFile(v150);
            }

            v80 = -v78 < 0;
            v81 = v78 & 7;
            v82 = -v78++ & 7;
            if ( !v80 )
            {
              v81 = -v82;
            }

            ++v77;
            if ( v81 == 7 )
            {
              strcpy(v150, "\n");
              if ( showLogToKernelLog )
              {
                break;
              }
            }

            v79 = dword_2F44D0;
            if ( v78 == v130 )
            {
              goto LABEL_xB5B2;
            }
          }

          writeInitLogFile(v150);
          v79 = dword_2F44D0;
        }
        while ( v78 != v130 );
      }

LABEL_xB5B2:
      if ( (int)v76[1002] <= 0 || dword_2F44D0 == 1 )
      {
        strcpy(v150, "\n\n");
        if ( showLogToKernelLog )
        {
          goto LABEL_xB91E;
        }

        goto LABEL_xB914;
      }

      v84 = v126 / v76[963];
      sprintf(v150, "\n\n\nBelow ASIC's core didn't receive all the nonce, they should receive %d nonce each!\n\n", v84);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      if ( v130 <= 0 )
      {
        strcpy(v150, "\n\n");
        if ( showLogToKernelLog )
        {
          goto LABEL_xB91E;
        }

        strcpy(v150, "\n\n");
      }
      else
      {
        v85 = 0;
        v129 = (char *)(v133 - 1);
        v128 = p_spins;
        v124 = (int *)v136;
        v125 = v137;
        v122 = v138;
        do
        {
          v86 = v76[963];
          v87 = 0;
          if ( v86 > 0 )
          {
            v88 = v122;
            for ( j = 0; j < v86; ++j )
            {
              while ( 1 )
              {
                v90 = v88[1];
                ++v88;
                if ( v90 <= 0 && !isDisabledCore(v131, v85, j) )
                {
                  break;
                }

                v86 = v76[963];
                ++j;
                ++v87;
                if ( j >= v86 )
                {
                  goto LABEL_xB676;
                }
              }

              v86 = v76[963];
            }
          }

LABEL_xB676:
          spins = v128[1].__spins;
          ++v128;
          v92 = v86 - spins;
          v93 = spins < 14;
          if ( spins <= 14 )
          {
            v93 = v87 < v92;
          }

          v94 = !v93;
          if ( v93 )
          {
            *v124 = v94;
          }
          else
          {
            *v124 = 1;
          }

          v95 = *((_DWORD *)v129 + 1);
          v129 += 4;
          v96 = spins < 14;
          if ( spins <= 14 )
          {
            v96 = v95 < v126 - spins * v84;
          }

          if ( v96 )
          {
            v97 = 0;
            spins = (int)v125;
          }
          else
          {
            v97 = (int)v125;
          }

          if ( !v96 )
          {
            spins = v97;
            v97 = 1;
          }

          *(_DWORD *)spins = v97;
          if ( v126 > v95 )
          {
            sprintf(v150, "asic[%02d]=%02d\n", v85);
            if ( showLogToKernelLog )
            {
              writeInitLogFile(v150);
            }

            if ( (int)v76[963] > 0 )
            {
              v103 = 0;
              v104 = v122;
              do
              {
                while ( 1 )
                {
                  v105 = v104[1];
                  ++v104;
                  v106 = v103++;
                  v107 = v105;
                  if ( v84 != v105 )
                  {
                    sprintf(v150, "core[%03d]=%d\t", v106, v107);
                    if ( showLogToKernelLog )
                    {
                      break;
                    }
                  }

                  if ( v103 >= v76[963] )
                  {
                    goto LABEL_xB7B0;
                  }
                }

                writeInitLogFile(v150);
              }
              while ( v103 < v76[963] );
            }

LABEL_xB7B0:
            strcpy(v150, "\n\n");
            if ( showLogToKernelLog )
            {
              writeInitLogFile(v150);
            }
          }

          ++v85;
          v122 += 256;
          v125 += 4;
          ++v124;
        }
        while ( v130 != v85 );

        strcpy(v150, "\n\n");
        if ( !showLogToKernelLog )
        {
LABEL_xB6FA:
          v98 = 0;
          do
          {
            while ( 1 )
            {
              ChainAsicFreqIndex = getChainAsicFreqIndex(v131, v98);
              freqvalue_by_index = get_freqvalue_by_index(ChainAsicFreqIndex);
              sprintf(v150, "freq[%02d]=%d\t", v98, freqvalue_by_index);
              if ( showLogToKernelLog )
              {
                writeInitLogFile(v150);
              }

              v80 = -v98 < 0;
              v99 = v98 & 7;
              v100 = -v98++ & 7;
              if ( !v80 )
              {
                v99 = -v100;
              }

              if ( v99 == 7 )
              {
                strcpy(v150, "\n");
                if ( showLogToKernelLog )
                {
                  break;
                }
              }

              if ( v130 <= v98 )
              {
                goto LABEL_xB7F8;
              }
            }

            writeInitLogFile(v150);
          }
          while ( v130 > v98 );

          goto LABEL_xB7F8;
        }

LABEL_xB91E:
        writeInitLogFile(v150);

LABEL_xB914:
        if ( v130 > 0 )
        {
          goto LABEL_xB6FA;
        }

LABEL_xB7F8:
        strcpy(v150, "\n\n");
        if ( showLogToKernelLog )
        {
          writeInitLogFile(v150);
        }
      }

      sprintf(v150, "total valid nonce number:%d\n", valid_nonce_num[v131]);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "total send work number:%d\n", send_work_num[v131]);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "require valid nonce number:%d\n", v139);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "repeated_nonce_num:%d\n", repeated_nonce_num[v131]);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "err_nonce_num:%d\n", err_nonce_num[v131]);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }

      sprintf(v150, "last_nonce_num:%d\n", last_nonce_num[v131]);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(v150);
      }
    }

    ++v131;
    v133 += 256;
    v138 += 65536;
    v137 += 1024;
    v136 += 1024;
    p_spins += 256;
    if ( v134 != (int *)&unk_2F4538 )
    {
      continue;
    }

    break;
  }

  v108 = (char *)&unk_6FCA1C;
  v109 = 7342620;
  v110 = 1;
  v111 = 0;
  do
  {
    v112 = v132[1];
    ++v132;
    if ( v112 )
    {
      v113 = v109;
      do
      {
        v114 = *(_DWORD *)(v113 + 4);
        v113 += 4;
        if ( !v114 )
        {
          sprintf(s, "chain[%d]: some chip cores are not opened FAILED!\n", v111);
          if ( showLogToKernelLog )
          {
            writeInitLogFile(s);
          }

          isChainAllCoresOpened[v111] = 0;
          chain_need_opencore[v111] = 1;
          goto LABEL_xB99A;
        }
      }
      while ( v109 + 336 != v113 );

      sprintf(s, "chain[%d]: All chip cores are opened OK!\n", v111);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(s);
      }

      isChainAllCoresOpened[v111] = 1;
      chain_need_opencore[v111] = 0;

LABEL_xB99A:
      v115 = v108;
      do
      {
        v116 = *((_DWORD *)v115 + 1);
        v115 += 4;
        if ( !v116 )
        {
          sprintf(s, "Test Patten on chain[%d]: FAILED!\n", v111);
          if ( showLogToKernelLog )
          {
            writeInitLogFile(s);
          }

          saveChainTestPattenResult(v111, 0);
          v110 = 0;
          *(_BYTE *)(v111 + 7359072) = 0;
          goto LABEL_xB9D4;
        }
      }
      while ( v108 + 336 != v115 );

      sprintf(s, "Test Patten on chain[%d]: OK!\n", v111);
      if ( showLogToKernelLog )
      {
        writeInitLogFile(s);
      }

      saveChainTestPattenResult(v111, 1);
    }

LABEL_xB9D4:
    ++v111;
    v108 += 1024;
    v109 += 1024;
  }
  while ( v132 != (int *)&unk_2F4538 );

  return v110;
}
