unsigned int singleBoardTest_V9_BM1385_45()
{
  unsigned int result; // r0
  char v1[16]; // [sp+4h] [bp+4h] BYREF
  int v2; // [sp+14h] [bp+14h]
  int v3; // [sp+18h] [bp+18h]
  int v4; // [sp+1Ch] [bp+1Ch]

  v4 = 0;
  v3 = 0;
  v2 = 123456;
  memset(v1, 32, sizeof(v1));
  printf("\nBegin %s test\n", "singleBoardTest_V9_BM1385_45");
  system("date");
  putchar(10);
  memset(lcd_output, 32, 64u);
  if ( lcd_fd > 0 )
  {
    lseek(lcd_fd, 0, 0);
    write(lcd_fd, lcd_output, 64u);
  }

  init_fpga();
  set_fpga_baud(26u);
  reset_V9_global_arg();
  check_chain();
  if ( (unsigned __int8)gChain == 255 )
  {
    pthread_cancel(dword_135240);
    pthread_cancel(newthread);
    usleep(500000u);
    write_lcd(1u, (int)" no hash board  ", 16u);
    return puts("\nNo hash board, please plug in it");
  }
  else
  {
    pthread_create(
      &newthread,
      nullptr,
      (void *(*)(void *))V9_show_status_func,
      &chain_info[2 * (unsigned __int8)gChain]);
    reset_PIC16F1704_pic(gChain, gI2c);
    jump_from_loader_to_app_PIC16F1704(gChain, gI2c);
    V9_set_voltage(gChain, gI2c, 0);
    enable_PIC16F1704_dc_dc(gChain, gI2c, 1u);
    pthread_create(
      &dword_135248,
      nullptr,
      (void *(*)(void *))pic_heart_beat_func,
      &chain_info[2 * (unsigned __int8)gChain]);
    reset_hash_board();
    start_receive = 1;
    pthread_create(&dword_135240, nullptr, (void *(*)(void *))V9_receive_func, &chain_info[2 * (unsigned __int8)gChain]);
    puts("\n--- V9 check asic number");
    check_BM1385_asic_reg(gChain, 0, 0, 1);
    printf(
      "\n--- check chain: J%d has asicNum = %d\n",
      (unsigned __int8)gChain,
      *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
    if ( *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896) != dword_145624 )
    {
      goto LABEL_x8A14;
    }

    V9_set_baud(gChain, 1u);
    reset_hash_board();
    set_fpga_baud(26u);
    *((_BYTE *)&cgpu + (unsigned __int8)gChain + 131896) = 0;
    puts("\n--- double check asic number");
    check_BM1385_asic_reg(gChain, 0, 0, 1);
    printf(
      "\n--- check chain: J%d has asicNum = %d\n",
      (unsigned __int8)gChain + 1,
      *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
    if ( *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896) == dword_145624 )
    {
      V9_calculate_timeout_and_baud();
      set_BM1385_freq(gChain, 0, dword_1455FC, 1);
      V9_set_address(gChain);
      V9_set_baud(gChain, dword_1456B8);
      V9_open_core(gChain);
      puts("\nBegin send test pattern");
      while ( gStartTest != 1 )
      {
        if ( dword_14569C <= (unsigned int)time_counter )
        {
          pthread_cancel(dword_135240);
          pthread_cancel(newthread);
          pthread_cancel(dword_135248);
          puts("Can't open core, change to next voltage and freq");
          write_lcd(0, (int)"Can't open core ", 16u);
          write_lcd_no_memset(1u, (int)"change  to  next", 16u);
          result = write_lcd_no_memset(2u, (int)"voltage and freq", 16u);
          ++pattern_test_time;
          return result;
        }

        usleep(10000u);
      }

      pthread_create(&dword_13523C, nullptr, (void *(*)(void *))V9_send_func, &chain_info[2 * (unsigned __int8)gChain]);
      pthread_join(dword_13523C, nullptr);
      pthread_cancel(newthread);
      v2 = pthread_join(dword_135240, nullptr);
      v3 = V9_get_result(gChain);
      V9_print_lcd(v3);
      if ( v3 == 7 )
      {
        if ( byte_1456A4 )
        {
          V9_set_voltage(gChain, gI2c, 1);
        }
      }

      if ( (v3 & 1) != 0 || (unsigned __int8)pattern_test_time >= (unsigned int)(unsigned __int8)gHowManyVoltageLevel )
      {
        enable_PIC16F1704_dc_dc(gChain, gI2c, 0);
      }

      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(dword_135248);
      pthread_mutex_unlock(&i2c_mutex);
      set_fan_speed(0);
      return usleep(500000u);
    }
    else
    {
LABEL_x8A14:
      enable_PIC16F1704_dc_dc(gChain, gI2c, 0);
      pthread_cancel(dword_135240);
      pthread_cancel(newthread);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(dword_135248);
      pthread_mutex_unlock(&i2c_mutex);
      sprintf(&v1[7], "%d", *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
      write_lcd(0, (int)"   Only have    ", 16u);
      write_lcd_no_memset(1u, (int)v1, 16u);
      write_lcd_no_memset(2u, (int)"      ASIC      ", 16u);
      printf(
        "\n\n---%s: Only have %d ASIC\n",
        "singleBoardTest_V9_BM1385_45",
        *((unsigned __int8 *)&cgpu + (unsigned __int8)gChain + 131896));
      return puts("----------------------------\n\n");
    }
  }
}
