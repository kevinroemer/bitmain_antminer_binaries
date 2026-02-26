int __cdecl bitmain_c5_init(init_config config)
{
  _BOOL4 v1; // r0
  const char *v3; // r7
  unsigned int v4; // lr
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int *v9; // r7
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r1
  int v16; // r3
  int v17; // r0
  init_config *i; // r2
  int version; // t1
  const char *v20; // r3
  int v21; // r1
  int v22; // r9
  int v23; // r8
  unsigned int hardware_version; // r0
  unsigned int v25; // r0
  char *v26; // r11
  char *v27; // r0
  int v28; // r11
  int v29; // r8
  unsigned int v30; // r10
  int v31; // r6
  uint64_t *v32; // r12
  int v33; // r3
  int v34; // r8
  int v35; // r9
  uint64_t *v36; // r6
  uint64_t *v37; // r3
  int v38; // lr
  int v39; // r2
  int v40; // r12
  int v41; // r9
  int v42; // r8
  int v43; // r10
  int v44; // r9
  int v45; // r8
  int v46; // r11
  int v47; // r3
  int j; // r10
  int frequency; // r2
  int v50; // r1
  int k; // r8
  int v52; // r2
  int v53; // r8
  int v54; // r10
  int fan_pwm_percent; // r3
  _BOOL4 v56; // r0
  int v57; // r1
  char *v58; // r2
  all_parameters *v59; // r8
  unsigned int timeout; // r3
  int v61; // r8
  all_parameters *v62; // r3
  int v63; // r11
  all_parameters *v64; // r0
  all_parameters *v65; // r1
  all_parameters *v66; // lr
  signed int v67; // r2
  int v68; // r4
  int v69; // r10
  all_parameters *v70; // r3
  int v71; // r8
  int v72; // r12
  uint16_t v73; // r0
  int v74; // r0
  _BOOL4 v75; // r2
  unsigned int dhash_acc_control; // r0
  int v77; // lr
  double v78; // d7
  int v79; // r3
  unsigned __int8 v80; // r1
  unsigned __int8 v81; // r0
  int v82; // r9
  all_parameters *v83; // r7
  all_parameters *v84; // r11
  int v85; // lr
  int v86; // r4
  int v87; // r3
  char *v88; // r6
  char *v89; // r0
  char *v90; // r0
  int v91; // r2
  int v92; // r0
  _WORD *v93; // r2
  int v94; // r10
  all_parameters *v95; // r11
  unsigned int v96; // r3
  int v97; // r4
  all_parameters *v98; // r11
  unsigned int v99; // r3
  int new_T9_PLUS_chainIndex; // [sp+4h] [bp-974h]
  unsigned int seconds; // [sp+1Ch] [bp-95Ch]
  int v102; // [sp+20h] [bp-958h]
  int v103; // [sp+20h] [bp-958h]
  int v104; // [sp+24h] [bp-954h]
  int v105; // [sp+30h] [bp-948h]
  sysinfo si; // [sp+34h] [bp-944h] BYREF
  char logstr[256]; // [sp+74h] [bp-904h] BYREF
  char tmp42[2052]; // [sp+174h] [bp-804h] BYREF

  saveRestartNum(2);
  saveRebootTestNum(0);
  clearInitLogFile();
  v1 = isC5_Board();
  isC5_CtrlBoard = v1;
  if ( v1 )
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    strcpy(logstr, "This is C5 board.\n");
  }
  else
  {
    sysinfo_0(&si);
    if ( si.totalram > 1000000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
      strcpy(logstr, "Detect 1GB control board of XILINX\n");
    }
    else
    {
      if ( si.totalram <= 500000000 )
      {
        v3 = "Detect 256MB control board of XILINX\n";
      }
      else
      {
        v3 = "Detect 512MB control board of XILINX\n";
      }

      if ( si.totalram <= 500000000 )
      {
        v4 = 251658240;
      }
      else
      {
        v4 = 520093696;
      }

      v5 = *(_DWORD *)v3;
      v6 = *((_DWORD *)v3 + 1);
      v7 = *((_DWORD *)v3 + 2);
      v8 = *((_DWORD *)v3 + 3);
      v9 = (int *)(v3 + 16);
      PHY_MEM_NONCE2_JOBID_ADDRESS = v4;
      *(_DWORD *)logstr = v5;
      *(_DWORD *)&logstr[4] = v6;
      *(_DWORD *)&logstr[8] = v7;
      *(_DWORD *)&logstr[12] = v8;
      v10 = *v9;
      v11 = v9[1];
      v12 = v9[2];
      v13 = v9[3];
      v9 += 4;
      *(_DWORD *)&logstr[16] = v10;
      *(_DWORD *)&logstr[20] = v11;
      *(_DWORD *)&logstr[24] = v12;
      *(_DWORD *)&logstr[28] = v13;
      v14 = v9[1];
      *(_DWORD *)&logstr[32] = *v9;
      *(_WORD *)&logstr[36] = v14;
    }
  }

  writeInitLogFile(logstr);
  strcpy(logstr, "Miner Type = T9+\n");
  writeInitLogFile(logstr);
  config_parameter = config;
  if ( config.token_type != 81 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -1;
    }

    snprintf(
      tmp42,
      2048u,
      "%s: config_parameter.token_type != 0x%x, it is 0x%x\n",
      "bitmain_c5_init",
      81,
      config.token_type);
    applog(7, tmp42, 0);
    return -1;
  }

  v15 = 255;
  v16 = 81;
  v17 = 255;
  for ( i = &config_parameter; ; i = (init_config *)((char *)i + 1) )
  {
    v20 = &_PRETTY_FUNCTION___14401[v16 ^ v17];
    v17 = v15 ^ *((unsigned __int8 *)v20 + 1976);
    v15 = *((unsigned __int8 *)v20 + 2232);
    if ( i == (init_config *)((char *)&config_parameter.chain_max_freq + 1) )
    {
      break;
    }

    version = i->version;
    v16 = version;
  }

  v21 = v17 | (v15 << 8);
  if ( config_parameter.crc != v21 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -2;
    }

    snprintf(
      tmp42,
      2048u,
      "%s: config_parameter.crc = 0x%x, but we calculate it as 0x%x\n",
      "bitmain_c5_init",
      config_parameter.crc,
      v21);
    applog(7, tmp42, 0);
    return -2;
  }

  read_nonce_reg_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_nonce_reg_id, nullptr, (void *(*)(void *))get_nonce_and_register, read_nonce_reg_id) )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -5;
    }

    snprintf(tmp42, 2048u, "%s: create thread for get nonce and register from FPGA failed\n", "bitmain_c5_init");
    applog(7, tmp42, 0);
    return -5;
  }

  pthread_detach(read_nonce_reg_id->pth);
  bitmain_axi_init();
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  set_reset_allhashboard(1);
  if ( (*((_BYTE *)&config_parameter + 4) & 1) != 0 )
  {
    set_QN_write_data_command(2155905039u);
    sleep(2u);
    set_PWM(100u);
  }

  v22 = 0;
  v23 = 0;
  *axi_fpga_addr = -2147483648;
  hardware_version = get_hardware_version();
  fpga_version = (unsigned __int8)hardware_version;
  pcb_version = HIWORD(hardware_version) & 0x7FFF;
  sprintf(g_miner_version, "%d.%d.%d.%d", (unsigned __int8)hardware_version, pcb_version, 1, 3);
  set_reset_allhashboard(1);
  v25 = PHY_MEM_NONCE2_JOBID_ADDRESS;
  dev->baud = 26;
  set_nonce2_and_job_id_store_address(v25);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  do
  {
    if ( dev->chain_exist[v23] == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      get_hash_board_id_number(v23, hash_board_id[v23]);
      v26 = bin2hex(hash_board_id[v23], 12u);
      v27 = &hash_board_id_string[34 * v22++];
      sprintf(v27, "{\"ID\":\"%s\"},", v26);
      free(v26);
      pthread_mutex_unlock(&iic_mutex);
    }

    ++v23;
  }
  while ( v23 != 16 );

  v28 = 0;
  v29 = 0;
  v30 = -1;
  hash_board_id_string[34 * v22 - 1] = 0;
  v31 = 1;
  do
  {
    if ( dev->chain_exist[v29] != 1 )
    {
      goto LABEL_x37458;
    }

    if ( fpga_version <= 13 )
    {
      seconds = dev->chain_exist[v29];
      pthread_mutex_lock(&iic_mutex);
      v39 = v29 % 3;
      if ( v29 == 3 * (v29 / 3) )
      {
        reset_iic_pic(v29);
        sleep(seconds);
        jump_to_app_CheckAndRestorePIC_T9_18(v29);
        if ( opt_fixed_freq )
        {
          goto LABEL_x374DA;
        }

        read_freq_badcores(v29, chain_pic_buf[3 * (v29 / 3)]);
        v39 = v29 % 3;
      }

      if ( !opt_fixed_freq )
      {
        v40 = 384 * (v29 / 3);
        v41 = 31 * v39;
        if ( *((_BYTE *)&h + v40 + 212) == 125 )
        {
          v79 = 10 * *((unsigned __int8 *)&h + v40 + v41 + 220);
          chain_voltage_value[v28] = v79;
          sprintf(logstr, "Chain[J%d] has backup chain_voltage=%d\n", v31, v79);
          writeInitLogFile(logstr);
          v40 = 384 * (v29 / 3);
        }

        v38 = *((char *)&h + v40 + v41 + 222);
        goto LABEL_x37598;
      }
    }
    else
    {
      if ( v30 > 12 )
      {
        v102 = 0;
        pthread_mutex_lock(&iic_mutex);
        v104 = 0;
      }
      else
      {
        v104 = *(_DWORD *)((char *)&CSWTCH_824 + v28 * 4 - 4);
        v102 = *(_DWORD *)((char *)&CSWTCH_825 + v28 * 4 - 4);
        pthread_mutex_lock(&iic_mutex);
        if ( v30 <= 2 )
        {
          reset_iic_pic(v29);
          jump_to_app_CheckAndRestorePIC_T9_18(v29);
          if ( opt_fixed_freq )
          {
            goto LABEL_x374DA;
          }

          read_freq_badcores(v29, chain_pic_buf[v29]);
          sprintf(logstr, "Chain[%d] read_freq_badcores : ", v29);
          writeInitLogFile(logstr);
          v32 = &h + 16 * v29;
          v33 = v29;
          v105 = v31;
          v34 = 0;
          v35 = v33;
          v36 = v32;
          do
          {
            sprintf(logstr, "0x%02x ", *((unsigned __int8 *)v36 + v34 + 212));
            writeInitLogFile(logstr);
            v34 = (unsigned __int8)(v34 + 1);
          }
          while ( v34 != 128 );

          v31 = v105;
          v29 = v35;
          strcpy(logstr, "\n");
          writeInitLogFile(logstr);
        }
      }

      if ( !opt_fixed_freq )
      {
        v37 = &h + 16 * v104;
        if ( *((_BYTE *)v37 + 212) == 125 )
        {
          v47 = 10 * *((unsigned __int8 *)v37 + 31 * v102 + 220);
          chain_voltage_value[v28] = v47;
          sprintf(logstr, "Chain[J%d] has backup chain_voltage=%d\n", v31, v47);
          writeInitLogFile(logstr);
        }

        v38 = *((char *)&h + 128 * v104 + 31 * v102 + 222);

LABEL_x37598:
        lowest_testOK_temp[v28] = v38;
        sprintf(logstr, "Chain[J%d] test patten OK temp=%d\n", v31, v38);
        writeInitLogFile(logstr);
      }
    }

LABEL_x374DA:
    pthread_mutex_unlock(&iic_mutex);

LABEL_x37458:
    ++v29;
    ++v31;
    ++v28;
    ++v30;
  }
  while ( v29 != 16 );

  pic_heart_beat = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(pic_heart_beat, nullptr, (void *(*)(void *))pic_heart_beat_func, pic_heart_beat) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: create thread error for pic_heart_beat_func\n", "bitmain_c5_init");
      goto LABEL_x376B0;
    }

    return -6;
  }

  v42 = 0;
  v43 = 1;
  pthread_detach(pic_heart_beat->pth);
  while ( 2 )
  {
    if ( dev->chain_exist[v42] == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      chain_voltage_pic[v42] = get_pic_voltage(v42);
      sprintf(logstr, "Chain[J%d] will use voltage=%d [%d] to open core\n", v43, 930, 1);
      writeInitLogFile(logstr);
      if ( fpga_version <= 13 )
      {
        if ( v42 == 3 * (v42 / 3) )
        {
          goto LABEL_x37872;
        }
      }
      else
      {
        if ( (unsigned int)(v42 - 1) > 2 )
        {
          goto LABEL_x37792;
        }

LABEL_x37872:
        set_voltage_T9_18_into_PIC(v42, 1u);
      }

LABEL_x37792:
      pthread_mutex_unlock(&iic_mutex);
    }

    ++v42;
    ++v43;
    if ( v42 != 16 )
    {
      continue;
    }

    break;
  }

  if ( !opt_fixed_freq )
  {
    goto LABEL_x377B0;
  }

  for ( j = 0; j != 16; ++j )
  {
    if ( dev->chain_exist[j] == 1 )
    {
      frequency = config_parameter.frequency;
      if ( config_parameter.frequency <= 649u )
      {
        if ( config_parameter.frequency <= 624u )
        {
          if ( config_parameter.frequency < 600u )
          {
            if ( config_parameter.frequency <= 574u )
            {
              if ( config_parameter.frequency <= 542u )
              {
                v50 = 930;
                if ( config_parameter.frequency >= 516u )
                {
                  v50 = 920;
                }
              }
              else
              {
                v50 = 890;
              }
            }
            else
            {
              v50 = 870;
            }
          }
          else
          {
            v50 = 850;
          }
        }
        else
        {
          v50 = 830;
        }
      }
      else
      {
        v50 = 810;
      }

      chain_voltage_value[j] = v50;
      new_T9_PLUS_chainIndex = (unsigned __int8)(unsigned int)(364.0704 / ((double)v50 * 4.75 / 100.0 - 32.79) - 30.72);
      chain_voltage_pic[j] = new_T9_PLUS_chainIndex;
      sprintf(logstr, "Fix freq=%d Chain[%d] voltage_pic=%d value=%d\n", frequency, j, new_T9_PLUS_chainIndex, v50);
      writeInitLogFile(logstr);
    }
  }

  if ( !opt_fixed_freq )
  {
LABEL_x377B0:
    v44 = 1;
    v45 = 0;
    cgsleep_ms(100);
    do
    {
      if ( dev->chain_exist[v45] == 1 )
      {
        pthread_mutex_lock(&iic_mutex);
        v46 = 10 * ((int)((364.0704 / ((double)chain_voltage_pic[v45] + 30.72) + 32.79) * 100.0 / 4.75) / 10);
        sprintf(logstr, "Chain[J%d] orignal chain_voltage_pic=%d value=%d\n", v44, chain_voltage_pic[v45], v46);
        writeInitLogFile(logstr);
        if ( getChainPICMagicNumber(v45) == 125 )
        {
          v77 = chain_voltage_value[v45];
          if ( v77 != v46 )
          {
            v78 = 364.0704 / ((double)v77 * 4.75 / 100.0 - 32.79) - 30.72;
            sprintf(
              logstr,
              "Chain[J%d] will use backup chain_voltage_pic=%d [%d]\n",
              v44,
              chain_voltage_value[v45],
              (unsigned __int8)(unsigned int)v78);
            writeInitLogFile(logstr);
            chain_voltage_pic[v45] = (unsigned int)v78;
            sprintf(logstr, "Chain[J%d] get working chain_voltage_pic=%d\n", v44, (unsigned __int8)(unsigned int)v78);
            writeInitLogFile(logstr);
          }
        }

        pthread_mutex_unlock(&iic_mutex);
      }

      ++v45;
      ++v44;
    }
    while ( v45 != 16 );

    cgsleep_ms(1000);
  }

  for ( k = 0; k != 16; ++k )
  {
    if ( dev->chain_exist[k] == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      enable_pic_dac(k);
      pthread_mutex_unlock(&iic_mutex);
    }
  }

  sleep(5u);
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  dev->corenum = 114;
  check_asic_reg(0);
  cgsleep_ms(10);
  v52 = 1;
  do
  {
    v53 = v52 + 1;
    v54 = v52 - 1;
    if ( *(&dev->pwm_value + v52) == 1 )
    {
      sprintf(logstr, "Chain[J%d] has %d asic\n", v52, dev->chain_asic_num[v54]);
      writeInitLogFile(logstr);
      if ( !dev->chain_asic_num[v54] )
      {
        *((_DWORD *)&dev->current_job_start_address + v53) = dev->chain_asic_num[v54];
      }
    }

    v52 = v53;
  }
  while ( v53 != 17 );

  software_set_address();
  cgsleep_ms(10);
  if ( (*((_BYTE *)&config_parameter + 4) & 8) != 0 )
  {
    v73 = config_parameter.frequency;
    dev->frequency = config_parameter.frequency;
    set_frequency(v73);
    sprintf(dev->frequency_t, "%u", dev->frequency);
  }

  cgsleep_ms(10);
  fan_pwm_percent = config_parameter.fan_pwm_percent;
  v56 = opt_debug;
  v57 = (*((unsigned __int8 *)&config_parameter + 4) >> 1) & 1;
  v58 = (char *)&dev->fan_speed_top1 + 1;
  dev->fan_eft = (*((_BYTE *)&config_parameter + 4) & 2) != 0;
  v58[45] = fan_pwm_percent;
  if ( v56 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: fan_eft : %d  fan_pwm : %d\n", "bitmain_c5_init", (unsigned __int8)v57, fan_pwm_percent);
    applog(7, tmp42, 0);
  }

  if ( (*((_BYTE *)&config_parameter + 4) & 2) != 0 && config_parameter.fan_pwm_percent <= 100u )
  {
    set_PWM(config_parameter.fan_pwm_percent);
  }
  else
  {
    set_PWM_according_to_temperature();
  }

  if ( (*((_BYTE *)&config_parameter + 4) & 4) != 0 )
  {
    if ( *(_WORD *)&config_parameter.timeout_data_integer )
    {
      v59 = dev;
      timeout = config_parameter.timeout_data_fractions + 1000 * config_parameter.timeout_data_integer;
      dev->timeout = timeout;
    }
    else
    {
      v74 = calculate_core_number(dev->corenum);
      v59 = dev;
      v75 = opt_debug;
      timeout = 90 * (dev->addrInterval * (16777216 / v74) / dev->frequency) / 100;
      dev->timeout = timeout;
      if ( v75 && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "dev->timeout = %d\n", timeout);
        applog(7, tmp42, 0);
        v59 = dev;
        timeout = dev->timeout;
      }
    }

    if ( timeout > 131071 )
    {
      v59->timeout = 131071;
    }
  }

  init_uart_baud();
  v61 = 0;
  cgsleep_ms(10);
  v62 = dev;
  do
  {
    if ( v62->chain_exist[v61] == 1 && v62->chain_asic_num[v61] == 18 )
    {
      calibration_sensor_offset(152u, v61);
      cgsleep_ms(10);
      v62 = dev;
    }

    ++v61;
  }
  while ( v61 != 16 );

  v63 = fpga_version;
  v64 = v62;
  v65 = v62;
  v66 = v62;
  v67 = 0;
  do
  {
    if ( v64->chain_exist[0] == 1 && v62->chain_asic_num[v67] == 18 )
    {
      if ( v63 <= 13 )
      {
        v72 = 3 * (v67 / 3);
        if ( v67 % 3 != 1 )
        {
          v66->chain_asic_temp_num[0] = v62->chain_asic_temp_num[v72 + 1];
          v65->TempChipAddr[0][0] = v62->TempChipAddr[v72 + 1][0];
          v65->TempChipAddr[0][1] = v62->TempChipAddr[v72 + 1][1];
        }
      }

      else if ( (unsigned int)v67 <= 13 )
      {
        v68 = 1 << v67;
        if ( ((1 << v67) & 0x2008) != 0 )
        {
          v66->chain_asic_temp_num[0] = v62->chain_asic_temp_num[12];
          v65->TempChipAddr[0][0] = v62->TempChipAddr[12][0];
          v65->TempChipAddr[0][1] = v62->TempChipAddr[12][1];
        }

        else if ( (v68 & 0x804) != 0 )
        {
          v66->chain_asic_temp_num[0] = v62->chain_asic_temp_num[10];
          v65->TempChipAddr[0][0] = v62->TempChipAddr[10][0];
          v65->TempChipAddr[0][1] = v62->TempChipAddr[10][1];
        }

        else if ( (v68 & 0x202) != 0 )
        {
          v66->chain_asic_temp_num[0] = v62->chain_asic_temp_num[8];
          v65->TempChipAddr[0][0] = v62->TempChipAddr[8][0];
          v65->TempChipAddr[0][1] = v62->TempChipAddr[8][1];
        }
      }
    }

    ++v67;
    v64 = (all_parameters *)((char *)v64 + 4);
    v66 = (all_parameters *)((char *)v66 + 1);
    v65 = (all_parameters *)((char *)v65 + 8);
  }
  while ( v67 != 16 );

  set_time_out_control((v62->timeout / 10) & 0x1FFFF | 0x80000000);
  set_PWM(100u);
  v69 = 1;
  v70 = dev;
  v71 = 0;
  while ( 2 )
  {
    if ( v70->chain_exist[v71] != 1 )
    {
LABEL_x37D38:
      ++v71;
      ++v69;
      if ( v71 == 16 )
      {
        goto LABEL_x37D88;
      }

      continue;
    }

    break;
  }

  open_core_one_chain(v71, 1);
  sleep(1u);
  if ( fpga_version <= 13 )
  {
    if ( v71 % 3 != 2 )
    {
LABEL_x37E36:
      sprintf(
        logstr,
        "Chain[J%d] set working voltage=%d [%d]\n",
        v69,
        10 * ((int)((364.0704 / ((double)chain_voltage_pic[v71] + 30.72) + 32.79) * 100.0 / 4.75) / 10),
        chain_voltage_pic[v71]);
      writeInitLogFile(logstr);
      v70 = dev;
      goto LABEL_x37D38;
    }

    pthread_mutex_lock(&iic_mutex);
    v80 = chain_voltage_pic[v71];
    v81 = 3 * ((char)v71 / 3);

LABEL_x381B8:
    set_pic_voltage(v81, v80);
    pthread_mutex_unlock(&iic_mutex);
    goto LABEL_x37E36;
  }

  switch ( v71 )
  {
    case 1:
      strcpy(logstr, "open core on chain[1] [8] [9]...\n");
      writeInitLogFile(logstr);
      open_core_one_chain(8, 1);
      sleep(1u);
      open_core_one_chain(9, 1);
      sleep(1u);

LABEL_x381A8:
      pthread_mutex_lock(&iic_mutex);
      v80 = chain_voltage_pic[v71];
      v81 = v71;
      goto LABEL_x381B8;

    case 2:
      strcpy(logstr, "open core on chain[2] [10] [11]...\n");
      writeInitLogFile(logstr);
      open_core_one_chain(10, 1);
      sleep(1u);
      open_core_one_chain(11, 1);
      sleep(1u);
      goto LABEL_x381A8;

    case 3:
      strcpy(logstr, "open core on chain[3] [12] [13]...\n");
      writeInitLogFile(logstr);
      open_core_one_chain(12, 1);
      sleep(1u);
      open_core_one_chain(13, 1);
      sleep(1u);
      goto LABEL_x381A8;
  }

  v70 = dev;

