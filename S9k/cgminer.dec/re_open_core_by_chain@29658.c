int __cdecl re_open_core_by_chain(int fan_pwm, int chain, bool is_low_temp)
{
  int dhash_acc_control; // r0
  double v4; // r2
  int v5; // r0
  float v6; // r1
  float v7; // r2
  FILE *pFile_4; // [sp+2Ch] [bp+14h]
  FILE *pFile_3; // [sp+30h] [bp+18h]
  FILE *pFile_2; // [sp+34h] [bp+1Ch]
  FILE *pFile_1; // [sp+38h] [bp+20h]
  FILE *pFile_0; // [sp+3Ch] [bp+24h]
  FILE *pFile; // [sp+40h] [bp+28h]
  float max_freq; // [sp+44h] [bp+2Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: \nre_open_core start!PWM %d\n",
        "driver-btm-soc.c",
        6882,
        "re_open_core_by_chain",
        fan_pwm);
    }

    fclose(pFile);
  }

  b_is_re_open_core = 1;
  startCheckNetworkJob = 0;
  pthread_mutex_lock(&reinit_mutex);
  pthread_mutex_lock(&reopen_core);
  set_QN_write_data_command(2155905039u);
  sleep(2u);
  set_Hardware_version(1073741824u);
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_PWM(fan_pwm);
  dev->baud = 26;
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  cgsleep_ms(10);
  HIDWORD(v4) = (unsigned __int8)chain;
  set_highest_voltage_by_chain(chain, v4);
  set_iic_power_to_highest_voltage_by_chain(chain);
  init_address_info();
  set_default_uart_baud();
  set_baud_by_chain(26u, chain);
  bring_up_chain(chain, 1);
  set_baud_by_chain(1u, chain);
  set_iic_for_temperature_by_chain(chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: set TICKET_MASK\n", "driver-btm-soc.c", 6916, "re_open_core_by_chain");
    }

    fclose(pFile_0);
  }

  set_asic_ticket_mask(ticket_mask);
  cgsleep_ms(10);
  set_clock_delay_control(chain, g_pulse_mode);
  open_core_bm1393(1, chain);
  memset(dev->chain_exist, 0, sizeof(dev->chain_exist));
  dev->chain_exist[chain] = 1;
  dev->chain_num = 1;
  v5 = is_fixed_mode();
  if ( v5 )
  {
    if ( g_freq_test )
    {
      set_adjust_freq();
    }
    else
    {
      set_target_freq(v5, v6, v7);
    }

    max_freq = 3.6893e19;
  }
  else
  {
    max_freq = (float)increase_freq_by_eeprom_slowly((int)init_freq, (int)freq_step);
  }

  set_timeout((int)max_freq, 50);
  check_chain();
  read_temp_and_get_statistics();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: reopen chain %d finished, chain %d chip temp %d - %d\n",
        "driver-btm-soc.c",
        6948,
        "re_open_core_by_chain",
        chain,
        chain,
        dev->chain_asic_mintemp[chain][1],
        dev->chain_asic_maxtemp[chain][1]);
    }

    fclose(pFile_1);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(
        pFile_2,
        "%s:%d:%s: all chain chip temp %d - %d\n",
        "driver-btm-soc.c",
        6950,
        "re_open_core_by_chain",
        last_testpatten_lowest_chip_temp,
        last_testpatten_highest_chip_temp);
    }

    fclose(pFile_2);
  }

  pthread_mutex_unlock(&reopen_core);
  if ( !is_low_temp )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%s:%d:%s: set to working voltage...\n", "driver-btm-soc.c", 6956, "re_open_core_by_chain");
      }

      fclose(pFile_3);
    }

    slowly_set_iic_power_to_working_voltage_by_chain(chain);
  }

  pthread_mutex_unlock(&reinit_mutex);
  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
  cgsleep_ms(500);
  b_is_re_open_core = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(pFile_4, "%s:%d:%s: re_open_core done!\n", "driver-btm-soc.c", 6970, "re_open_core_by_chain");
    }

    fclose(pFile_4);
  }

  return 0;
}
