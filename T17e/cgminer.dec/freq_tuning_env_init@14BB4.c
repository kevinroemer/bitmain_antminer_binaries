void __cdecl freq_tuning_env_init(bool is_need_read_temp, freq_tuning_info *freq_info)
{
  float v2; // s0
  int dhash_acc_control; // r0
  float v4; // r0
  FILE *pFile_1; // [sp+1Ch] [bp-10h]
  FILE *pFile_0; // [sp+20h] [bp-Ch]
  FILE *pFile; // [sp+24h] [bp-8h]

  set_QN_write_data_command(2155905039u);
  sleep(2u);
  set_pwm(80u);
  set_Hardware_version(1073741824u);
  dev->baud = 115200;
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
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Enter %ds sleep to make sure power release finish.\n",
        "freq_tuning.c",
        686,
        "freq_tuning_env_init",
        30);
    }

    fclose(pFile);
  }

  sleep(30u);
  if ( is_need_read_temp )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Enter 5 minute sleep to cool down hash board, waiting...\n",
          "freq_tuning.c",
          691,
          "freq_tuning_env_init");
      }

      fclose(pFile_0);
    }

    sleep(300u);
  }

  set_iic_power_to_highest_voltage();
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFF701F | 0x8100);
  }

  cgsleep_ms(10);
  dev->corenum = 672;
  hash_board_power_on_with_reset();
  check_asic_number();
  if ( is_need_read_temp )
  {
    cgsleep_ms(10);
    software_set_address();
    cgsleep_ms(10);
    do_calibration_temperature_sensor();
    temp_get_environment_temp();
    g_env_temp = v2;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: environment temperature: %.2f\n",
          "freq_tuning.c",
          732,
          "freq_tuning_env_init",
          g_env_temp);
      }

      fclose(pFile_1);
    }
  }

  cgsleep_ms(10);
  software_set_address();
  cgsleep_ms(10);
  set_pll(v4);
  dev->timeout = (unsigned int)(float)((float)((float)((float)(dev->addrInterval
                                                             * (16777216
                                                              / calculate_core_number(dev->corenum)))
                                                     / init_freq)
                                             * 50.0)
                                     / 100.0);
  if ( dev->timeout >= 131072 )
  {
    dev->timeout = 131071;
  }

  cgsleep_ms(10);
  init_uart_baud();
  cgsleep_ms(10);
  set_time_out_control(2147533648u);
  set_asic_ticket_mask(ticket_mask);
  cgsleep_ms(10);
  open_core_bm1391(1, All_Chain);
  freq_tuning_pre_test(freq_info);
}
