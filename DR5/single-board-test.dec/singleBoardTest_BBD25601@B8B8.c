int singleBoardTest_BBD25601()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  _DWORD v7[5]; // [sp+Ch] [bp+4h] BYREF
  int v8; // [sp+20h] [bp+18h]
  int v9; // [sp+24h] [bp+1Ch]

  v9 = 0;
  v8 = 0;
  BYTE1(v7[4]) = 0;
  HIWORD(v7[4]) = 0;
  strcpy((char *)v7, "                ");
  printf("\nBegin %s test\n", "singleBoardTest_BBD25601");
  system("date");
  v0 = putchar(10);
  reset_global_arg(v0);
  chain_reset((unsigned __int8)gChain);
  pthread_create(
    &newthread,
    nullptr,
    (void *(*)(void *))show_status_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  chain_reset_low((unsigned __int8)gChain);
  v1 = usleep(300000u);
  power_init(v1);
  reset_PIC16F1704_pic((unsigned __int8)gChain, (unsigned __int8)gI2c);
  jump_from_loader_to_app_PIC16F1704((unsigned __int8)gChain, (unsigned __int8)gI2c);
  pthread_create(
    &dword_2B6318,
    nullptr,
    (void *(*)(void *))pic_heart_beat_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  usleep(100u);
  set_voltage((unsigned __int8)gChain, 255, 0);
  enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 1);
  chain_reset_high((unsigned __int8)gChain);
  usleep(300000u);
  fan_control(80);
  set_baud((unsigned __int8)gChain, 26);
  start_receive[(unsigned __int8)gChain] = 1;
  pthread_create(
    &dword_2B6310,
    nullptr,
    (void *(*)(void *))receive_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  usleep(5000u);
  puts("\n--- BBD25601 check asic number");
  check_BM1725_asic_reg((unsigned __int8)gChain, 0, 0, 1);
  printf(
    "\n--- check chain: J%d has asicNum = %d\n",
    (unsigned __int8)gChain,
    *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784));
  if ( *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784) != dword_336848 )
  {
    goto LABEL_xBB04;
  }

  chain_reset((unsigned __int8)gChain);
  uart_flush((unsigned __int8)gChain);
  uart_set_baud((unsigned __int8)gChain, 26);
  puts("\n--- double check asic number");
  check_BM1725_asic_reg((unsigned __int8)gChain, 0, 0, 1);
  v4 = printf(
         "\n--- check chain: J%d has asicNum = %d\n",
         (unsigned __int8)gChain,
         *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784));
  if ( *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784) == dword_336848 )
  {
    calculate_timeout_and_baud(v4);
    set_baud((unsigned __int8)gChain, (unsigned __int8)dword_3368E0);
    set_BM1725_freq(gChain, 0, 1);
    BM1725_set_address_all(gChain);
    check_BM1725_asic_reg((unsigned __int8)gChain, 0, 0, 1);
    if ( byte_3368D8 == 1 )
    {
      if ( !pattern_test_time )
      {
        get_temperature_offset_value_from_asic_chain((unsigned __int8)gChain);
      }

      set_default_temperature_offset_value_chain((unsigned __int8)gChain);
    }

    pthread_create(
      &dword_2B631C,
      nullptr,
      (void *(*)(void *))read_temp_func,
      (char *)&chain_info + 2 * (unsigned __int8)gChain);
    set_BM1725_asic_register(gChain, 0, 20, 1, 38);
    BM1725_open_core(gChain);
    puts("\nBegin send test pattern");
    while ( gStartTest[(unsigned __int8)gChain] != 1 )
    {
      if ( time_counter[(unsigned __int8)gChain] >= (unsigned int)dword_3368B4 )
      {
        pthread_cancel(dword_2B631C);
        pthread_cancel(dword_2B6310);
        pthread_cancel(newthread);
        pthread_cancel(dword_2B6318);
        puts("Can't open core, change to next voltage and freq");
        write_lcd(0, "Can't open core ", 16);
        write_lcd_no_memset(1, "change  to  next", 16);
        write_lcd_no_memset(2, "voltage and freq", 16);
        ++pattern_test_time;
        v5 = enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
        return power_off(v5);
      }

      usleep(10000u);
    }

    pthread_create(
      &dword_2B630C,
      nullptr,
      (void *(*)(void *))send_func,
      (char *)&chain_info + 2 * (unsigned __int8)gChain);
    pthread_join(dword_2B630C, nullptr);
    v7[4] = pthread_join(dword_2B6310, nullptr);
    pthread_cancel(newthread);
    pthread_cancel(dword_2B631C);
    v8 = single_board_get_result((unsigned __int8)gChain);
    if ( v8 == 7 )
    {
      g_test_epprom = save_voltage_info_to_eeprom(LODWORD(flt_336820), dword_336878);
      if ( g_test_epprom != 1 )
      {
        g_test_epprom = save_voltage_info_to_eeprom(LODWORD(flt_336820), dword_336878);
      }
    }

    single_board_print_lcd(v8);
    if ( (v8 & 1) != 0 || (unsigned __int8)pattern_test_time >= (unsigned int)(unsigned __int8)gHowManyVoltageLevel )
    {
      v6 = enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
      power_off(v6);
      fan_control(0);
      printf("power off %d\n", (unsigned __int8)pattern_test_time);
    }

    pthread_mutex_lock(&i2c_mutex_0);
    pthread_cancel(dword_2B6318);
    return pthread_mutex_unlock(&i2c_mutex_0);
  }
  else
  {
LABEL_xBB04:
    pthread_cancel(dword_2B6310);
    pthread_cancel(newthread);
    pthread_mutex_lock(&i2c_mutex_0);
    pthread_cancel(dword_2B6318);
    pthread_mutex_unlock(&i2c_mutex_0);
    sprintf((char *)&v7[1] + 3, "%d", *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784));
    write_lcd(0, "   Only have    ", 16);
    write_lcd_no_memset(1, v7, 16);
    write_lcd_no_memset(2, "      ASIC      ", 16);
    printf(
      "\n\n---%s: Only have %d ASIC\n",
      "singleBoardTest_BBD25601",
      *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 1049784));
    sleep(dword_3368E4);
    v2 = enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
    return power_off(v2);
  }
}
