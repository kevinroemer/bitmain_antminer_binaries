int __cdecl re_open_core(int fan_pwm)
{
  double v1; // d0
  unsigned int crc_count; // r0
  int dhash_acc_control; // r0
  int v4; // r0
  float v5; // r1
  float v6; // r2
  uint32_t *v7; // r3
  FILE *pFile_3; // [sp+20h] [bp+8h]
  FILE *pFile_4; // [sp+24h] [bp+Ch]
  FILE *pFile_9; // [sp+28h] [bp+10h]
  FILE *pFile_8; // [sp+2Ch] [bp+14h]
  FILE *pFile_7; // [sp+30h] [bp+18h]
  FILE *pFile_6; // [sp+34h] [bp+1Ch]
  FILE *pFile_5; // [sp+38h] [bp+20h]
  FILE *pFile_2; // [sp+3Ch] [bp+24h]
  FILE *pFile_1; // [sp+40h] [bp+28h]
  FILE *pFile_0; // [sp+44h] [bp+2Ch]
  FILE *pFile; // [sp+48h] [bp+30h]
  int offset; // [sp+4Ch] [bp+34h]
  float max_freq; // [sp+50h] [bp+38h]
  int retry_count; // [sp+54h] [bp+3Ch]
  int y; // [sp+58h] [bp+40h]
  int x; // [sp+5Ch] [bp+44h]

  for ( retry_count = 0; ; ++retry_count )
  {
    if ( log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fputc(10, pFile);
      }

      fclose(pFile);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: re_open_core start!PWM %d\n", "driver-btm-soc.c", 6708, "re_open_core", fan_pwm);
      }

      fclose(pFile_0);
    }

    b_is_re_open_core = 1;
    startCheckNetworkJob = 0;
    pthread_mutex_lock(&reinit_mutex);
    pthread_mutex_lock(&reopen_core);
    set_PWM(fan_pwm);
    if ( freq_mode != 2 )
    {
      get_freq_result_from_eeprom();
    }

    get_ideal_hash_rate();
    if ( (*((_BYTE *)&config_parameter + 4) & 1) != 0 )
    {
      set_QN_write_data_command(2155905039u);
      sleep(2u);
      set_PWM(fan_pwm);
    }

    set_Hardware_version(1073741824u);
    read_fpga_id(FPGA_ID_str);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: miner ID : %s\n", "driver-btm-soc.c", 6735, "re_open_core", FPGA_ID_str);
      }

      fclose(pFile_1);
    }

    init_miner_version();
    set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
    set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
    dev->baud = 26;
    check_chain();
    set_PWM(fan_pwm);
    init_pic();
    update_highest_voltage();
    set_iic_power_to_highest_voltage();
    if ( (unsigned __int8)is_T11() != 1 )
    {
      enable_crab_circuit();
      sleep(1u);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          get_average_voltage();
          crc_count = get_crc_count();
          fprintf(
            pFile_2,
            "%s:%d:%s: the current avg vol is %5.2f, crc = %d\n",
            "driver-btm-soc.c",
            6756,
            "re_open_core",
            v1,
            crc_count);
        }

        fclose(pFile_2);
      }
    }

    if ( opt_multi_version )
    {
      dhash_acc_control = get_dhash_acc_control();
      set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
    }

    cgsleep_ms(10);
    init_address_info();
    set_default_uart_baud();
    set_baud(26u, 0);
    bring_up_all_chain();
    set_working_uart_baud();
    set_iic_for_temperature();
    if ( dev->chain_num )
    {
      break;
    }

    if ( retry_count > 2 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "Assert fail!! %s:%d: Cannot find all asic.", "driver-btm-soc.c", 6783);
      }

      fclose(pFile_4);
      _assert_fail("0", "driver-btm-soc.c", 6783u, "re_open_core");
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: chain num is 0, retry for %d times\n",
          "driver-btm-soc.c",
          6775,
          "re_open_core",
          retry_count);
      }

      fclose(pFile_3);
    }

    pthread_mutex_unlock(&reopen_core);
    pthread_mutex_unlock(&reinit_mutex);
  }

  if ( retry_count > 0 && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fprintf(
        pFile_5,
        "%s:%d:%s: find asic success after retry for %d times\n",
        "driver-btm-soc.c",
        6790,
        "re_open_core",
        retry_count);
    }

    fclose(pFile_5);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_6 = fopen(log_file, "a+");
    if ( pFile_6 )
    {
      fprintf(pFile_6, "%s:%d:%s: set TICKET_MASK\n", "driver-btm-soc.c", 6796, "re_open_core");
    }

    fclose(pFile_6);
  }

  set_asic_ticket_mask(ticket_mask);
  cgsleep_ms(10);
  set_clock_delay_control(All_Chain, g_pulse_mode);
  open_core_bm1393(1, All_Chain);
  if ( is_economic_mode() && !fan_pwm && !is_column_sweep() && !is_board_sweep() )
  {
    low_temperature_freq_handler();
  }

  v4 = is_fixed_mode();
  if ( v4 )
  {
    if ( g_freq_test )
    {
      set_adjust_freq();
    }
    else
    {
      set_target_freq(v4, v5, v6);
    }

    max_freq = *(float *)&v1;
  }
  else
  {
    max_freq = (float)increase_freq_by_eeprom_slowly((int)init_freq, (int)freq_step);
  }

  set_timeout((int)max_freq, 50);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fprintf(pFile_7, "%s:%d:%s: set to working voltage...\n", "driver-btm-soc.c", 6823, "re_open_core");
    }

    fclose(pFile_7);
  }

  slowly_set_iic_power_to_working_voltage();
  for ( x = 0; x <= 15; ++x )
  {
    if ( dev->chain_exist[x] )
    {
      offset = 0;
      for ( y = 0; y < dev->chain_asic_num[x]; ++y )
      {
        if ( (y & 7) == 0 )
        {
          dev->chain_asic_status_string[x][y + offset++] = 32;
        }

        dev->chain_asic_status_string[x][y + offset] = 111;
        v7 = &dev->chain_hw[256 * x + 15 + 2 * y];
        v7[1] = 0;
        v7[2] = 0;
      }

      dev->chain_asic_status_string[x][y + offset] = 0;
    }
  }

  read_temp_and_get_statistics();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_8 = fopen(log_file, "a+");
    if ( pFile_8 )
    {
      fprintf(
        pFile_8,
        "%s:%d:%s: reopen finished pcb temp is %d - %d, chip temp %d - %d\n",
        "driver-btm-soc.c",
        6853,
        "re_open_core",
        last_testpatten_lowest_pcb_temp,
        last_testpatten_highest_pcb_temp,
        last_testpatten_lowest_chip_temp,
        last_testpatten_highest_chip_temp);
    }

    fclose(pFile_8);
  }

  pthread_mutex_unlock(&reopen_core);
  pthread_mutex_unlock(&reinit_mutex);
  re_send_last_job();
  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
  cgsleep_ms(500);
  b_is_re_open_core = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_9 = fopen(log_file, "a+");
    if ( pFile_9 )
    {
      fprintf(pFile_9, "%s:%d:%s: re_open_core done!\n", "driver-btm-soc.c", 6870, "re_open_core");
    }

    fclose(pFile_9);
  }

  if ( (unsigned __int8)is_T11() != 1 )
  {
    disable_crab_circuit();
  }

  return 0;
}
