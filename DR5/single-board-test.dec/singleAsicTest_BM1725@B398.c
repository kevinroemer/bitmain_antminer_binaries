int singleAsicTest_BM1725()
{
  int v0; // r0
  int v1; // r0
  int result; // r0
  char v3[16]; // [sp+Ch] [bp+4h] BYREF
  int v4; // [sp+1Ch] [bp+14h]
  int v5; // [sp+20h] [bp+18h]
  int v6; // [sp+24h] [bp+1Ch]

  v6 = 0;
  v5 = 0;
  v4 = 123456;
  qmemcpy(v3, "                ", sizeof(v3));
  printf("\nBegin %s test\n", "singleAsicTest_BM1725");
  system("date");
  v0 = putchar(10);
  reset_global_arg(v0);
  chain_reset((unsigned __int8)gChain);
  fan_control(50);
  pthread_create(
    &newthread,
    nullptr,
    (void *(*)(void *))show_status_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  start_receive[(unsigned __int8)gChain] = 1;
  pthread_create(
    &dword_2B6310,
    nullptr,
    (void *(*)(void *))receive_func,
    (char *)&chain_info + 2 * (unsigned __int8)gChain);
  set_baud((unsigned __int8)gChain, 26);
  puts("\n--- check asic number");
  check_BM1725_asic_reg((unsigned __int8)gChain, 0, 0, 1);
  v1 = printf("\n--- check chain: asicNum = %d\n", byte_3367C4[(unsigned __int8)gChain]);
  if ( byte_3367C4[(unsigned __int8)gChain] == dword_336848 )
  {
    calculate_timeout_and_baud(v1);
    set_baud((unsigned __int8)gChain, (unsigned __int8)dword_3368E0);
    set_BM1725_freq(gChain, 0, 1);
    BM1725_set_address_all(gChain);
    check_BM1725_asic_reg((unsigned __int8)gChain, 0, 0, 1);
    if ( byte_3368D8 == 1 )
    {
      set_BM1725_asic_register(gChain, 0, 64, 0, 1);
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
    system("date");
    putchar(10);
    while ( gStartTest[(unsigned __int8)gChain] != 1 )
    {
      if ( time_counter[(unsigned __int8)gChain] >= (unsigned int)dword_3368B4 )
      {
        pthread_cancel(dword_2B631C);
        pthread_cancel(dword_2B6310);
        pthread_cancel(newthread);
        puts("Can't open core, change to next voltage and freq");
        write_lcd(0, "Can't open core ", 16);
        write_lcd_no_memset(1, "change  to  next", 16);
        result = write_lcd_no_memset(2, "voltage and freq", 16);
        ++pattern_test_time;
        return result;
      }

      usleep(10000u);
    }

    pthread_create(
      &dword_2B630C,
      nullptr,
      (void *(*)(void *))send_func,
      (char *)&chain_info + 2 * (unsigned __int8)gChain);
    pthread_join(dword_2B630C, nullptr);
    pthread_join(dword_2B6310, nullptr);
    pthread_cancel(newthread);
    pthread_cancel(dword_2B631C);
    v5 = single_asic_get_result((unsigned __int8)gChain);
    single_asic_print_lcd((unsigned __int8)gChain, v5);
    return fan_control(0);
  }
  else
  {
    pthread_cancel(dword_2B6310);
    pthread_cancel(newthread);
    sprintf(&v3[7], "%d", byte_3367C4[(unsigned __int8)gChain]);
    write_lcd(0, "   Only have    ", 16);
    write_lcd_no_memset(1, v3, 16);
    write_lcd_no_memset(2, "      ASIC      ", 16);
    return printf("\n\n%s: Only have %d ASIC\n", "singleAsicTest_BM1725", byte_3367C4[(unsigned __int8)gChain]);
  }
}
