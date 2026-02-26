void singleBoardTest_BHB91601_BM1391()
{
  unsigned int axi_fpga; // r0
  unsigned int v1; // r0
  unsigned int i; // r10
  int Only_find_ASIC; // r8
  int v4; // r7
  int v5; // r2
  bool *v6; // lr
  unsigned int v7; // r9
  unsigned int result; // r0
  unsigned int v9; // r5
  char lcd_display_buf[20]; // [sp+10h] [bp-14h] BYREF

  memset(lcd_display_buf, 32, 16);
  printf("\nBegin %s test\n", "singleBoardTest_BHB91601_BM1391");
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
  write_axi_fpga(0, axi_fpga | 0x40000000);
  reset_BHB91601_global_arg();
  check_chain();
  if ( gChain == 255 )
  {
    write_lcd(1u, " no hash board  ", 16u);
    puts("\nNo hash board, please plug in it");
    return;
  }

  if ( pthread_create(&cgpu.show_id, nullptr, (void *(*)(void *))BHB91601_show_status_func, &chain_info_0[gChain]) )
  {
    pthread_cancel(cgpu.show_id);
    write_lcd(0, "   Creat show   ", 16u);
    write_lcd_no_memset(1u, "   thread fail  ", 16u);
    write_lcd_no_memset(3u, "   test again   ", 16u);
    printf("\n!!!%s: create single_BM1391_show_status_func fail\n\n\n", "singleBoardTest_BHB91601_BM1391");
    return;
  }

  gEEPROM_error = 0;
  pthread_mutex_init(&i2c_mutex, nullptr);
  if ( cgpu.repair_mode )
  {
    if ( Test_EEPROM_part_area() )
    {
      printf("\n!!! %s: Test_EEPROM_part_area: Check EEPROM error!!!\n\n", "singleBoardTest_BHB91601_BM1391");
      gEEPROM_error = 1;
    }
    else
    {
      printf("\n--- %s: Test_EEPROM_part_area: Check EEPROM ok!!!\n", "singleBoardTest_BHB91601_BM1391");
    }
  }

  else if ( Test_EEPROM() )
  {
    printf("\n!!! %s: Test_EEPROM: Check EEPROM error!!!\n\n", "singleBoardTest_BHB91601_BM1391");
    gEEPROM_error = 1;
  }
  else
  {
    printf("\n--- %s: Test_EEPROM: Check EEPROM ok!!!\n", "singleBoardTest_BHB91601_BM1391");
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
    printf("\n!!!%s: create pic_heart_beat_func fail\n\n\n", "singleBoardTest_BHB91601_BM1391");
    return;
  }

  usleep(300000u);
  if ( !set_pre_open_core_voltage(gChain, gI2c) )
  {
    enable_dsPIC33EP16GS202_clamping_voltage(gChain, gI2c, 0);
    write_axi_fpga(13u, 0);
    usleep(300000u);
    start_receive = 1;
    usleep(10000u);
    if ( pthread_create(&cgpu.receive_id, nullptr, BHB91601_receive_func, &chain_info_0[gChain]) )
    {
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      pthread_cancel(cgpu.receive_id);
      write_lcd(0, "  Creat receive ", 16u);
      write_lcd_no_memset(1u, "   thread fail  ", 16u);
      write_lcd_no_memset(3u, "   test again   ", 16u);
      printf("\n!!!%s: create BHB91601_receive_func fail\n\n\n", "singleBoardTest_BHB91601_BM1391");
      return;
    }

    v1 = read_axi_fpga(64u);
    write_axi_fpga(64u, v1 & 0xFFFF7E1F | 0x8100);
    printf(
      "\n---%s: Conf.OpenCoreNum1 = %d, Conf.OpenCoreNum2 = %d\n",
      "singleBoardTest_BHB91601_BM1391",
      Conf.OpenCoreNum1,
      Conf.OpenCoreNum2);
    if ( Conf.OpenCoreNum1 )
    {
      for ( i = 0; Conf.OpenCoreNum1 > i; ++i )
      {
        if ( gHashBoard_BHB91601P )
        {
          BHB91601_P_pre_open_core(gChain);
        }
        else
        {
          if ( !gHashBoard_BHB91601S )
          {
            pthread_cancel(cgpu.show_id);
            pthread_mutex_lock(&i2c_mutex);
            pthread_cancel(cgpu.pic_heart_beat_id);
            pthread_mutex_unlock(&i2c_mutex);
            pthread_cancel(cgpu.receive_id);
            write_lcd(0, "     Config     ", 16u);
            goto LABEL_xD276;
          }

          BHB91601_S_pre_open_core(gChain);
          usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
        }
      }
    }

    puts("\n--- BHB91601 check asic number");
    check_BM1391_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: J%d has asicNum = %d\n", gChain + 1, cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] != BHB91601_ASIC_NUMBER )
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
      printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_BHB91601_BM1391", cgpu.chain_asic_num[gChain]);
      puts("----------------------------\n\n");
      sleep(Conf.close_power_delay);

LABEL_xD212:
      enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
      power_off();
      return;
    }

    BHB91601_set_baud(gChain, 0);
    reset_hash_board();
    set_fpga_baud(26u);
    cgpu.chain_asic_num[gChain] = 0;
    puts("\n--- double check asic number");
    check_BM1391_asic_reg(gChain, 0, 0, 1);
    printf("\n--- check chain: J%d has asicNum = %d\n", gChain + 1, cgpu.chain_asic_num[gChain]);
    if ( cgpu.chain_asic_num[gChain] != BHB91601_ASIC_NUMBER )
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
      printf("\n\n---%s: Only have %d ASIC\n", "singleBoardTest_BHB91601_BM1391", cgpu.chain_asic_num[gChain]);
      puts("----------------------------\n\n");

LABEL_xD3AC:
      sleep(Conf.close_power_delay);
      goto LABEL_xD212;
    }

    Only_find_ASIC = cgpu.Only_find_ASIC;
    if ( cgpu.Only_find_ASIC )
    {
      pthread_cancel(cgpu.receive_id);
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      write_lcd(1u, " find all ASIC  ", 16u);
      write_lcd_no_memset(2u, "       OK       ", 16u);
      printf("\nFind %d ASIC, OK\n", BHB91601_ASIC_NUMBER);
      goto LABEL_xD3AC;
    }

    BHB91601_calculate_timeout_and_baud();
    set_BM1391_freq(gChain, Only_find_ASIC, Conf.Freq, 1);
    BHB91601_set_address(gChain);
    BHB91601_set_baud(gChain, cgpu.baud);
    BM1391_set_TM(gChain, Only_find_ASIC, 63u, 1);
    write_axi_fpga(34u, Conf.timeout | 0x80000000);
    usleep(10000u);
    BM1391_soft_reset_sensor(gChain);
    BM1391_enable_extended_mode_of_temperature_sensor(gChain);
    v4 = Only_find_ASIC;
    while ( 1 )
    {
      v5 = v4++;
      v6 = gSensor_OK[gChain];
      if ( *v6 && v6[1] && v6[2] && v6[3] )
      {
        break;
      }

      printf("\n---%s: check sensor %d time\n", "singleBoardTest_BHB91601_BM1391", v5);
      BM1391_read_asic_temperature_local(gChain);
      if ( v4 == 3 )
      {
        goto LABEL_xD4E6;
      }
    }

    printf("\n---%s: check sensor ok\n", "singleBoardTest_BHB91601_BM1391");

