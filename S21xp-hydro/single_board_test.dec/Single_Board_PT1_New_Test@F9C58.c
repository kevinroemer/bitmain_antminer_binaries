int Single_Board_PT1_New_Test()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  size_t offset; // [sp+83Ch] [bp+834h] BYREF
  size_t len; // [sp+840h] [bp+838h] BYREF
  uint8_t eeprom_data_cmp[128]; // [sp+844h] [bp+83Ch] BYREF
  uint8_t eeprom_data[128]; // [sp+8C4h] [bp+8BCh] BYREF
  uint32_t asic_num_record[2]; // [sp+944h] [bp+93Ch] BYREF
  int32_t thread_ret; // [sp+94Ch] [bp+944h]
  int test_result; // [sp+950h] [bp+948h]
  bool temp; // [sp+957h] [bp+94Fh]

  thread_ret = (int32_t)&stru_1E234.st_info;
  temp = 0;
  asic_num_record[0] = 0;
  asic_num_record[1] = 0;
  len = 128;
  test_result = 0;
  gPattern_test_counter = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Start %s, gPattern_test_counter = %d\n",
    "Single_Board_PT1_New_Test",
    "Single_Board_PT1_New_Test",
    gPattern_test_counter);
  snprintf(tmp1, 2048u, "Start %s, gPattern_test_counter = %d", "Single_Board_PT1_New_Test", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  if ( (unsigned __int8)init_fpga() == 1 )
  {
    fan_turn_on(BOTH_SIZE);
    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set fan speed as %d\n", "Single_Board_PT1_New_Test", Local_Config_Information->Test_Info.Fan.Fan_Speed);
    snprintf(tmp1, 2048u, "Set fan speed as %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
    log_to_file(tmp1, time_stamp);
    reset_global_variables();
    if ( !check_chain() )
    {
      pwm_set(gFan, 0);
      return 12;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set Chain %d baud: %d\n", "Single_Board_PT1_New_Test", gChain, 26);
    snprintf(tmp1, 2048u, "Set Chain %d baud: %d", gChain, 26);
    log_to_file(tmp1, time_stamp);
    set_bt8d_chain(gChain, 26u);
    reset_register_cache_value_to_default(gChain);
    chain_reset_low(gChain);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: chain reset low\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "chain reset low");
    log_to_file(tmp1, time_stamp);
    sleep(1u);
    gStart_show_on_lcd = 1;
    thread_ret = pthread_create(&show_id, nullptr, (void *(*)(void *))PT1_show_status_func, nullptr);
    if ( thread_ret )
    {
      gStart_show_on_lcd = 0;
      pthread_join(show_id, nullptr);
      pwm_set(gFan, 0);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Show thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Show thread creat fail, Start again\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "Show thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    if ( eeprom_open(gChain) < 0 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(2, "EEPROM init fail");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: EEPROM init fail!!!\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "EEPROM init fail!!!");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    if ( Check_EEPROM(gEEPROM_length) )
    {
      gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: chech EEPROM success\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "chech EEPROM success");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: check EEPROM fail\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "check EEPROM fail");
    }

    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic && (unsigned __int8)init_pic() != 1 )
    {
      gStart_show_on_lcd = 0;
      pwm_set(gFan, 0);
      pthread_join(show_id, nullptr);
      return 1;
    }

    if ( !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      gStart_show_on_lcd = 0;
      bitmain_power_off();
      pwm_set(gFan, 0);
      pthread_join(show_id, nullptr);
      pthread_join(pic_heart_beat_id, nullptr);
      return 12;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      if ( !pic_power_on_hashboard(gChain) )
      {
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(show_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        gHistory_Result[gPattern_test_counter].pic_ok = 0;
        lcd_common_show("PIC Power on", "fail", nullptr);
        return 1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: delay 700ms before check asic num\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, "delay 700ms before check asic num");
      log_to_file(tmp1, time_stamp);
      usleep(700000u);
      chain_reset_low(gChain);
      usleep(10000u);
      chain_reset_high(gChain);
      usleep(100000u);
      chain_reset_low(gChain);
      usleep(10000u);
      chain_reset_high(gChain);
      usleep(10000u);
    }

    gStart_receive = 1;
    thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
    {
      gStart_heart_beat = 0;
      gStart_receive = 0;
      power_down(gChain);
      pthread_join(show_id, nullptr);
      pthread_join(pic_heart_beat_id, nullptr);
      pthread_join(receive_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s:  Receive thread  creat fail, Start again\n", "Single_Board_PT1_New_Test");
      strcpy(tmp1, " Receive thread  creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: First: Only Find %d ASIC, try again\n\n", "Single_Board_PT1_New_Test", gAsic_num);
      snprintf(tmp1, 2048u, "First: Only Find %d ASIC, try again\n", gAsic_num);
      log_to_file(tmp1, time_stamp);
      asic_num_record[0] = gAsic_num;
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( asic_num_record[0] > gAsic_num )
      {
        asic_num_record[0] = gAsic_num;
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: First: Find %d ASIC\n", "Single_Board_PT1_New_Test", gAsic_num);
    snprintf(tmp1, 2048u, "First: Find %d ASIC", gAsic_num);
    log_to_file(tmp1, time_stamp);
    asic_num_record[0] = gAsic_num;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set chain inactive\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set chain inactive");
    log_to_file(tmp1, time_stamp);
    set_chain_inactive(gChain);
    usleep(10000u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set asic address\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "Set asic address");
    log_to_file(tmp1, time_stamp);
    set_chain_asic_address(gChain, gAddress_interval);
    usleep(10000u);
    gStart_get_vol = 1;
    set_uart_relay(gAddress_interval);
    usleep(10000u);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      read_temperature_from_Switch_N_times(3u);
    }

    lcd_show(1, "clib chip temp");
    lcd_show(2, "wait 60s");
    if ( chip_temp_calibration(gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      gStart_heart_beat = 0;
      power_down(gChain);
      pthread_join(show_id, nullptr);
      pthread_join(pic_heart_beat_id, nullptr);
      lcd_common_show("temp calb", "fail", nullptr);
      return 13;
    }

    set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Set chain baud as %d\n",
      "Single_Board_PT1_New_Test",
      Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    snprintf(tmp1, 2048u, "Set chain baud as %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
    log_to_file(tmp1, time_stamp);
    usleep(50000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Second: Find %d ASIC\n\n", "Single_Board_PT1_New_Test", gAsic_num);
    snprintf(tmp1, 2048u, "Second: Find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    asic_num_record[1] = gAsic_num;
    if ( asic_num_record[0] == Local_Config_Information->Hash_Board.Asic_Num
      && asic_num_record[1] == Local_Config_Information->Hash_Board.Asic_Num )
    {
      gHistory_Result[gPattern_test_counter].asic_ok = 1;
    }
    else
    {
      gAsic_num = get_min_value_uint32(asic_num_record, 2u);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: The MIN ASIC number is %d\n", "Single_Board_PT1_New_Test", gAsic_num);
      snprintf(tmp1, 2048u, "The MIN ASIC number is %d", gAsic_num);
      log_to_file(tmp1, time_stamp);
      gAsic_num = asic_num_record[0];
      gAsic_num1 = asic_num_record[1];
      print_find_asic_result();
    }

    gStart_get_vol = 0;
    power_down(gChain);
    if ( gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      temp = 1;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
      && !gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
    {
      temp = 0;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
      && !gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK )
    {
      temp = 0;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch
      && (!gHistory_Result[gPattern_test_counter].switch_sensor_all_OK
       || !gHistory_Result[gPattern_test_counter].sensor_calibration_OK) )
    {
      temp = 0;
    }

    if ( !Local_Config_Information->Repair_Mode.Enable_Repair )
    {
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
        && !gHistory_Result[gPattern_test_counter].asic_sensor_all_OK )
      {
        temp = 0;
      }

      if ( temp )
      {
        if ( write_EEPROM_PT1_marker() )
        {
          gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: write PT1 EEPROM marker success\n", "Single_Board_PT1_New_Test");
          strcpy(tmp1, "write PT1 EEPROM marker success");
        }
        else
        {
          gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: write PT1 EEPROM marker fail\n", "Single_Board_PT1_New_Test");
          strcpy(tmp1, "write PT1 EEPROM marker fail");
        }

        log_to_file(tmp1, time_stamp);
      }

      gStart_receive = 0;
      if ( !prepare_eeprom_data_pt1(temp, eeprom_data, &len, &offset) )
      {
        power_down(gChain);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "prepare");
        lcd_show(2, "eeprom data");
        lcd_show(3, "fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: prepare eeprom data fail\n", "Single_Board_PT1_New_Test");
        strcpy(tmp1, "prepare eeprom data fail");
        log_to_file(tmp1, time_stamp);
        test_result = 12;

_EXIT:
        gStart_heart_beat = 0;
        gStart_show_on_lcd = 0;
        gStart_receive = 0;
        pthread_join(show_id, nullptr);
        pthread_join(receive_id, nullptr);
        bitmain_power_off();
        return test_result;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: write 0x%x..+0x%x\n", "Single_Board_PT1_New_Test", offset, len);
      snprintf(tmp1, 2048u, "write 0x%x..+0x%x", offset, len);
      log_to_file(tmp1, time_stamp);
      if ( eeprom_write(gChain, offset, eeprom_data, len) )
      {
        gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Write EEPROM fail\n\n", "Single_Board_PT1_New_Test");
        strcpy(tmp1, "Write EEPROM fail\n");
        log_to_file(tmp1, time_stamp);
      }

      else if ( eeprom_read(gChain, offset, eeprom_data_cmp, len) )
      {
        gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Read EEPROM fail\n\n", "Single_Board_PT1_New_Test");
        strcpy(tmp1, "Read EEPROM fail\n");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        if ( !memcmp(eeprom_data, eeprom_data_cmp, len) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Write EEPROM ok\n\n", "Single_Board_PT1_New_Test");
          strcpy(tmp1, "Write EEPROM ok\n");
        }
        else
        {
          gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Check EEPROM data fail\n\n", "Single_Board_PT1_New_Test");
          strcpy(tmp1, "Check EEPROM data fail\n");
        }

        log_to_file(tmp1, time_stamp);
      }
    }

    test_result = PT1_display_result_on_LCD();
    print_history_result(gPattern_test_counter);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: read EEPROM infor \n\n", "Single_Board_PT1_New_Test");
    strcpy(tmp1, "read EEPROM infor \n");
    log_to_file(tmp1, time_stamp);
    goto _EXIT;
  }

  return 12;
}
