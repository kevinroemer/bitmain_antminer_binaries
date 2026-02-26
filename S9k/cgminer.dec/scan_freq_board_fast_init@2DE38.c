int __cdecl scan_freq_board_fast_init(working_mode_e working_mode)
{
  int dhash_acc_control; // r0
  _BOOL4 v3; // r0
  float v4; // r1
  double v5; // r2
  int v6; // r3
  int v7; // r0
  float v8; // r1
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  FILE *pFile_4; // [sp+20h] [bp+10h]
  float min_freq; // [sp+24h] [bp+14h]
  FILE *pFile_2; // [sp+28h] [bp+18h]
  FILE *pFile_3; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_1; // [sp+30h] [bp+20h]
  FILE *pFile; // [sp+34h] [bp+24h]
  int ret; // [sp+38h] [bp+28h]
  int chain; // [sp+3Ch] [bp+2Ch]
  int chaina; // [sp+3Ch] [bp+2Ch]
  int chainb; // [sp+3Ch] [bp+2Ch]

  ret = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: board init ..\n", "driver-btm-soc.c", 8192, "scan_freq_board_fast_init");
    }

    fclose(pFile);
  }

  set_QN_write_data_command(2155905039u);
  sleep(2u);
  set_Hardware_version(1073741824u);
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_PWM(100u);
  set_iic_power_to_highest_voltage();
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  init_address_info();
  set_default_uart_baud();
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] == 1 && !scanfreq_info.test_done[chain] )
    {
      if ( bring_up_chain(chain, 0) )
      {
        disable_pic_dac(chain);
        dev->chain_exist[chain] = 0;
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
  if ( !is_env_temp_detected_16957 )
  {
    detect_environment_temperature();
    is_env_temp_detected_16957 = 1;
  }

  set_clock_delay_control(All_Chain, g_pulse_mode);
  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] == 1 && !scanfreq_info.test_done[chaina] )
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
            8242,
            "scan_freq_board_fast_init",
            chaina);
        }

        fclose(pFile_0);
      }

      open_core_bm1393(1, chaina);
    }
  }

  cgsleep_ms(100);
  v3 = is_column_sweep();
  if ( v3 || (v3 = is_board_sweep()) )
  {
    if ( need_set_final_freq )
    {
      increase_freq_by_eeprom_slowly_new((int)init_freq, (int)freq_step);
      for ( chainb = 0; chainb <= 15; ++chainb )
      {
        if ( dev->chain_exist[chainb] == 1 )
        {
          HIDWORD(v5) = (unsigned __int8)chainb;
          LODWORD(v5) = chainb + 2;
          if ( slowly_set_iic_power_to_custom_voltage_by_chain(chainb, v5) )
          {
            v6 = 0;
          }
          else
          {
            v6 = -1;
          }

          ret = v6;
        }

        if ( ret )
        {
          return ret;
        }
      }
    }
    else
    {
      increase_to_base_freq(*(float *)&v3, v4);
      slowly_set_iic_power_to_working_voltage();
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: set to working voltage...\n", "driver-btm-soc.c", 8268, "scan_freq_board_fast_init");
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
          fprintf(
            pFile_2,
            "%s:%d:%s: increase to base freq...\n",
            "driver-btm-soc.c",
            8274,
            "scan_freq_board_fast_init");
        }

        v7 = fclose(pFile_2);
      }

      increase_to_base_freq(*(float *)&v7, v8);
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(
            pFile_3,
            "%s:%d:%s: increase to adjust freq...\n",
            "driver-btm-soc.c",
            8279,
            "scan_freq_board_fast_init");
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
        8287,
        "scan_freq_board_fast_init",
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
