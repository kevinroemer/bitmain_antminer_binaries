int singleAsicTest_BM1385()
{
  void *v0; // r0
  int v1; // r0
  int v3; // r0
  char v4[16]; // [sp+4h] [bp+4h] BYREF
  int v5; // [sp+14h] [bp+14h]
  int v6; // [sp+18h] [bp+18h]
  int v7; // [sp+1Ch] [bp+1Ch]

  v7 = 0;
  v6 = 0;
  v5 = 123456;
  memset(v4, 32, sizeof(v4));
  printf("\nBegin %s test\n", "singleAsicTest_BM1385");
  system("date");
  putchar(10);
  v0 = memset(&lcd_output, 32, 64u);
  if ( lcd_fd > 0 )
  {
    lseek(lcd_fd, 0, 0);
    v0 = (void *)write(lcd_fd, &lcd_output, 64u);
  }

  init_fpga(v0);
  v1 = reset_single_BM1385_global_arg();
  check_chain(v1);
  if ( (unsigned __int8)gChain == 255 )
  {
    write_lcd(1, "  no hash board ", 16);
    pthread_cancel(dword_135240);
    pthread_cancel(newthread);
    return puts("\nNo hash board, please plug in it");
  }
  else
  {
    v3 = pthread_create(
           &newthread,
           nullptr,
           (void *(*)(void *))single_BM1385_show_status_func,
           (char *)&chain_info + 2 * (unsigned __int8)gChain);
    reset_hash_board(v3);
    start_receive = 1;
    pthread_create(
      &dword_135240,
      nullptr,
      (void *(*)(void *))single_BM1385_receive_func,
      (char *)&chain_info + 2 * (unsigned __int8)gChain);
    puts("\n--- check asic number");
    check_BM1385_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: asicNum = %d\n", *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
    if ( *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896) == dword_145624 )
    {
      single_BM1385_calculate_timeout_and_baud();
      set_BM1385_freq(gChain, 0, dword_1455FC, 1);
      single_BM1385_set_address(gChain);
      check_BM1385_asic_reg(gChain, 0, 0, 1);
      single_BM1385_set_baud(gChain, dword_1456B8);
      single_BM1385_open_core(gChain);
      puts("\nBegin send test pattern");
      system("date");
      putchar(10);
      gStartTest = 1;
      pthread_create(
        &dword_13523C,
        nullptr,
        (void *(*)(void *))single_BM1385_send_func,
        (char *)&chain_info + 2 * (unsigned __int8)gChain);
      pthread_join(dword_13523C, nullptr);
      pthread_join(dword_135240, nullptr);
      pthread_cancel(newthread);
      LOBYTE(v6) = single_BM1385_get_result(gChain);
      single_BM1385_print_lcd((unsigned __int8)gChain, v6);
      set_fan_speed(0);
      return usleep(500000u);
    }
    else
    {
      pthread_cancel(dword_135240);
      pthread_cancel(newthread);
      sprintf(&v4[7], "%d", *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
      write_lcd(0, "   Only have    ", 16);
      write_lcd_no_memset(1, v4, 16);
      write_lcd_no_memset(2, "      ASIC      ", 16);
      printf(
        "\n\n---%s: Only have %d ASIC\n",
        "singleAsicTest_BM1385",
        *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
      return puts("----------------------------\n\n");
    }
  }
}
