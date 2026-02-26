int __fastcall bitmain_c5_init(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int *v8; // r4
  FILE *RestartNum; // r9
  int v10; // r0
  int v11; // r8
  FILE *v13; // r0
  FILE *v14; // r8
  FILE *v15; // r0
  FILE *v16; // r8
  FILE *v17; // r0
  FILE *v18; // r5
  char *v19; // r1
  int v20; // r2
  int v21; // r0
  int i; // r3
  int v23; // t1
  char *v24; // r3
  int v25; // r3
  FILE *v26; // r0
  FILE *v27; // r5
  FILE *v28; // r0
  FILE *v29; // r0
  FILE *v30; // r0
  FILE *v31; // r5
  FILE *v32; // r0
  unsigned int hardware_version; // r0
  unsigned __int8 v34; // lr^1
  int v35; // r2
  int v36; // r0
  int v37; // lr
  int v38; // r0
  int v39; // r2
  int v40; // r4
  int v41; // lr
  int v42; // r2
  int v43; // r3
  int v44; // r2
  int v45; // r10
  _BOOL4 v46; // r3
  FILE *v47; // r0
  FILE *v48; // r8
  int v49; // r2
  int v50; // r10
  int v51; // lr
  int v52; // r1
  int v53; // r2
  int v54; // r0
  int v55; // r6
  int v56; // r3
  int v57; // r9
  int v58; // r3
  FILE *v59; // r0
  int v60; // r5
  _DWORD *v61; // r7
  int v62; // r8
  unsigned __int8 *v63; // r9
  int bytes_part_7; // r0
  unsigned int v65; // r3
  unsigned __int8 *v66; // r10
  FILE *v67; // r0
  FILE *v68; // r3
  bool v69; // cc
  int v70; // r8
  int inited; // r0
  int v72; // r0
  int v73; // r9
  unsigned __int8 *v74; // r10
  int v75; // r6
  _DWORD *v76; // r5
  int v77; // s15
  FILE *v78; // r0
  FILE *v79; // r9
  FILE *v80; // r0
  FILE *v81; // r10
  FILE *v82; // r0
  FILE *v83; // r8
  FILE *v84; // r0
  FILE *v85; // r8
  double v86; // d0
  int v87; // r3
  unsigned int v88; // r0
  int dhash_acc_control; // r0
  int v90; // r9
  int v91; // r3
  int v92; // r2
  int v93; // r5
  FILE *v94; // r0
  FILE *v95; // r8
  FILE *v96; // r0
  FILE *v97; // r5
  int v98; // r0
  int v99; // r2
  int v100; // r1
  int v101; // r0
  int v102; // r3
  int v103; // r8
  int v104; // r3
  int v105; // r3
  int k; // r8
  FILE *v107; // r0
  int v108; // r3
  int *v109; // r9
  int v110; // r4
  int v111; // r1
  int v112; // r2
  int v113; // t1
  int v114; // r6
  FILE *v115; // r10
  int RealBoardRate; // r0
  FILE *v117; // r0
  FILE *v118; // r8
  int v119; // r10
  int v120; // r3
  int v121; // r8
  int v122; // r5
  int v123; // r4
  unsigned __int8 v124; // r9
  int v125; // r1
  int v126; // r7
  int v127; // r1
  int v128; // r10
  int v129; // t1
  int v130; // r4
  int v131; // r3
  int v132; // r11
  int v133; // r0
  int v134; // r6
  int v135; // lr
  int v136; // r2
  int v137; // lr
  int v138; // r2
  int v139; // r1
  int TotalRate_part_12; // r0
  FILE *v141; // r0
  FILE *v142; // r10
  FILE *v143; // r0
  FILE *v144; // r8
  FILE *v145; // r0
  FILE *v146; // r4
  int v147; // r3
  unsigned __int8 *v148; // r10
  int v149; // r9
  _DWORD *v150; // r8
  FILE *v151; // r0
  int v152; // r8
  unsigned int v153; // r3
  FILE *v154; // r0
  FILE *v155; // r8
  FILE *v156; // r0
  FILE *v157; // r0
  FILE *v158; // r0
  FILE *v159; // r10
  FILE *v160; // r0
  FILE *v161; // r10
  int v162; // r1
  int v163; // r10
  int v164; // r4
  char *v165; // r1
  char v166; // r3
  FILE *v167; // r0
  FILE *v168; // r8
  double v169; // d0
  int j; // [sp+1Ch] [bp-870h]
  int v171; // [sp+1Ch] [bp-870h]
  FILE *stream; // [sp+20h] [bp-86Ch]
  FILE *streama; // [sp+20h] [bp-86Ch]
  int format; // [sp+24h] [bp-868h]
  char *formata; // [sp+24h] [bp-868h]
  char *formatb; // [sp+24h] [bp-868h]
  char *formatc; // [sp+24h] [bp-868h]
  char *formatd; // [sp+24h] [bp-868h]
  FILE *v179; // [sp+28h] [bp-864h]
  FILE *v180; // [sp+28h] [bp-864h]
  FILE *v181; // [sp+28h] [bp-864h]
  int v182; // [sp+2Ch] [bp-860h]
  int v183; // [sp+2Ch] [bp-860h]
  int v184; // [sp+30h] [bp-85Ch]
  FILE *v185; // [sp+44h] [bp-848h]
  int *v186; // [sp+44h] [bp-848h]
  struct sysinfo info; // [sp+48h] [bp-844h] BYREF
  char s[2052]; // [sp+88h] [bp-804h] BYREF
  int varg_r0; // [sp+8D8h] [bp+4Ch]
  int varg_r1; // [sp+8DCh] [bp+50h]
  int varg_r2; // [sp+8E0h] [bp+54h]
  int varg_r3; // [sp+8E4h] [bp+58h]

  opt_multi_version = 1;
  varg_r0 = a1;
  varg_r1 = a2;
  varg_r2 = a3;
  varg_r3 = a4;
  v8 = &log_level;
  check_config_file();
  RestartNum = readRestartNum();
  saveRebootTestNum(0);
  clearInitLogFile();
  if ( (int)RestartNum <= 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v30 = fopen(log_file, "a+");
      v31 = v30;
      if ( v30 )
      {
        fprintf(
          v30,
          "%s:%d:%s: This is the first time running after searching freq!\n",
          "driver-btm-c5.c",
          12248,
          "bitmain_c5_init");
      }

      fclose(v31);
    }

    saveRestartNum(2);
  }

  else if ( (unsigned int)log_level > 3 )
  {
    v26 = fopen(log_file, "a+");
    v27 = v26;
    if ( v26 )
    {
      fprintf(v26, "%s:%d:%s: This is user mode for mining\n", "driver-btm-c5.c", 12253, "bitmain_c5_init");
    }

    fclose(v27);
  }

  v10 = isC5_Board();
  isC5_CtrlBoard = v10;
  if ( !v10 )
  {
    sysinfo(&info);
    if ( info.totalram > 1000000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
      if ( (unsigned int)log_level <= 3 )
      {
        goto LABEL_x857A;
      }

      v29 = fopen(log_file, "a+");
      v14 = v29;
      if ( v29 )
      {
        fprintf(v29, "%s:%d:%s: Detect 1GB control board of XILINX\n", "driver-btm-c5.c", 12296, "bitmain_c5_init");
      }
    }

    else if ( info.totalram <= 500000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
      if ( (unsigned int)log_level <= 3 )
      {
        goto LABEL_x857A;
      }

      v32 = fopen(log_file, "a+");
      v14 = v32;
      if ( v32 )
      {
        fprintf(v32, "%s:%d:%s: Detect 256MB control board of XILINX\n", "driver-btm-c5.c", 12308, "bitmain_c5_init");
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
      if ( (unsigned int)log_level <= 3 )
      {
        goto LABEL_x857A;
      }

      v13 = fopen(log_file, "a+");
      v14 = v13;
      if ( v13 )
      {
        fprintf(v13, "%s:%d:%s: Detect 512MB control board of XILINX\n", "driver-btm-c5.c", 12302, "bitmain_c5_init");
      }
    }

LABEL_x8690:
    fclose(v14);
    if ( (unsigned int)log_level > 3 )
    {
      v15 = fopen(log_file, "a+");
      v16 = v15;
      if ( v15 )
      {
        fprintf(v15, "%s:%d:%s: Miner Type = S9+\n", "driver-btm-c5.c", 12327, "bitmain_c5_init");
      }

      fclose(v16);
      if ( (unsigned int)log_level > 3 )
      {
        v17 = fopen(log_file, "a+");
        v18 = v17;
        if ( v17 )
        {
          fprintf(
            v17,
            "%s:%d:%s: Miner compile time: %s type: %s\n",
            "driver-btm-c5.c",
            12334,
            "bitmain_c5_init",
            g_miner_compiletime,
            g_miner_type);
        }

        fclose(v18);
      }
    }

    goto LABEL_x857A;
  }

  PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
  if ( (unsigned int)log_level > 3 )
  {
    v28 = fopen(log_file, "a+");
    v14 = v28;
    if ( v28 )
    {
      fprintf(v28, "%s:%d:%s: This is C5 board.\n", "driver-btm-c5.c", 12274, "bitmain_c5_init");
    }

    goto LABEL_x8690;
  }

LABEL_x857A:
  *(_DWORD *)&config_parameter = varg_r0;
  *(_DWORD *)&byte_805F7C = varg_r1;
  unk_805F80 = varg_r2;
  *(_DWORD *)&word_805F84 = varg_r3;
  unk_805F88 = a5;
  unk_805F8C = a6;
  unk_805F90 = a7;
  unk_805F94 = a8;
  if ( (unsigned __int8)varg_r0 != 81 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -1;
    }

    snprintf(
      s,
      2048u,
      "%s: config_parameter.token_type != 0x%x, it is 0x%x\n",
      "bitmain_c5_init",
      81,
      (unsigned __int8)varg_r0);
    v11 = -1;
    applog(7, s, 0);
    return v11;
  }

  v19 = &config_parameter;
  v20 = 255;
  v21 = 255;
  for ( i = 81; ; i = v23 )
  {
    v24 = &_PRETTY_FUNCTION___14958[v20 ^ i];
    v20 = (unsigned __int8)v24[1960] ^ v21;
    v21 = (unsigned __int8)v24[2216];
    if ( &unk_805F95 == (_UNKNOWN *)v19 )
    {
      break;
    }

    v23 = (unsigned __int8)*++v19;
  }

  v25 = v20 | (v21 << 8);
  if ( (unsigned __int16)word_805F96 != v25 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -2;
    }

    v11 = -2;
    snprintf(
      s,
      2048u,
      "%s: config_parameter.crc = 0x%x, but we calculate it as 0x%x\n",
      "bitmain_c5_init",
      (unsigned __int16)word_805F96,
      v25);
    applog(7, s, 0);
    return v11;
  }

  v11 = check_pool_worker();
  if ( v11 )
  {
    return v11;
  }

  v11 = check_pool_for_validation();
  if ( v11 )
  {
    return v11;
  }

  bitmain_axi_init();
  read_nonce_reg_id = (int)calloc(1u, 64u);
  v11 = thr_info_create(read_nonce_reg_id, 0, get_nonce_and_register);
  if ( v11 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -5;
    }

    v11 = -5;
    snprintf(s, 2048u, "%s: create thread for get nonce and register from FPGA failed\n", "bitmain_c5_init");
    applog(7, s, 0);
    return v11;
  }

  pthread_detach(*(_DWORD *)(read_nonce_reg_id + 12));
  if ( opt_fixed_freq )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v80 = fopen(log_file, "a+");
      v81 = v80;
      if ( v80 )
      {
        fprintf(
          v80,
          "%s:%d:%s: config voltage = %d, freq = %d\n",
          "driver-btm-c5.c",
          12376,
          "bitmain_c5_init",
          opt_bitmain_c5_voltage,
          (unsigned __int16)word_805F84);
      }

      fclose(v81);
    }

    if ( opt_bitmain_c5_voltage >= 1000 )
    {
      ((void (*)(void))set_fixed_voltage)();
    }
  }

  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  set_reset_allhashboard(1);
  if ( (byte_805F7C & 1) != 0 )
  {
    set_QN_write_data_command(-2139062257);
    sleep(2u);
    if ( is_certification )
    {
      v49 = dev;
      *(_BYTE *)(dev + 21500) = 20;
      *(_DWORD *)(v49 + 4) = 655400;
      set_fan_control(655400);
    }
    else
    {
      v87 = dev;
      *(_BYTE *)(dev + 21500) = 100;
      *(_DWORD *)(v87 + 4) = 3276800;
      set_fan_control(3276800);
    }
  }

  read_fpga_id(FPGA_ID_str);
  if ( (unsigned int)log_level > 3 )
  {
    v59 = fopen(log_file, "a+");
    streama = v59;
    if ( v59 )
    {
      fprintf(v59, "%s:%d:%s: miner ID : %s\n", "driver-btm-c5.c", 12424, "bitmain_c5_init", FPGA_ID_str);
    }

    fclose(streama);
  }

  hardware_version = get_hardware_version();
  v34 = BYTE1(hardware_version);
  v35 = (unsigned __int8)hardware_version;
  stream = (FILE *)(HIWORD(hardware_version) & 0x7FFF);
  v36 = is7007_ctrl_board;
  v37 = v34;
  fpga_version = v35;
  fpga_major_version = v37;
  pcb_version = (int)stream;
  if ( is7007_ctrl_board == -1 )
  {
    isC5_Board();
    v36 = is7007_ctrl_board;
    v35 = fpga_version;
    v37 = fpga_major_version;
    stream = (FILE *)pcb_version;
  }

  if ( v36 == 1 )
  {
    sprintf(g_miner_version, "%d.%d.%d.%d", v35 + ((v37 - 176) << 8), stream, 1, 3);
  }
  else
  {
    sprintf(g_miner_version, "%d.%d.%d.%d", v35 + ((v37 - 197) << 8), stream, 1, 3);
  }

  set_reset_allhashboard(1);
  v38 = PHY_MEM_NONCE2_JOBID_ADDRESS;
  *(_BYTE *)(dev + 21551) = 26;
  set_nonce2_and_job_id_store_address(v38);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  if ( is_certification )
  {
    sleep(1u);
    v39 = dev;
    *(_DWORD *)(dev + 4) = 655400;
    v40 = 0;
    *(_BYTE *)(v39 + 21500) = 20;
    set_fan_control(655400);
    v41 = dev;
    *(_BYTE *)(dev + 21570) = 20;
    v42 = v41;
    do
    {
      if ( *(_DWORD *)(v42 + 4 * (v40 + 2)) == 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        disable_pic_dac((unsigned __int8)v40);
        pthread_mutex_unlock(&iic_mutex);
        v42 = dev;
      }

      ++v40;
    }
    while ( v40 != 16 );

    v50 = 0;
    v51 = v42;
    for ( j = dev; ; v51 = j )
    {
      if ( *(_DWORD *)(v51 + 4 * (v50 + 2)) )
      {
        v52 = 0;
        v53 = 0;
        v54 = v51 + 136 * v50;
        *(_BYTE *)(v51 + v50 + 21484) = 84;
        do
        {
          v55 = v54 + v52 + v53;
          if ( (v53 & 7) == 0 )
          {
            ++v52;
            *(_BYTE *)(v55 + 19196) = 32;
          }

          v56 = (v50 << 7) + v53 + 351;
          v57 = v54 + v52 + v53++;
          v58 = v51 + 8 * v56;
          *(_BYTE *)(v57 + 19196) = 111;
          *(_DWORD *)(v58 + 4) = 0;
          *(_DWORD *)(v58 + 8) = 0;
        }
        while ( v53 != 84 );

        *(_BYTE *)(v54 + v52 + 19280) = 0;
      }
      else
      {
        *(_BYTE *)(v51 + v50 + 21484) = 0;
      }

      if ( ++v50 == 16 )
      {
        break;
      }
    }

    sleep(2u);
    return v11;
  }

  v43 = dev;
  v184 = 0;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v43 + 4) = 3276800;
  v182 = 0;
  set_fan_control(3276800);
  while ( 1 )
  {
    check_fan_beforeInit();
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "Max fan speed: %d, Min fan speed: %d", *(_DWORD *)(dev + 21504), *(_DWORD *)(dev + 21508));
      applog(5, s, 0);
    }

    v44 = dev;
    if ( *(unsigned __int8 *)(dev + 21502) > 1u && *(_DWORD *)(dev + 21508) >= 2000u )
    {
      break;
    }

    v45 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(v44 + 4 * (v45 + 2)) == 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        dsPIC33EP16GS202_reset_pic((unsigned __int8)v45);
        pthread_mutex_unlock(&iic_mutex);
      }

      if ( ++v45 == 16 )
      {
        break;
      }

      v44 = dev;
    }

    if ( !v182 && (unsigned int)log_level > 3 )
    {
      v47 = fopen(log_file, "a+");
      v48 = v47;
      if ( v47 )
      {
        fprintf(v47, "%s:%d:%s: Checking fans...\n", "driver-btm-c5.c", 12581, "bitmain_c5_init");
      }

      fclose(v48);
    }

    v46 = ++v184 > 100;
    if ( (int)RestartNum > 0 )
    {
      v46 = 0;
    }

    if ( v46 )
    {
      *(_DWORD *)s = &unk_313A46;
      saveSearchFailedFlagInfo(s);
      system("reboot");
    }

    v182 = 1;
    cgsleep_ms(1000);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(s, "Fan ok!");
    applog(5, s, 0);
  }

  v179 = (FILE *)lowest_testOK_temp;
  v183 = 1;
  v60 = 0;
  v61 = &chain_voltage_value;
  v62 = 7375572;
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v60 + 2)) != 1 )
    {
      v63 = (unsigned __int8 *)(v62 + 128);
      goto LABEL_x8E9C;
    }

    pthread_mutex_lock(&iic_mutex);
    dsPIC33EP16GS202_reset_pic((unsigned __int8)v60);
    jump_to_app_CheckAndRestorePIC_T9_18(v60);
    if ( !opt_fixed_freq )
    {
      bytes_part_7 = AT24C02_read_bytes_part_7(0, (_BYTE *)v62, v60, 128);
      v65 = *v8;
      if ( (unsigned int)*v8 > 3 )
      {
        v78 = fopen(log_file, "a+");
        v79 = v78;
        if ( v78 )
        {
          fprintf(v78, "%s:%d:%s: Chain[%d] read_freq_badcores : ", "driver-btm-c5.c", 13034, "bitmain_c5_init", v60);
        }

        bytes_part_7 = fclose(v79);
        v65 = *v8;
      }

      v63 = (unsigned __int8 *)(v62 + 128);
      v66 = (unsigned __int8 *)v62;
      do
      {
        if ( v65 > 3 )
        {
          v67 = fopen(log_file, "a+");
          v68 = v67;
          if ( v67 )
          {
            v185 = v67;
            fprintf(v67, "0x%02x ", *v66, v67);
            v68 = v185;
          }

          bytes_part_7 = fclose(v68);
          v65 = *v8;
        }

        ++v66;
      }
      while ( v66 != v63 );

      if ( v65 > 3 )
      {
        v158 = fopen(log_file, "a+");
        v159 = v158;
        if ( v158 )
        {
          fputc(10, v158);
        }

        bytes_part_7 = fclose(v159);
        if ( !opt_economic_mode )
        {
          goto LABEL_x8FEA;
        }

        if ( (unsigned int)*v8 > 3 )
        {
          v160 = fopen(log_file, "a+");
          v161 = v160;
          if ( v160 )
          {
            fprintf(v160, "%s:%d:%s: S11 USE LOW POWER MODE!\n", "driver-btm-c5.c", 13043, "bitmain_c5_init");
          }

          fclose(v161);
        }
      }

      else if ( !opt_economic_mode )
      {
LABEL_x8FEA:
        if ( !opt_fixed_freq )
        {
          if ( *(_BYTE *)v62 == 125 )
          {
            v69 = (unsigned int)*v8 > 3;
            *v61 = 5 * *(unsigned __int8 *)(v62 + 1);
            if ( v69 )
            {
              v167 = fopen(log_file, "a+");
              v168 = v167;
              if ( v167 )
              {
                fprintf(
                  v167,
                  "%s:%d:%s: Chain[J%d] has backup chain_voltage=%d\n",
                  "driver-btm-c5.c",
                  13073,
                  "bitmain_c5_init",
                  v183,
                  *v61);
              }

              bytes_part_7 = fclose(v168);
            }

            if ( !opt_economic_mode )
            {
              goto LABEL_x92EA;
            }

            if ( is7007_ctrl_board == -1 )
            {
              bytes_part_7 = isC5_Board();
            }

            if ( is7007_ctrl_board == 1 )
            {
              v169 = (double)(int)*v61 / 100.0 + 0.18;
              set_fixed_voltage(bytes_part_7);
            }
            else
            {
LABEL_x92EA:
              v86 = (double)(int)*v61 / 100.0;
              set_fixed_voltage(bytes_part_7);
            }
          }

          v69 = (unsigned int)*v8 > 3;
          ENABLE_LIMIT_ON_SINGLE_BOARD = 1;
          if ( v69 )
          {
            v82 = fopen(log_file, "a+");
            v83 = v82;
            if ( v82 )
            {
              fprintf(
                v82,
                "%s:%d:%s: S9+: use voltage limit rules on single board!\n",
                "driver-btm-c5.c",
                13084,
                "bitmain_c5_init");
            }

            fclose(v83);
            v69 = (unsigned int)*v8 > 3;
            v179->_flags = 60;
            if ( v69 )
            {
              v84 = fopen(log_file, "a+");
              v85 = v84;
              if ( v84 )
              {
                fprintf(
                  v84,
                  "%s:%d:%s: S9+ fix Chain[J%d] test patten OK temp=%d\n",
                  "driver-btm-c5.c",
                  13088,
                  "bitmain_c5_init",
                  v183,
                  v179->_flags);
              }

              fclose(v85);
            }
          }
          else
          {
            v179->_flags = 60;
          }
        }

        goto LABEL_x8EF0;
      }

      v162 = *(_DWORD *)(v62 + 112);
      v186 = v8;
      v163 = 0;
      *(_BYTE *)(v62 + 1) = *(_BYTE *)(v62 + 90);
      v164 = v62 + 1;
      *(_DWORD *)(v62 + 86) = v162;
      do
      {
        v165 = (char *)&unk_707D98 + 128 * v60 + (v163 >> 2);
        v166 = 2 * (v163++ & 3);
        bytes_part_7 = get_pll_index_for_lowpower_mode(((int)(unsigned __int8)v165[3479] >> v166) & 3);
        *(_BYTE *)++v164 = bytes_part_7;
      }
      while ( v163 != 84 );

      v8 = v186;
      goto LABEL_x8FEA;
    }

    v63 = (unsigned __int8 *)(v62 + 128);

