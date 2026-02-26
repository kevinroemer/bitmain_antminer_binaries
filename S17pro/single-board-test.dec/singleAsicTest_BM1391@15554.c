void singleAsicTest_BM1391()
{
  unsigned int axi_fpga; // r0
  unsigned int v1; // r0
  unsigned int result; // r0
  char lcd_display_buf[16]; // [sp+0h] [bp-10h] BYREF

  memset(lcd_display_buf, 32, sizeof(lcd_display_buf));
  printf("\nBegin %s test\n", "singleAsicTest_BM1391");
  system("date");
  putchar(10);
  memset(lcd_output, 32, sizeof(lcd_output));
  if ( lcd_fd > 0 )
  {
    lseek(lcd_fd, 0, 0);
    write(lcd_fd, lcd_output, 64u);
  }

  init_fpga();
  write_axi_fpga(62u, 0);
  usleep((__useconds_t)&loc_186A0);
  axi_fpga = read_axi_fpga(0);
  write_axi_fpga(0, axi_fpga | 0x40000000);
  reset_single_BM1391_global_arg();
  check_chain();
  if ( gChain == 255 )
  {
    puts("\nNo hash board, please plug in it");
    write_lcd(1u, " no hash board  ", 16u);
    return;
  }

  if ( pthread_create(&cgpu.show_id, nullptr, (void *(*)(void *))single_BM1391_show_status_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.show_id);
    write_lcd(0, "   Creat show   ", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create single_BM1391_show_status_func fail\n\n\n", "singleAsicTest_BM1391");
    return;
  }

  reset_hash_board();
  start_receive = 1;
  if ( pthread_create(&cgpu.receive_id, nullptr, single_BM1391_receive_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.receive_id);
    pthread_cancel(cgpu.show_id);
    write_lcd(0, "  Creat receive ", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create single_BM1391_receive_func fail\n\n\n", "singleAsicTest_BM1391");
    return;
  }

  v1 = read_axi_fpga(64u);
  write_axi_fpga(64u, v1 & 0xFFFF7E1F | 0x8100);
  puts("\n--- check asic number");
  check_BM1391_asic_reg(gChain, 0, 0, 1);
  printf("\n--- check chain: asicNum = %d\n", cgpu.chain_asic_num[gChain]);
  if ( cgpu.chain_asic_num[gChain] != 1 )
  {
    pthread_cancel(cgpu.receive_id);
    pthread_cancel(cgpu.show_id);
    sprintf(&lcd_display_buf[7], "%d", cgpu.chain_asic_num[gChain]);
    write_lcd(0, "   Only have    ", 16u);
    write_lcd_no_memset(1u, lcd_display_buf, 16u);
    write_lcd_no_memset(2u, "      ASIC      ", 16u);
    printf("\n\n---%s: Only have %d ASIC\n", "singleAsicTest_BM1391", cgpu.chain_asic_num[gChain]);
    puts("----------------------------\n\n");
    return;
  }

  single_BM1391_calculate_timeout_and_baud();
  set_BM1391_freq(gChain, 0, Conf.Freq, 1);
  BM1391_software_set_address(gChain);
  BM1391_set_baud(gChain, Conf.baud);
  check_BM1391_asic_reg(gChain, 0, 24u, 1);
  write_axi_fpga(34u, Conf.timeout | 0x80000000);
  if ( Conf.sensor_model - 1 <= 1 )
  {
    if ( pattern_test_time )
    {
      BM1391_enable_extended_mode_of_temperature_sensor(gChain);
    }
    else
    {
      BM1391_soft_reset_sensor(gChain);
      BM1391_enable_extended_mode_of_temperature_sensor(gChain);
      BM1391_get_temperature_offset_value_from_asic(gChain);
    }

    BM1391_set_default_temperature_offset_value(gChain);
  }
  else
  {
    if ( Conf.sensor_model - 3 > 6 )
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      write_lcd(0, "Sensor Model Err", 16u);
      printf("\n%s: please config sensor_model in Config.ini\n", "singleAsicTest_BM1391");
      return;
    }

    BM1391_enable_extended_mode_of_temperature_sensor(gChain);
  }

  gIsReadTemp = 1;
  if ( Conf.AsicType == 13911 )
  {
    single_BM1391P_open_core(gChain);
  }
  else
  {
    if ( Conf.AsicType != 13912 )
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      write_lcd(1u, " Asic Type Err  ", 16u);
      printf("\n!!! %s: Conf.AsicType = %d, error\n", "singleAsicTest_BM1391", Conf.AsicType);
      return;
    }

    single_BM1391S_open_core(gChain);
  }

  puts("\nBegin send test pattern");
  putchar(10);
  if ( pthread_create(&cgpu.send_id, nullptr, single_BM1391_send_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.send_id);
    pthread_cancel(cgpu.receive_id);
    pthread_cancel(cgpu.show_id);
    write_lcd(0, "   Creat send   ", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create single_BM1391_send_func fail\n\n\n", "singleAsicTest_BM1391");
  }
  else
  {
    pthread_join(cgpu.send_id, nullptr);
    pthread_join(cgpu.receive_id, nullptr);
    pthread_cancel(cgpu.show_id);
    result = single_BM1391_get_result(gChain);
    single_BM1391_print_lcd(gChain, result);
    set_fan_speed(0);
    usleep(500000u);
  }
}
