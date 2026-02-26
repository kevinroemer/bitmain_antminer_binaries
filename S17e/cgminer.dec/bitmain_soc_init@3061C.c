int __cdecl bitmain_soc_init(init_config config)
{
  const char *v1; // r3
  int dhash_acc_control; // r0
  float v4; // s0
  float v5; // r0
  int v6; // r0
  float v7; // r1
  float v8; // r2
  FILE *pFile_8; // [sp+14h] [bp-38h]
  FILE *pFile_7; // [sp+1Ch] [bp-30h]
  FILE *pFile_6; // [sp+20h] [bp-2Ch]
  FILE *pFile_5; // [sp+24h] [bp-28h]
  FILE *pFile_4; // [sp+28h] [bp-24h]
  FILE *pFile_3; // [sp+2Ch] [bp-20h]
  FILE *pFile_2; // [sp+30h] [bp-1Ch]
  FILE *pFile_1; // [sp+34h] [bp-18h]
  FILE *pFile_0; // [sp+38h] [bp-14h]
  FILE *pFile; // [sp+3Ch] [bp-10h]
  unsigned __int8 ret; // [sp+47h] [bp-5h]
  unsigned __int8 reta; // [sp+47h] [bp-5h]
  unsigned __int8 retb; // [sp+47h] [bp-5h]
  unsigned __int8 retc; // [sp+47h] [bp-5h]
  unsigned __int8 retd; // [sp+47h] [bp-5h]

  opt_multi_version = 1;
  opt_bitmain_ab = 1;
  set_privite_log_file("/tmp/initlog", &init_log_bak);
  log_init();
  init_freq_mode();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: %s\n", "driver-btm-soc.c", 7474, "bitmain_soc_init", "S17");
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: opt_multi_version=%d\n",
        "driver-btm-soc.c",
        7475,
        "bitmain_soc_init",
        opt_multi_version);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: opt_bitmain_ab=%d\n", "driver-btm-soc.c", 7476, "bitmain_soc_init", opt_bitmain_ab);
    }

    fclose(pFile_1);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      if ( opt_bitmain_economic_mode )
      {
        v1 = "true";
      }
      else
      {
        v1 = "false";
      }

      fprintf(pFile_2, "%s:%d:%s: opt_bitmain_economic_mode=%s\n", "driver-btm-soc.c", 7477, "bitmain_soc_init", v1);
    }

    fclose(pFile_2);
  }

  show_sn();
  show_mode();
  init_phy_mem_nonce2_jobid_address();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s: Miner compile time: %s type: %s\n",
        "driver-btm-soc.c",
        7484,
        "bitmain_soc_init",
        g_miner_compiletime,
        g_miner_type);
    }

    fclose(pFile_3);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(
        pFile_4,
        "%s:%d:%s: last commit version: a72fb33 commit time: 2019-01-21 21:17:43 build: 2019-01-22 11:21:49\n",
        "driver-btm-soc.c",
        7486,
        "bitmain_soc_init");
    }

    fclose(pFile_4);
  }

  ret = init_global_config_parameter(config);
  if ( ret )
  {
    return ret;
  }

  init_led();
  bitmain_axi_init();
  check_fan_multi();
  init_dev_frequency();
  start_http_thread();
  if ( !freq_mode )
  {
    do_freq_tuning();
  }

  reta = start_read_nonce_reg_thread();
  if ( reta )
  {
    return reta;
  }

  if ( (*((_BYTE *)&config_parameter + 4) & 1) != 0 )
  {
    reset_fpga_and_hash_board();
  }

  set_pwm(100u);
  set_Hardware_version(1073741824u);
  read_fpga_id(FPGA_ID_str);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fprintf(pFile_5, "%s:%d:%s: miner ID : %s\n", "driver-btm-soc.c", 7532, "bitmain_soc_init", FPGA_ID_str);
    }

    fclose(pFile_5);
  }

  init_miner_version();
  dev->baud = 26;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  eeprom_load();
  dump_pcb_bom_version();
  init_pic();
  power_init();
  power_on();
  power_off_hash_board(All_Chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_6 = fopen(log_file, "a+");
    if ( pFile_6 )
    {
      fprintf(
        pFile_6,
        "%s:%d:%s: Enter %ds sleep to make sure power release finish.\n",
        "driver-btm-soc.c",
        7556,
        "bitmain_soc_init",
        30);
    }

    fclose(pFile_6);
  }

  sleep(30u);
  init_working_voltage();
  set_iic_power_to_highest_voltage();
  if ( !is_fixed_freq_mode() )
  {
    eeprom_dump();
  }

  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF701F | 0x8100);
  }

  cgsleep_ms(10);
  dev->corenum = 672;
  hash_board_power_on_with_reset();
  check_asic_number();
  set_order_clock();
  cgsleep_ms(10);
  software_set_address();
  cgsleep_ms(10);
  v4 = init_freq;
  set_pll(v5);
  calculate_timeout();
  cgsleep_ms(10);
  init_uart_baud();
  cgsleep_ms(10);
  set_clock_delay_control(All_Chain);
  cgsleep_ms(5);
  do_calibration_temperature_sensor();
  set_timeout_control();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fprintf(pFile_7, "%s:%d:%s: set TICKET_MASK\n", "driver-btm-soc.c", 7615, "bitmain_soc_init");
    }

    fclose(pFile_7);
  }

  set_asic_ticket_mask(ticket_mask);
  cgsleep_ms(10);
  if ( freq_mode != 2 )
  {
    get_freq_from_eeprom();
    if ( !g_total_hashrate )
    {
      g_total_hashrate = get_fixed_total_hash_rate();
    }
  }

  v6 = slowly_set_iic_power_to_working_voltage();
  set_freq_and_get_max_freq(v6, v7, v8);
  set_timeout((int)v4, 90);
  init_asic_status_and_nonce_count();
  retb = start_read_temp_thread();
  if ( retb )
  {
    return retb;
  }

  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
  retc = start_read_hash_rate_thread();
  if ( retc )
  {
    return retc;
  }

  retd = start_check_system_work_thread();
  if ( retd )
  {
    return retd;
  }

  cgsleep_ms(500);
  set_start_time_point();
  get_average_voltage();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_8 = fopen(log_file, "a+");
    if ( pFile_8 )
    {
      fprintf(pFile_8, "%s:%d:%s: Init done!\n", "driver-btm-soc.c", 7684, "bitmain_soc_init");
    }

    fclose(pFile_8);
  }

  restore_syslog_file(&init_log_bak);
  return 0;
}