LABEL_x8EF0:
    pthread_mutex_unlock(&iic_mutex);

LABEL_x8E9C:
    ++v60;
    v62 = (int)v63;
    ++v61;
    ++v183;
    v179 = (FILE *)((char *)v179 + 4);
  }
  while ( v60 != 16 );

  pic_heart_beat = (int)calloc(1u, 64u);
  if ( thr_info_create(pic_heart_beat, 0, pic_heart_beat_func) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(s, 2048u, "%s: create thread error for pic_heart_beat_func\n", "bitmain_c5_init");
      goto LABEL_x8F68;
    }

    return -6;
  }

  v70 = 0;
  pthread_detach(*(_DWORD *)(pic_heart_beat + 12));
  inited = init_exist_chain_table();
  v72 = power_init(inited);
  power_tuning(v72);
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v70 + 2)) == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      chain_voltage_pic[v70] = write_EEPROM_iic(1, 1, 144, v70, 0);
      enable_pic_dac((unsigned __int8)v70);
      pthread_mutex_unlock(&iic_mutex);
    }

    ++v70;
  }
  while ( v70 != 16 );

  if ( !opt_fixed_freq )
  {
    goto LABEL_x90DC;
  }

  v148 = chain_voltage_pic;
  v149 = 0;
  v150 = &chain_voltage_value;
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v149 + 2)) == 1 )
    {
      if ( is_using_voltage_from_config )
      {
        *v150 = opt_bitmain_c5_voltage;
      }
      else
      {
        *v150 = 860;
      }

      v69 = (unsigned int)*v8 > 3;
      *v148 = (unsigned int)(364.0704 / ((double)(int)*v150 * 4.75 / 100.0 - 32.79) - 30.72);
      if ( v69 )
      {
        v151 = fopen(log_file, "a+");
        formatd = (char *)v151;
        if ( v151 )
        {
          fprintf(
            v151,
            "%s:%d:%s: Fix freq=%d Chain[%d] voltage_pic=%d value=%d\n",
            "driver-btm-c5.c",
            13295,
            "bitmain_c5_init",
            (unsigned __int16)word_805F84,
            v149,
            *v148,
            *v150);
        }

        fclose((FILE *)formatd);
      }
    }

    ++v149;
    ++v148;
    ++v150;
  }
  while ( v149 != 16 );

  if ( !opt_fixed_freq )
  {
LABEL_x90DC:
    v73 = 0;
    cgsleep_ms(100);
    v74 = chain_voltage_pic;
    v75 = 1;
    v76 = &chain_voltage_value;
    do
    {
      if ( *(_DWORD *)(dev + 4 * (v73 + 2)) == 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        v77 = (int)((364.0704 / ((double)*v74 + 30.72) + 32.79) * 100.0 / 4.75);
        if ( (unsigned int)*v8 > 3 )
        {
          v157 = fopen(log_file, "a+");
          v181 = v157;
          if ( v157 )
          {
            fprintf(
              v157,
              "%s:%d:%s: Chain[J%d] orignal chain_voltage_pic=%d value=%d\n",
              "driver-btm-c5.c",
              13315,
              "bitmain_c5_init",
              v75,
              *v74,
              10 * (v77 / 10));
          }

          fclose(v181);
        }

        if ( chain_pic_buf[128 * v73] == 125 && *v76 != 10 * (v77 / 10) )
        {
          v152 = (unsigned __int8)(unsigned int)(364.0704 / ((double)(int)*v76 * 4.75 / 100.0 - 32.79) - 30.72);
          if ( (unsigned int)*v8 > 3 )
          {
            v156 = fopen(log_file, "a+");
            v180 = v156;
            if ( v156 )
            {
              fprintf(
                v156,
                "%s:%d:%s: Chain[J%d] will use backup chain_voltage_pic=%d [%d]\n",
                "driver-btm-c5.c",
                13332,
                "bitmain_c5_init",
                v75,
                *v76,
                v152);
            }

            fclose(v180);
          }

          v153 = *v8;
          *v74 = v152;
          if ( v153 > 3 )
          {
            v154 = fopen(log_file, "a+");
            v155 = v154;
            if ( v154 )
            {
              fprintf(
                v154,
                "%s:%d:%s: Chain[J%d] get working chain_voltage_pic=%d\n",
                "driver-btm-c5.c",
                13342,
                "bitmain_c5_init",
                v75,
                *v74);
            }

            fclose(v155);
          }
        }

        pthread_mutex_unlock(&iic_mutex);
      }

      ++v73;
      ++v75;
      ++v74;
      ++v76;
    }
    while ( v73 != 16 );

    cgsleep_ms(1000);
  }

  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  v88 = sleep(1u);
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control(v88);
    set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  v90 = 0;
  *(_BYTE *)(dev + 21548) = 114;
  format = 1;
  check_asic_reg(0);
  cgsleep_ms(10);
  do
  {
    v91 = dev;
    if ( *(_DWORD *)(dev + 4 * (v90 + 2)) == 1 )
    {
      if ( (unsigned int)*v8 > 3 )
      {
        v96 = fopen(log_file, "a+");
        v97 = v96;
        if ( v96 )
        {
          fprintf(
            v96,
            "%s:%d:%s: Chain[J%d] has %d asic\n",
            "driver-btm-c5.c",
            13433,
            "bitmain_c5_init",
            format,
            *(unsigned __int8 *)(dev + v90 + 21484));
        }

        fclose(v97);
        v91 = dev;
      }

      v92 = v91 + v90;
      if ( *(_BYTE *)(v91 + v90 + 21484) != 84 )
      {
        v93 = 6;
        while ( 1 )
        {
          *(_BYTE *)(v92 + 21484) = 0;
          set_reset_hashboard(v90, 1);
          pthread_mutex_lock(&iic_mutex);
          disable_pic_dac((unsigned __int8)v90);
          pthread_mutex_unlock(&iic_mutex);
          sleep(1u);
          pthread_mutex_lock(&iic_mutex);
          enable_pic_dac((unsigned __int8)v90);
          pthread_mutex_unlock(&iic_mutex);
          sleep(2u);
          set_reset_hashboard(v90, 0);
          sleep(1u);
          check_asic_reg_oneChain(v90, 0);
          if ( (unsigned int)*v8 > 3 )
          {
            v94 = fopen(log_file, "a+");
            v95 = v94;
            if ( v94 )
            {
              fprintf(
                v94,
                "%s:%d:%s: retry Chain[J%d] has %d asic\n",
                "driver-btm-c5.c",
                13461,
                "bitmain_c5_init",
                format,
                *(unsigned __int8 *)(dev + v90 + 21484));
            }

            fclose(v95);
          }

          v92 = dev + v90;
          if ( *(_BYTE *)(dev + v90 + 21484) == 84 )
          {
            break;
          }

          if ( !--v93 )
          {
            *(_BYTE *)(v92 + 21484);
            if ( !*(_BYTE *)(v92 + 21484) )
            {
              *(_DWORD *)(dev + 4 * (v90 + 2)) = 0;
            }

            break;
          }
        }
      }
    }

    ++v90;
    ++format;
  }
  while ( v90 != 16 );

  software_set_address();
  cgsleep_ms(10);
  if ( (byte_805F7C & 8) != 0 )
  {
    v98 = (unsigned __int16)word_805F84;
    *(_WORD *)(dev + 21571) = word_805F84;
    set_frequency(v98);
    sprintf((char *)(dev + 21573), "%u", *(unsigned __int16 *)(dev + 21571));
  }

  cgsleep_ms(10);
  v99 = dev;
  v100 = (unsigned __int8)byte_805F82;
  v101 = (unsigned __int8)opt_debug;
  v102 = ((unsigned __int8)byte_805F7C >> 1) & 1;
  *(_BYTE *)(dev + 21569) = (byte_805F7C & 2) != 0;
  *(_BYTE *)(v99 + 21570) = v100;
  if ( v101 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: fan_eft : %d  fan_pwm : %d\n", "bitmain_c5_init", (unsigned __int8)v102, v100);
      v101 = applog(7, s, 0);
    }
  }

  if ( (byte_805F7C & 2) != 0 && (v101 = (unsigned __int8)byte_805F82, (unsigned __int8)byte_805F82 <= 100u) )
  {
    set_PWM((unsigned __int8)byte_805F82);
  }
  else
  {
    set_PWM_according_to_temperature(v101, v100);
  }

  if ( (byte_805F7C & 4) != 0 )
  {
    if ( word_805F8A )
    {
      *(_DWORD *)(dev + 72) = HIBYTE(word_805F8A) + 1000 * (unsigned __int8)word_805F8A;
    }
    else
    {
      v147 = 90
           * (*(unsigned __int8 *)(dev + 21549)
            * (16777216
             / calculate_core_number(*(unsigned __int8 *)(dev + 21548)))
            / *(unsigned __int16 *)(dev + 21571))
           / 100;
      *(_DWORD *)(dev + 72) = v147;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "dev->timeout = %d\n", v147);
          applog(7, s, 0);
        }
      }
    }

    if ( *(_DWORD *)(dev + 72) > 131071u )
    {
      *(_DWORD *)(dev + 72) = 131071;
    }
  }

  init_uart_baud();
  v103 = 0;
  cgsleep_ms(10);
  v104 = dev;
  do
  {
    if ( *(_DWORD *)(v104 + 4 * (v103 + 2)) == 1 && *(_BYTE *)(v104 + v103 + 21484) == 84 )
    {
      calibration_sensor_offset(152, v103);
      cgsleep_ms(10);
      v104 = dev;
    }

    ++v103;
  }
  while ( v103 != 16 );

  set_time_out_control((*(_DWORD *)(v104 + 72) / 10u) & 0x1FFFF | 0x80000000);
  v105 = dev;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v105 + 4) = 3276800;
  set_fan_control(3276800);
  if ( !opt_fixed_freq && !is_scan_based_on_domain )
  {
    v108 = dev;
    v109 = v8;
    v110 = 0;
    formatb = chain_voltage_pic;
    while ( 2 )
    {
      if ( !*(_DWORD *)(v108 + 4 * (v110 + 2)) )
      {
        goto LABEL_x9820;
      }

      v111 = v108 + 4;
      v112 = 0;
      do
      {
        v113 = *(_DWORD *)(v111 + 4);
        v111 += 4;
        if ( v113 == 1 )
        {
          ++v112;
        }
      }
      while ( v108 + 68 != v111 );

      if ( v112 <= 3 )
      {
        goto LABEL_x9820;
      }

      v114 = 10 * ((int)((364.0704 / ((double)(unsigned __int8)*formatb + 30.72) + 32.79) * 100.0 / 4.75) / 10);
      if ( ENABLE_LIMIT_ON_SINGLE_BOARD )
      {
        GetRealBoardRate(v110);
        if ( (unsigned int)*v109 <= 3 )
        {
          goto LABEL_x9812;
        }

        v115 = fopen(log_file, "a+");
        if ( v115 )
        {
          RealBoardRate = GetRealBoardRate(v110);
          fprintf(
            v115,
            "%s:%d:%s: single board rate=%d voltage limit=%d on chain[%d]\n",
            "driver-btm-c5.c",
            13663,
            "bitmain_c5_init",
            RealBoardRate,
            930,
            v110);
        }
      }
      else
      {
        if ( opt_economic_mode )
        {
          GetTotalRate_part_12();
        }

        if ( (unsigned int)*v109 <= 3 )
        {
LABEL_x9812:
          if ( v114 > 930 )
          {
            if ( (unsigned int)*v109 > 3 )
            {
              v141 = fopen(log_file, "a+");
              v142 = v141;
              if ( v141 )
              {
                fprintf(
                  v141,
                  "%s:%d:%s: will set the voltage limited on chain[%d], change voltage=%d\n",
                  "driver-btm-c5.c",
                  13723,
                  "bitmain_c5_init",
                  v110,
                  930);
              }

              fclose(v142);
              if ( (unsigned int)*v109 > 3 )
              {
                v143 = fopen(log_file, "a+");
                v144 = v143;
                if ( v143 )
                {
                  fprintf(
                    v143,
                    "%s:%d:%s: now set pic voltage=%d on chain[%d]\n",
                    "driver-btm-c5.c",
                    13726,
                    "bitmain_c5_init",
                    1,
                    v110);
                }

                fclose(v144);
              }
            }

            v108 = dev;
            *formatb = 1;
          }
          else
          {
            v108 = dev;
          }

LABEL_x9820:
          ++v110;
          ++formatb;
          if ( v110 == 16 )
          {
            v8 = v109;
            goto LABEL_x96BE;
          }

          continue;
        }

        v115 = fopen(log_file, "a+");
        if ( v115 )
        {
          if ( opt_economic_mode )
          {
            TotalRate_part_12 = GetTotalRate_part_12();
          }
          else
          {
            TotalRate_part_12 = ideal_total_hash_rate;
          }

          fprintf(
            v115,
            "%s:%d:%s: miner rate=%d voltage limit=%d on chain[%d]\n",
            "driver-btm-c5.c",
            13669,
            "bitmain_c5_init",
            TotalRate_part_12,
            930,
            v110);
        }
      }

      break;
    }

    fclose(v115);
    if ( (unsigned int)*v109 > 3 )
    {
      v117 = fopen(log_file, "a+");
      v118 = v117;
      if ( v117 )
      {
        fprintf(
          v117,
          "%s:%d:%s: get PIC voltage=%d on chain[%d], check: must be < %d\n",
          "driver-btm-c5.c",
          13700,
          "bitmain_c5_init",
          v114,
          v110,
          930);
      }

      fclose(v118);
    }

    goto LABEL_x9812;
  }