LABEL_xD4E6:
    gIsReadTemp = 1;
    if ( gHashBoard_BHB91601P )
    {
      BHB91601_P_open_core(gChain);
    }
    else
    {
      v7 = gHashBoard_BHB91601S;
      if ( !gHashBoard_BHB91601S )
      {
        pthread_cancel(cgpu.show_id);
        pthread_mutex_lock(&i2c_mutex);
        pthread_cancel(cgpu.pic_heart_beat_id);
        pthread_mutex_unlock(&i2c_mutex);
        pthread_cancel(cgpu.receive_id);
        write_lcd(v7, "     Config     ", 16u);

LABEL_xD276:
        write_lcd_no_memset(1u, " Hashboard Type ", 16u);
        write_lcd_no_memset(2u, " in Config.ini  ", 16u);
        printf("\n!!!%s: Can't find Hashboard type when open core, fail\n\n\n", "singleBoardTest_BHB91601_BM1391");
        goto LABEL_xD212;
      }

      BHB91601_S_open_core(gChain);
    }

    adjust_voltage(gChain, gI2c);
    puts("\nBegin send test pattern");
    if ( !gStartTest )
    {
      if ( time_counter >= Conf.HeatingUpTime )
      {
LABEL_xD648:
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
          goto LABEL_xD648;
        }
      }
    }

    if ( pthread_create(&cgpu.send_id, nullptr, BHB91601_send_func, &chain_info_0[gChain]) )
    {
      pthread_cancel(cgpu.show_id);
      pthread_mutex_lock(&i2c_mutex);
      pthread_cancel(cgpu.pic_heart_beat_id);
      pthread_mutex_unlock(&i2c_mutex);
      pthread_cancel(cgpu.receive_id);
      write_lcd(0, "   Creat send   ", 16u);
      write_lcd_no_memset(1u, "   thread fail  ", 16u);
      write_lcd_no_memset(3u, "   test again   ", 16u);
      printf("\n!!!%s: create BHB91601_send_func fail\n\n\n", "singleBoardTest_BHB91601_BM1391");
      goto LABEL_xD212;
    }

    pthread_join(cgpu.send_id, nullptr);
    pthread_join(cgpu.receive_id, nullptr);
    pthread_cancel(cgpu.show_id);
    result = BHB91601_get_result(gChain);
    v9 = result;
    if ( (result & 1) != 0 )
    {
      if ( gEEPROM_error )
      {
        printf(
          "\n!!!%s: Don't save data into EEPROM, because EEPROM test fail!!\n\n",
          "singleBoardTest_BHB91601_BM1391");
      }

      else if ( BHB91601_AT24C02_write_total_data(gI2c, gChain) )
      {
        puts("\nEEPROM OK\n");
      }
      else
      {
        puts("\nEEPROM NG\n");
      }

      BHB91601_print_lcd(v9);
      sleep(Conf.close_power_delay);
    }
    else
    {
      BHB91601_print_lcd(result);
      sleep(Conf.close_power_delay);
      if ( pattern_test_time < (unsigned int)gHowManyVoltageLevel )
      {
        goto LABEL_xD73A;
      }
    }

    enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
    power_off();

LABEL_xD73A:
    pthread_mutex_lock(&i2c_mutex);
    pthread_cancel(cgpu.pic_heart_beat_id);
    pthread_mutex_unlock(&i2c_mutex);
    set_fan_speed(0);
    usleep(500000u);
  }
}