LABEL_x37D88:
  set_time_out_control((v70->timeout / 10) & 0x1FFFF | 0x80000000);
  read_temp_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_temp_id, nullptr, (void *(*)(void *))read_temp_func, read_temp_id) )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -7;
    }

    snprintf(tmp42, 2048u, "%s: create thread for read temp\n", "bitmain_c5_init");
    applog(7, tmp42, 0);
    return -7;
  }

  pthread_detach(read_temp_id->pth);
  if ( !opt_fixed_freq && opt_pre_heat )
  {
    v94 = opt_fixed_freq;
    doTestPatten = 1;
    sleep(3u);
    v95 = dev;
    do
    {
      v96 = v95->chain_exist[0];
      v95 = (all_parameters *)((char *)v95 + 4);
      if ( v96 == 1 )
      {
        memcpy(chain_pic_buf[v94], chip_last_freq[v94], sizeof(unsigned __int8[128]));
      }

      ++v94;
    }
    while ( v94 != 16 );

    v97 = 0;
    someBoardUpVoltage = 0;
    clement_doTestBoard(1);
    v98 = dev;
    do
    {
      v99 = v98->chain_exist[0];
      v98 = (all_parameters *)((char *)v98 + 4);
      if ( v99 == 1 )
      {
        memcpy(chain_pic_buf[v97], show_last_freq[v97], sizeof(unsigned __int8[128]));
      }

      ++v97;
    }
    while ( v97 != 16 );

    set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
    set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
    doTestPatten = 0;
  }

  set_asic_ticket_mask(63u);
  set_hcnt(0);
  cgsleep_ms(10);
  if ( opt_multi_version )
  {
    set_time_out_control((dev->timeout * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
  }

  check_system_work_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(check_system_work_id, nullptr, (void *(*)(void *))check_system_work, check_system_work_id) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: create thread for check system\n", "bitmain_c5_init");

LABEL_x376B0:
      applog(7, tmp42, 0);
    }

    return -6;
  }

  v82 = 0;
  pthread_detach(check_system_work_id->pth);
  v83 = dev;
  v84 = dev;
  do
  {
    if ( v84->chain_exist[0] )
    {
      v85 = v83->chain_asic_num[v82];
      if ( v83->chain_asic_num[v82] )
      {
        v86 = 0;
        v87 = 0;
        v103 = 8 * v82;
        v88 = (char *)v83 + 72 * v82;
        do
        {
          v89 = &v88[v86 + v87];
          if ( (v87 & 7) == 0 )
          {
            ++v86;
          }

          v90 = v89 + 10936;
          v91 = (v82 << 6) + v87 + 343;
          if ( (v87 & 7) == 0 )
          {
            v90[2] = 32;
          }

          v92 = (int)&v88[v86 + v87++];
          v93 = (_WORD *)((char *)v83 + 8 * v91);
          *(_BYTE *)(v92 + 10938) = 111;
          v93[1] = 0;
          v93[2] = 0;
          v93[3] = 0;
          v93[4] = 0;
        }
        while ( v85 != v87 );
      }
      else
      {
        v86 = v83->chain_asic_num[v82];
        v103 = 8 * v82;
      }

      v83->chain_asic_status_string[0][8 * v103 + 8 * v82 + v86 + v85] = 0;
    }

    ++v82;
    v84 = (all_parameters *)((char *)v84 + 4);
  }
  while ( v82 != 16 );

  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
  setStartTimePoint();
  return 0;
}