LABEL_x96BE:
  for ( k = 0; k != 16; ++k )
  {
    if ( *(_DWORD *)(dev + 4 * (k + 2)) == 1 )
    {
      if ( is_scan_based_on_domain )
      {
        if ( (unsigned int)*v8 > 3 )
        {
          v107 = fopen(log_file, "a+");
          formata = (char *)v107;
          if ( v107 )
          {
            fprintf(v107, "%s:%d:%s: open core three times\n", "driver-btm-c5.c", 13763, "bitmain_c5_init");
          }

          fclose((FILE *)formata);
        }

        open_core_one_chain(k, 1);
        sleep(2u);
        open_core_one_chain(k, 1);
        sleep(2u);
      }

      open_core_one_chain(k, 1);
      sleep(1u);
    }
  }

  set_working_voltage();
  v119 = 0;
  set_time_out_control((*(_DWORD *)(dev + 72) / 10u) & 0x1FFFF | 0x80000000);
  formatc = (char *)v8;
  do
  {
    v120 = dev;
    if ( *(_DWORD *)(dev + 4 * (v119 + 2)) == 1 && *(char *)(dev + v119 + 1112) > 0 )
    {
      v121 = 0;
      v122 = 8 * v119;
      v123 = *(_DWORD *)(dev + 4 * (v119 + 2));
      v124 = 0;
      do
      {
        set_baud_with_addr(*(_BYTE *)(v120 + 21551), 0, *(_BYTE *)(v120 + v122 + v121 + 1256), v119, v123, 0, v123);
        ++v124;
        v125 = *(unsigned __int8 *)(v121 + dev + v122 + 1256);
        v121 = v124;
        check_asic_reg_with_addr(28, v125, v119);
        v120 = dev;
      }
      while ( v124 < *(char *)(dev + v119 + 1112) );
    }

    ++v119;
  }
  while ( v119 != 16 );

  if ( *(_DWORD *)formatc > 3u )
  {
    v145 = fopen(log_file, "a+");
    v146 = v145;
    if ( v145 )
    {
      fprintf(v145, "%s:%d:%s: start thread for read temp\n", "driver-btm-c5.c", 13966, "bitmain_c5_init");
    }

    fclose(v146);
  }

  read_temp_id = (int)calloc(1u, 64u);
  if ( thr_info_create(read_temp_id, 0, read_temp_func) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      v11 = -7;
      snprintf(s, 2048u, "%s: create thread for read temp\n", "bitmain_c5_init");
      applog(7, s, 0);
    }
    else
    {
      return -7;
    }
  }
  else
  {
    pthread_detach(*(_DWORD *)(read_temp_id + 12));
    if ( !opt_fixed_freq )
    {
      opt_pre_heat = 0;
    }

    set_asic_ticket_mask(ticket_mask);
    set_hcnt(0);
    set_sno(0);
    cgsleep_ms(10);
    if ( opt_multi_version )
    {
      set_time_out_control((*(_DWORD *)(dev + 72) * opt_multi_version) & 0x1FFFF | 0x80000000);
    }
    else
    {
      set_time_out_control(*(_DWORD *)(dev + 72) & 0x1FFFF | 0x80000000);
    }

    check_system_work_id = (int)calloc(1u, 64u);
    v11 = thr_info_create(check_system_work_id, 0, check_system_work);
    if ( v11 )
    {
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        return -6;
      }

      snprintf(s, 2048u, "%s: create thread for check system\n", "bitmain_c5_init");

LABEL_x8F68:
      v11 = -6;
      applog(7, s, 0);
    }
    else
    {
      pthread_detach(*(_DWORD *)(check_system_work_id + 12));
      v126 = dev;
      v127 = 0;
      v128 = dev + 4;
      do
      {
        v129 = *(_DWORD *)(v128 + 4);
        v128 += 4;
        if ( v129 )
        {
          v130 = *(unsigned __int8 *)(v126 + v127 + 21484);
          if ( *(_BYTE *)(v126 + v127 + 21484) )
          {
            v131 = 0;
            v132 = v127 << 7;
            v133 = 0;
            v134 = v126 + 136 * v127;
            v171 = v127;
            do
            {
              if ( (v133 & 7) == 0 )
              {
                LOBYTE(v127) = 32;
              }

              v135 = v134 + v131 + v133;
              if ( (v133 & 7) == 0 )
              {
                ++v131;
                *(_BYTE *)(v135 + 19196) = v127;
              }

              v136 = v132 + v133 + 351;
              v137 = v134 + v131 + v133++;
              v138 = v126 + 8 * v136;
              LOBYTE(v127) = 111;
              *(_BYTE *)(v137 + 19196) = 111;
              *(_DWORD *)(v138 + 4) = 0;
              *(_DWORD *)(v138 + 8) = 0;
            }
            while ( v133 != v130 );

            v127 = v171;
          }
          else
          {
            v131 = *(unsigned __int8 *)(v126 + v127 + 21484);
          }

          *(_BYTE *)(v131 + v130 + v126 + 136 * v127 + 19196) = 0;
        }

        ++v127;
      }
      while ( v127 != 16 );

      cgtime(&tv_send_job, 16);
      cgtime(&tv_send, v139);
      startCheckNetworkJob = 1;
      setStartTimePoint();
    }
  }

  return v11;
}
