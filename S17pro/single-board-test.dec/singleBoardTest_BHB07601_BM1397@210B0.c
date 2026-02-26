void singleBoardTest_BHB07601_BM1397()
{
  unsigned __int16 axi_fpga; // r0
  unsigned int v1; // r0
  unsigned int v2; // r0
  int v3; // r9
  int v4; // r2
  bool *v5; // lr
  unsigned int result; // r5
  unsigned __int8 chip_addr[4]; // [sp+0h] [bp-1Ch]
  char lcd_display_buf[20]; // [sp+8h] [bp-14h] BYREF

  memset(lcd_display_buf, 32, 16);
  printf("\nBegin %s test\n", "singleBoardTest_BHB07601_BM1397");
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
  write_axi_fpga(62u, 0);
  axi_fpga = read_axi_fpga(0);
  printf("FPGA version 0x%04x\n", axi_fpga);
  v1 = read_axi_fpga(0);
  write_axi_fpga(0, v1 | 0x40000000);
  reset_BHB07601_global_arg();
  check_chain();
  if ( gChain == 255 )
  {
    write_lcd(1u, " no hash board  ", 16u);
    puts("\nNo hash board, please plug in it");
    return;
  }

  if ( pthread_create(&cgpu.show_id, nullptr, (void *(*)(void *))BHB07601_show_status_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.show_id);
    write_lcd(0, "   Creat show   ", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create single_BM1397_show_status_func fail\n\n\n", "singleBoardTest_BHB07601_BM1397");
    return;
  }

  gEEPROM_error = 0;
  pthread_mutex_init(&i2c_mutex, nullptr);
  if ( cgpu.repair_mode )
  {
    if ( Test_EEPROM_part_area() )
    {
      printf("\n!!! %s: Test_EEPROM_part_area: Check EEPROM error!!!\n\n", "singleBoardTest_BHB07601_BM1397");
      gEEPROM_error = 1;
    }
    else
    {
      printf("\n--- %s: Test_EEPROM_part_area: Check EEPROM ok!!!\n", "singleBoardTest_BHB07601_BM1397");
    }
  }

  else if ( Test_EEPROM() )
  {
    printf("\n!!! %s: Test_EEPROM: Check EEPROM error!!!\n\n", "singleBoardTest_BHB07601_BM1397");
    gEEPROM_error = 1;
  }
  else
  {
    printf("\n--- %s: Test_EEPROM: Check EEPROM ok!!!\n", "singleBoardTest_BHB07601_BM1397");
  }

  write_axi_fpga(13u, 65535u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  reset_dsPIC33EP16GS202_pic(gChain, gI2c);
  jump_from_loader_to_app_dsPIC33EP16GS202(gChain, gI2c);
  if ( pthread_create(&cgpu.pic_heart_beat_id, nullptr, (void *(*)(void *))pic_heart_beat_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.show_id);
    pthread_mutex_lock(&i2c_mutex);
    pthread_cancel(cgpu.pic_heart_beat_id);
    pthread_mutex_unlock(&i2c_mutex);
    write_lcd(0, "Creat heart beat", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create pic_heart_beat_func fail\n\n\n", "singleBoardTest_BHB07601_BM1397");
    return;
  }

  usleep(300000u);
  if ( !set_pre_open_core_voltage(gChain, gI2c) )
  {
    start_receive = 1;
    usleep(10000u);
    if ( pthread_create(&cgpu.receive_id, nullptr, BHB07601_receive_func, &chain_info_0[gChain]) )
    {
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      pthread_cancel(cgpu.receive_id);
      write_lcd(0, "  Creat receive ", 16u);
      write_lcd_no_memset(1u, "   thread fail  ", 16u);
      write_lcd_no_memset(3u, "   test again   ", 16u);
      printf("\n!!!%s: create BHB07601_receive_func fail\n\n\n", "singleBoardTest_BHB07601_BM1397");
      return;
    }

    v2 = read_axi_fpga(64u);
    write_axi_fpga(64u, v2 & 0xFFFF7E1F | 0x8100);
    BM1397_set_clock_order(gChain, 0, 1);
    puts("\n--- BHB07601 check asic number");
    check_BM1397_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: J%d has asicNum = %d\n", gChain + 1, cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] != BHB07601_ASIC_NUMBER )
    {
      goto LABEL_x13E4;
    }

    set_fpga_baud(26u);
    cgpu.chain_asic_num[gChain] = 0;
    puts("\n--- double check asic number");
    check_BM1397_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: J%d has asicNum = %d\n", gChain + 1, cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] != BHB07601_ASIC_NUMBER )
    {
LABEL_x13E4:
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      sprintf(&lcd_display_buf[7], "%d", cgpu.chain_asic_num[gChain]);
      write_lcd(0, "   Only have    ", 16u);
      write_lcd_no_memset(1u, lcd_display_buf, 16u);
      write_lcd_no_memset(2u, "      ASIC      ", 16u);
      printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_BHB07601_BM1397", cgpu.chain_asic_num[gChain]);
      puts("----------------------------\n\n");

LABEL_x147C:
      sleep(Conf.close_power_delay);
      enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
      power_off();
      return;
    }

    *(_DWORD *)chip_addr = cgpu.Only_find_ASIC;
    if ( cgpu.Only_find_ASIC )
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      write_lcd(1u, " find all ASIC  ", 16u);
      write_lcd_no_memset(2u, "       OK       ", 16u);
      printf("\nFind %d ASIC, OK\n", BHB07601_ASIC_NUMBER);
      goto LABEL_x147C;
    }

    BHB07601_calculate_timeout_and_baud();
    set_BM1397_freq_slowly(gChain, chip_addr[0], Conf.Freq, 1);
    BHB07601_set_address(gChain);
    BHB07601_set_baud(gChain, cgpu.baud);
    v3 = *(_DWORD *)chip_addr;
    BM1397_set_TM(gChain, chip_addr[0], 63u, 1);
    write_axi_fpga(34u, Conf.timeout | 0x80000000);
    usleep(10000u);
    BM1397_set_core_clock_delay_all(gChain, chip_addr[0], Conf.CoreClockDelay, 1u);
    BM1397_soft_reset_sensor(gChain);
    BM1397_enable_extended_mode_of_temperature_sensor(gChain);
    while ( 1 )
    {
      v4 = v3++;
      v5 = gSensor_OK[gChain];
      if ( *v5 && v5[1] && v5[2] && v5[3] )
      {
        break;
      }

      printf("\n---%s: check sensor %d time\n", "singleBoardTest_BHB07601_BM1397", v4);
      BM1397_read_asic_temperature_local(gChain);
      if ( v3 == 3 )
      {
        goto LABEL_x1756;
      }
    }

    printf("\n---%s: check sensor ok\n", "singleBoardTest_BHB07601_BM1397");

LABEL_x1756:
    gIsReadTemp = 1;
    BHB07601_open_core(gChain);
    adjust_voltage(gChain, gI2c);
    puts("\nBegin send test pattern");
    if ( !gStartTest )
    {
      if ( time_counter >= Conf.HeatingUpTime )
      {
LABEL_x1852:
        pthread_cancel(cgpu.receive_id);
        pthread_cancel(cgpu.show_id);
        pthread_mutex_lock(&i2c_mutex);
        pthread_cancel(cgpu.pic_heart_beat_id);
        pthread_mutex_unlock(&i2c_mutex);
        puts("Can't open core, change to next voltage and freq");
        write_lcd(0, "Can't open core ", 16u);
        write_lcd_no_memset(1u, "change  to  next", 16u);
        write_lcd_no_memset(2u, "voltage and freq", 16u);
        ++pattern_test_time;
        enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
        power_off();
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
          goto LABEL_x1852;
        }
      }
    }

    if ( pthread_create(&cgpu.send_id, nullptr, BHB07601_send_func, &chain_info_0[gChain]) )
    {
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      pthread_cancel(cgpu.receive_id);
      write_lcd(0, "   Creat send   ", 16u);
      write_lcd_no_memset(1u, "   thread fail  ", 16u);
      write_lcd_no_memset(3u, "   test again   ", 16u);
      printf("\n!!!%s: create BHB07601_send_func fail\n\n\n", "singleBoardTest_BHB07601_BM1397");
      enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
      power_off();
    }
    else
    {
      pthread_join(cgpu.send_id, nullptr);
      pthread_join(cgpu.receive_id, nullptr);
      pthread_cancel(cgpu.show_id);
      result = BHB07601_get_result(gChain);
      if ( (result & 1) != 0 )
      {
        if ( gEEPROM_error )
        {
          printf(
            "\n!!!%s: Don't save data into EEPROM, because EEPROM test fail!!\n\n",
            "singleBoardTest_BHB07601_BM1397");
        }

        else if ( BHB07601_AT24C02_write_total_data(gI2c, gChain) )
        {
          puts("\nEEPROM OK\n");
        }
        else
        {
          puts("\nEEPROM NG\n");
        }
      }

      BHB07601_print_lcd(result);
      sleep(Conf.close_power_delay);
      power_off();
      sleep(30u);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      set_fan_speed(0);
      usleep(500000u);
    }
  }
}
