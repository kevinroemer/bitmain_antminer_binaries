int __cdecl scan_freq_board_init(working_mode_e working_mode)
{
  double v1; // d0
  double v2; // r0
  double v3; // r2
  float v4; // s15
  double working_voltage; // r0
  float v6; // s15
  double v7; // r2
  float v8; // s15
  float v9; // s15
  int dhash_acc_control; // r0
  _BOOL4 v12; // r0
  float v13; // r1
  int v14; // r0
  float v15; // r1
  FILE *pFile_0; // [sp+18h] [bp+8h]
  FILE *pFile_4; // [sp+1Ch] [bp+Ch]
  float min_freq; // [sp+20h] [bp+10h]
  FILE *pFile_2; // [sp+24h] [bp+14h]
  FILE *pFile_3; // [sp+28h] [bp+18h]
  FILE *pFile_1; // [sp+2Ch] [bp+1Ch]
  FILE *pFile; // [sp+34h] [bp+24h]
  int ret; // [sp+38h] [bp+28h]
  int chain; // [sp+3Ch] [bp+2Ch]
  int chaina; // [sp+3Ch] [bp+2Ch]
  int chainb; // [sp+3Ch] [bp+2Ch]
  int chainc; // [sp+3Ch] [bp+2Ch]

  ret = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: board init ..\n", "driver-btm-soc.c", 8026, "scan_freq_board_init");
    }

    fclose(pFile);
  }

  set_QN_write_data_command(2155905039u);
  sleep(2u);
  set_Hardware_version(1073741824u);
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_PWM(100u);
  init_pic();
  if ( first_time_init )
  {
    power_init();
    set_working_voltage(v2);
    scan_freq_init_highest_voltage(working_mode);
    goto LABEL_xD8E6;
  }

  if ( !is_column_sweep() && !is_board_sweep() )
  {
    if ( working_mode == MODE1 )
    {
      if ( is_T11() )
      {
        for ( chain = 0; chain <= 15; ++chain )
        {
          if ( dev->chain_exist[chain] )
          {
            get_working_voltage_by_chain(chain);
            v4 = v1;
            if ( v4 < g_sweep_config_eco.max_aging_voltage )
            {
              HIDWORD(v3) = (unsigned __int8)chain;
              v1 = v4 + 0.1;
              set_working_voltage_by_chain(chain, v3);
            }
          }
        }

        goto LABEL_xD8E6;
      }

      working_voltage = get_working_voltage();
      v6 = v1;
      if ( v6 >= g_sweep_config_eco.max_aging_voltage )
      {
        goto LABEL_xD8E6;
      }

LABEL_xD8CE:
      set_working_voltage(working_voltage);
      goto LABEL_xD8E6;
    }

    if ( !is_T11() )
    {
      working_voltage = get_working_voltage();
      v9 = v1;
      if ( v9 >= g_sweep_config_hpf.max_aging_voltage )
      {
        goto LABEL_xD8E6;
      }

      goto LABEL_xD8CE;
    }

    for ( chaina = 0; chaina <= 15; ++chaina )
    {
      if ( dev->chain_exist[chaina] )
      {
        get_working_voltage_by_chain(chaina);
        v8 = v1;
        if ( v8 < g_sweep_config_hpf.max_aging_voltage )
        {
          HIDWORD(v7) = (unsigned __int8)chaina;
          v1 = v8 + 0.1;
          set_working_voltage_by_chain(chaina, v7);
        }
      }
    }
  }

LABEL_xD8E6:
  set_iic_power_to_highest_voltage();
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  init_address_info();
  set_default_uart_baud();
  for ( chainb = 0; chainb <= 15; ++chainb )
  {
    if ( dev->chain_exist[chainb] == 1 && !scanfreq_info.test_done[chainb] )
    {
      if ( bring_up_chain(chainb, 1) )
      {
        disable_pic_dac(chainb);
        dev->chain_exist[chainb] = 0;
        --dev->chain_num;
        ret = -1;
      }
    }
  }

  if ( ret )
  {
    return ret;
  }

  set_working_uart_baud();
  set_iic_for_temperature();
  if ( !is_env_temp_detected_16929 )
  {
    detect_environment_temperature();
    is_env_temp_detected_16929 = 1;
  }

  set_clock_delay_control(All_Chain, g_pulse_mode);
  for ( chainc = 0; chainc <= 15; ++chainc )
  {
    if ( dev->chain_exist[chainc] == 1 && !scanfreq_info.test_done[chainc] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: open core for chain[%d]\n",
            "driver-btm-soc.c",
            8137,
            "scan_freq_board_init",
            chainc);
        }

        fclose(pFile_0);
      }

      open_core_bm1393(1, chainc);
    }
  }

  cgsleep_ms(100);
  v12 = is_column_sweep();
  if ( v12 || (v12 = is_board_sweep()) )
  {
    if ( need_set_final_freq )
    {
      increase_freq_by_eeprom_slowly_new((int)init_freq, (int)freq_step);
    }
    else
    {
      increase_to_base_freq(*(float *)&v12, v13);
    }

    slowly_set_iic_power_to_working_voltage();
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: set to working voltage...\n", "driver-btm-soc.c", 8157, "scan_freq_board_init");
      }

      fclose(pFile_1);
    }

    slowly_set_iic_power_to_working_voltage();
    if ( first_time_init )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "%s:%d:%s: increase to base freq...\n", "driver-btm-soc.c", 8163, "scan_freq_board_init");
        }

        v14 = fclose(pFile_2);
      }

      increase_to_base_freq(*(float *)&v14, v15);
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(pFile_3, "%s:%d:%s: increase to adjust freq...\n", "driver-btm-soc.c", 8168, "scan_freq_board_init");
        }

        fclose(pFile_3);
      }

      set_adjust_freq();
    }
  }

  min_freq = (float)scan_freq_get_min_base_freq();
  dev->timeout = (unsigned int)(float)((float)((float)((float)(dev->addrInterval
                                                             * (16777216
                                                              / calculate_core_number(dev->corenum)))
                                                     / min_freq)
                                             * 50.0)
                                     / 100.0);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(
        pFile_4,
        "%s:%d:%s: final timeout=%d, min_freq=%.2f\n",
        "driver-btm-soc.c",
        8176,
        "scan_freq_board_init",
        dev->timeout,
        min_freq);
    }

    fclose(pFile_4);
  }

  if ( opt_multi_version )
  {
    set_time_out_control((opt_multi_version * dev->timeout) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
  }

  return 0;
}
