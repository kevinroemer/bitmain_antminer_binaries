void singleAsicTest_BM1385()
{
  unsigned int axi_fpga; // r0
  unsigned int result; // r0
  char lcd_display_buf[20]; // [sp+0h] [bp-14h] BYREF

  memset(lcd_display_buf, 32, 16);
  printf("\nBegin %s test\n", "singleAsicTest_BM1385");
  system("date");
  putchar(10);
  memset(lcd_output, 32, sizeof(lcd_output));
  if ( lcd_fd > 0 )
  {
    lseek(lcd_fd, 0, 0);
    write(lcd_fd, lcd_output, 64u);
  }

  init_fpga();
  axi_fpga = read_axi_fpga(0);
  write_axi_fpga(0, axi_fpga | 0x20000000);
  reset_single_BM1385_global_arg();
  check_chain();
  if ( gChain == 255 )
  {
    write_lcd(1u, "  no hash board ", 16u);
    pthread_cancel(cgpu.receive_id);
    pthread_cancel(cgpu.show_id);
    puts("\nNo hash board, please plug in it");
  }
  else
  {
    pthread_create(&cgpu.show_id, nullptr, (void *(*)(void *))single_BM1385_show_status_func, &chain_info_0[gChain]);
    reset_hash_board();
    start_receive = 1;
    pthread_create(&cgpu.receive_id, nullptr, single_BM1385_receive_func, &chain_info_0[gChain]);
    puts("\n--- check asic number");
    check_BM1385_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: asicNum = %d\n", cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] == Conf.AsicNum )
    {
      single_BM1385_calculate_timeout_and_baud();
      set_BM1385_freq(gChain, 0, Conf.Freq, 1);
      single_BM1385_set_address(gChain);
      check_BM1385_asic_reg(gChain, 0, 0, 1);
      single_BM1385_set_baud(gChain, Conf.baud);
      single_BM1385_open_core(gChain);
      puts("\nBegin send test pattern");
      system("date");
      putchar(10);
      gStartTest = 1;
      pthread_create(&cgpu.send_id, nullptr, single_BM1385_send_func, &chain_info_0[gChain]);
      pthread_join(cgpu.send_id, nullptr);
      pthread_join(cgpu.receive_id, nullptr);
      pthread_cancel(cgpu.show_id);
      result = single_BM1385_get_result(gChain);
      single_BM1385_print_lcd(gChain, result);
      set_fan_speed(0);
      usleep(500000u);
    }
    else
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      sprintf(&lcd_display_buf[7], "%d", cgpu.chain_asic_num[gChain]);
      write_lcd(0, "   Only have    ", 16u);
      write_lcd_no_memset(1u, lcd_display_buf, 16u);
      write_lcd_no_memset(2u, "      ASIC      ", 16u);
      printf("\n\n---%s: Only have %d ASIC\n", "singleAsicTest_BM1385", cgpu.chain_asic_num[gChain]);
      puts("----------------------------\n\n");
    }
  }
}
