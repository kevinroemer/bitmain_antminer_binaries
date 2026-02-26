int singleBoardTest_BBD12601()
{
  int v0; // r0
  int v2; // r0
  _DWORD v3[5]; // [sp+Ch] [bp+4h] BYREF
  int v4; // [sp+20h] [bp+18h]
  int v5; // [sp+24h] [bp+1Ch]

  v5 = 0;
  v4 = 0;
  BYTE1(v3[4]) = 0;
  HIWORD(v3[4]) = 0;
  strcpy((char *)v3, "                ");
  printf("\nBegin %s test\n", "singleBoardTest_BBD12601");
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
  usleep(300000u);
  reset_PIC16F1704_pic((unsigned __int8)gChain, (unsigned __int8)gI2c);
  jump_from_loader_to_app_PIC16F1704((unsigned __int8)gChain, (unsigned __int8)gI2c);
  set_voltage((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
  enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 1);
  pthread_create(
    &dword_2B6318,
    nullptr,
    (void *(*)(void *))pic_heart_beat_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  usleep(100u);
  chain_reset_high((unsigned __int8)gChain);
  usleep(300000u);
  fan_control(50);
  set_baud((unsigned __int8)gChain, 26);
  start_receive[(unsigned __int8)gChain] = 1;
  pthread_create(
    &dword_2B6310,
    nullptr,
    (void *(*)(void *))receive_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  usleep(5000u);
  puts("\n--- BBD25601 check asic number");
  check_BM1722_asic_reg(gChain, 0, 0, 1);
  printf("\n--- check chain: J%d has asicNum = %d\n", (unsigned __int8)gChain, byte_3367C4[(unsigned __int8)gChain]);
  if ( byte_3367C4[(unsigned __int8)gChain] != dword_336848 )
  {
    goto LABEL_xA2B6;
  }

  chain_reset((unsigned __int8)gChain);
  uart_flush((unsigned __int8)gChain);
  uart_set_baud((unsigned __int8)gChain, 26);
  puts("\n--- double check asic number");
  check_BM1722_asic_reg(gChain, 0, 0, 1);
  v2 = printf(
         "\n--- check chain: J%d has asicNum = %d\n",
         (unsigned __int8)gChain,
         byte_3367C4[(unsigned __int8)gChain]);
  if ( byte_3367C4[(unsigned __int8)gChain] == dword_336848 )
  {
    calculate_timeout_and_baud(v2);
    set_baud((unsigned __int8)gChain, (unsigned __int8)dword_3368E0);
    set_BM1722_freq(gChain, 0, 1);
    BM1722_set_address_all(gChain);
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
    set_BM1722_asic_register(gChain, 0, 20, 1, 38);
    BM1722_open_core(gChain);
    puts("\nBegin send test pattern");
    gStartTest[(unsigned __int8)gChain] = 1;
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
        write_lcd_no_memset(1, "change    to    next", 16);
        write_lcd_no_memset(2, "voltage and freq", 16);
        ++pattern_test_time;
        return enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
      }

      usleep(10000u);
    }

    pthread_create(
      &dword_2B630C,
      nullptr,
      (void *(*)(void *))send_func,
      (char *)&chain_info + 2 * (unsigned __int8)gChain);
    pthread_join(dword_2B630C, nullptr);
    v3[4] = pthread_join(dword_2B6310, nullptr);
    pthread_cancel(newthread);
    pthread_cancel(dword_2B631C);
    v4 = single_board_get_result((unsigned __int8)gChain);
    single_board_print_lcd(v4);
    if ( v4 == 7 )
    {
      if ( byte_3368BC )
      {
        set_voltage((unsigned __int8)gChain, (unsigned __int8)gI2c, 1);
      }
    }

    if ( (v4 & 1) != 0 || (unsigned __int8)pattern_test_time >= (unsigned int)(unsigned __int8)gHowManyVoltageLevel )
    {
      enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
    }

    pthread_mutex_lock(&i2c_mutex_0);
    pthread_cancel(dword_2B6318);
    pthread_mutex_unlock(&i2c_mutex_0);
    return fan_control(0);
  }
  else
  {
LABEL_xA2B6:
    pthread_cancel(dword_2B6310);
    pthread_cancel(newthread);
    pthread_mutex_lock(&i2c_mutex_0);
    pthread_cancel(dword_2B6318);
    pthread_mutex_unlock(&i2c_mutex_0);
    sprintf((char *)&v3[1] + 3, "%d", byte_3367C4[(unsigned __int8)gChain]);
    write_lcd(0, "   Only have    ", 16);
    write_lcd_no_memset(1, v3, 16);
    write_lcd_no_memset(2, "      ASIC      ", 16);
    printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_BBD12601", byte_3367C4[(unsigned __int8)gChain]);
    sleep(dword_3368E4);
    return enable_PIC16F1704_dc_dc((unsigned __int8)gChain, (unsigned __int8)gI2c, 0);
  }
}
