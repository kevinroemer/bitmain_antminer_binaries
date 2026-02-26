void singleBoardTest_V9_BM1385_45()
{
  unsigned int axi_fpga; // r0
  unsigned int result; // r8
  char lcd_display_buf[20]; // [sp+0h] [bp-14h] BYREF

  memset(lcd_display_buf, 32, 16);
  printf("\nBegin %s test\n", "singleBoardTest_V9_BM1385_45");
  system("date");
  putchar(10);
  memset(lcd_output, 32, sizeof(lcd_output));
  if ( lcd_fd > 0 )
  {
    lseek(lcd_fd, 0, 0);
    write(lcd_fd, lcd_output, 64u);
  }

  init_fpga();
  set_fpga_baud(26u);
  axi_fpga = read_axi_fpga(0);
  write_axi_fpga(0, axi_fpga | 0x20000000);
  reset_V9_global_arg();
  check_chain();
  if ( gChain == 255 )
  {
    pthread_cancel(cgpu.receive_id);
    pthread_cancel(cgpu.show_id);
    usleep(500000u);
    write_lcd(1u, " no hash board  ", 16u);
    puts("\nNo hash board, please plug in it");
    return;
  }

  pthread_create(&cgpu.show_id, nullptr, (void *(*)(void *))V9_show_status_func, &chain_info_0[gChain]);
  write_axi_fpga(13u, 65535u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  reset_PIC16F1704_pic(gChain, gI2c);
  jump_from_loader_to_app_PIC16F1704(gChain, gI2c);
  V9_set_voltage(gChain, gI2c, 0);
  enable_PIC16F1704_dc_dc(gChain, gI2c, 1u);
  pthread_create(&cgpu.pic_heart_beat_id, nullptr, (void *(*)(void *))pic_heart_beat_func, &chain_info_0[gChain]);
  usleep(300000u);
  write_axi_fpga(13u, 0);
  usleep(300000u);
  start_receive = 1;
  pthread_create(&cgpu.receive_id, nullptr, V9_receive_func, &chain_info_0[gChain]);
  puts("\n--- V9 check asic number");
  check_BM1385_asic_reg(gChain, 0, 0, 1);
  printf("\n--- check chain: J%d has asicNum = %d\n", gChain, cgpu.chain_asic_num[gChain]);
  if ( cgpu.chain_asic_num[gChain] == Conf.AsicNum )
  {
    V9_set_baud(gChain, 1u);
    reset_hash_board();
    set_fpga_baud(26u);
    cgpu.chain_asic_num[gChain] = 0;
    puts("\n--- double check asic number");
    check_BM1385_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: J%d has asicNum = %d\n", gChain + 1, cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] != Conf.AsicNum )
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      sprintf(&lcd_display_buf[7], "%d", cgpu.chain_asic_num[gChain]);
      write_lcd(0, "   Only have    ", 16u);
      write_lcd_no_memset(1u, lcd_display_buf, 16u);
      write_lcd_no_memset(2u, "      ASIC      ", 16u);
      printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_V9_BM1385_45", cgpu.chain_asic_num[gChain]);
      puts("----------------------------\n\n");
      sleep(Conf.close_power_delay);
      enable_PIC16F1704_dc_dc(gChain, gI2c, 0);
      return;
    }

    V9_calculate_timeout_and_baud();
    set_BM1385_freq(gChain, 0, Conf.Freq, 1);
    V9_set_address(gChain);
    V9_set_baud(gChain, Conf.baud);
    V9_open_core(gChain);
    puts("\nBegin send test pattern");
    if ( !gStartTest )
    {
      if ( time_counter >= Conf.HeatingUpTime )
      {
LABEL_xA934:
        pthread_cancel(cgpu.receive_id);
        pthread_cancel(cgpu.show_id);
        pthread_cancel(cgpu.pic_heart_beat_id);
        puts("Can't open core, change to next voltage and freq");
        write_lcd(0, "Can't open core ", 16u);
        write_lcd_no_memset(1u, "change  to  next", 16u);
        write_lcd_no_memset(2u, "voltage and freq", 16u);
        ++pattern_test_time;
        return;
      }

      while ( 1 )
      {
        usleep(10000u);
        if ( gStartTest )
        {
          break;
        }

        if ( Conf.HeatingUpTime <= time_counter )
        {
          goto LABEL_xA934;
        }
      }
    }

    pthread_create(&cgpu.send_id, nullptr, V9_send_func, &chain_info_0[gChain]);
    pthread_join(cgpu.send_id, nullptr);
    pthread_cancel(cgpu.show_id);
    pthread_join(cgpu.receive_id, nullptr);
    result = V9_get_result(gChain);
    V9_print_lcd(result);
    if ( result == 7 )
    {
      if ( Conf.add_voltage_after_test_ok )
      {
        V9_set_voltage(gChain, gI2c, 1);
      }
    }

    else if ( (result & 1) == 0 && pattern_test_time < (unsigned int)gHowManyVoltageLevel )
    {
      goto LABEL_xA902;
    }

    enable_PIC16F1704_dc_dc(gChain, gI2c, 0);

LABEL_xA902:
    pthread_mutex_lock(&i2c_mutex);
    pthread_cancel(cgpu.pic_heart_beat_id);
    pthread_mutex_unlock(&i2c_mutex);
    set_fan_speed(0);
    usleep(500000u);
    return;
  }

  pthread_cancel(cgpu.receive_id);
  pthread_cancel(cgpu.show_id);
  pthread_mutex_lock(&i2c_mutex);
  pthread_cancel(cgpu.pic_heart_beat_id);
  pthread_mutex_unlock(&i2c_mutex);
  sprintf(&lcd_display_buf[7], "%d", cgpu.chain_asic_num[gChain]);
  write_lcd(0, "   Only have    ", 16u);
  write_lcd_no_memset(1u, lcd_display_buf, 16u);
  write_lcd_no_memset(2u, "      ASIC      ", 16u);
  printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_V9_BM1385_45", cgpu.chain_asic_num[gChain]);
  puts("----------------------------\n\n");
  sleep(Conf.close_power_delay);
  enable_PIC16F1704_dc_dc(gChain, gI2c, 0);
}
