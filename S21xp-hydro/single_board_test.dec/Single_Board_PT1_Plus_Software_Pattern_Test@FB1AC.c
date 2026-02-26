int Single_Board_PT1_Plus_Software_Pattern_Test()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  char lcd_data[16]; // [sp+83Ch] [bp+834h] BYREF
  int test_result_0; // [sp+84Ch] [bp+844h]
  int test_result; // [sp+850h] [bp+848h]
  uint8_t history_result_index; // [sp+857h] [bp+84Fh]
  int32_t j; // [sp+858h] [bp+850h]
  bool temp; // [sp+85Fh] [bp+857h]
  int32_t i; // [sp+860h] [bp+858h]
  int32_t thread_ret; // [sp+864h] [bp+85Ch]

  thread_ret = (int32_t)&stru_1E234.st_info;
  i = 0;
  j = 0;
  history_result_index = 0;
  temp = 1;
  test_result = 0;
  gPattern_test_counter = 0;
  while ( 1 )
  {
    if ( gPattern_test_counter >= gTest_loop )
    {
      return test_result;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Start %s, gPattern_test_counter = %d\n",
      "Single_Board_PT1_Plus_Software_Pattern_Test",
      "Single_Board_PT1_Plus_Software_Pattern_Test",
      gPattern_test_counter);
    snprintf(
      tmp1,
      2048u,
      "Start %s, gPattern_test_counter = %d",
      "Single_Board_PT1_Plus_Software_Pattern_Test",
      gPattern_test_counter);
    log_to_file(tmp1, time_stamp);
    if ( (unsigned __int8)init_fpga() != 1 )
    {
      return 12;
    }

    fan_turn_on(BOTH_SIZE);
    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Set fan speed as %d\n",
      "Single_Board_PT1_Plus_Software_Pattern_Test",
      Local_Config_Information->Test_Info.Fan.Fan_Speed);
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
    printf("%s: Set Chain %d baud: %d\n", "Single_Board_PT1_Plus_Software_Pattern_Test", gChain, 26);
    snprintf(tmp1, 2048u, "Set Chain %d baud: %d", gChain, 26);
    log_to_file(tmp1, time_stamp);
    set_bt8d_chain(gChain, 26u);
    reset_register_cache_value_to_default(gChain);
    gStart_show_on_lcd = 1;
    thread_ret = pthread_create(&show_id, nullptr, (void *(*)(void *))PT2_show_status_func, nullptr);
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
      printf("%s: Show thread creat fail, Start again\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
      strcpy(tmp1, "Show thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    if ( !Check_EEPROM(gEEPROM_length) )
    {
      gStart_show_on_lcd = 0;
      pthread_join(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "EEPROM");
      lcd_show(2, "Check fail");
      pwm_set(gFan, 0);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: EEPROM is not ok\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
      strcpy(tmp1, "EEPROM is not ok");
      log_to_file(tmp1, time_stamp);
      return 11;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM is ok\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
    strcpy(tmp1, "EEPROM is ok");
    log_to_file(tmp1, time_stamp);
    if ( (unsigned __int8)init_pic() != 1 )
    {
      gStart_show_on_lcd = 0;
      pwm_set(gFan, 0);
      pthread_join(show_id, nullptr);
      return 1;
    }

    if ( !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      gStart_show_on_lcd = 0;
      pwm_set(gFan, 0);
      pthread_join(show_id, nullptr);
      return 12;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      gStart_read_temp_from_pic = 1;
      thread_ret = pthread_create(
                     &read_temp_from_pic_id,
                     nullptr,
                     (void *(*)(void *))read_temperature_from_PIC,
                     nullptr);
      if ( thread_ret )
      {
        gStart_read_temp_from_pic = 0;
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(read_temp_from_pic_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Read PIC Temp");
        lcd_show(2, "thread  fail");
        lcd_show(3, "Start again");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Receive thread creat fail, Start again\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
        strcpy(tmp1, "Receive thread creat fail, Start again");
        log_to_file(tmp1, time_stamp);
        return 12;
      }

      if ( !wait_for_cool_down(
              gPic_sensor_num,
              Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time) )
      {
        gStart_read_temp_from_pic = 0;
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(read_temp_from_pic_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "cool fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Can't cool down hashboard fail\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
        strcpy(tmp1, "Can't cool down hashboard fail");
        log_to_file(tmp1, time_stamp);
        return 12;
      }
    }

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

    set_asic_register_stage_1();
    gStart_receive = 1;
    thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
    {
      gStart_receive = 0;
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        gStart_read_temp_from_pic = 0;
      }

      gStart_heart_beat = 0;
      power_down(gChain);
      pthread_join(receive_id, nullptr);
      pthread_join(read_temp_from_pic_id, nullptr);
      pthread_join(pic_heart_beat_id, nullptr);
      pthread_join(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s:  Receive thread  creat fail, Start again\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
      strcpy(tmp1, " Receive thread  creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
      {
        gStart_receive = 0;
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          gStart_read_temp_from_pic = 0;
        }

        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(receive_id, nullptr);
        pthread_join(read_temp_from_pic_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        if ( gAsic_num == -1 )
        {
          lcd_show(1, "get too much");
          lcd_show(2, "error asic");
          lcd_show(3, "address");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: get too much error asic address\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
          strcpy(tmp1, "get too much error asic address");
        }
        else
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          sprintf(lcd_data, "%2d", gAsic_num);
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Only find %d ASIC\n", "Single_Board_PT1_Plus_Software_Pattern_Test", gAsic_num);
          snprintf(tmp1, 2048u, "Only find %d ASIC", gAsic_num);
        }

        log_to_file(tmp1, time_stamp);
        if ( gAsic_num )
        {
          return (gAsic_num << 8) | 3;
        }
        else
        {
          return 2;
        }
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: First: find %d ASIC\n\n", "Single_Board_PT1_Plus_Software_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "First: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_2();
    usleep(1000000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
      {
        gStart_receive = 0;
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          gStart_read_temp_from_pic = 0;
        }

        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(receive_id, nullptr);
        pthread_join(read_temp_from_pic_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        if ( gAsic_num == -1 )
        {
          lcd_show(1, "get too much");
          lcd_show(2, "error asic");
          lcd_show(3, "address");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: get too much error asic address\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
          strcpy(tmp1, "get too much error asic address");
        }
        else
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          sprintf(lcd_data, "%2d", gAsic_num);
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Only find %d ASIC\n", "Single_Board_PT1_Plus_Software_Pattern_Test", gAsic_num);
          snprintf(tmp1, 2048u, "Only find %d ASIC", gAsic_num);
        }

        log_to_file(tmp1, time_stamp);
        if ( gAsic_num )
        {
          return (gAsic_num << 8) | 3;
        }
        else
        {
          return 2;
        }
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Second: find %d ASIC\n\n", "Single_Board_PT1_Plus_Software_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "Second: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number == 4 )
    {
      thread_ret = pthread_create(
                     &send_id,
                     nullptr,
                     (void *(*)(void *))software_pattern_4_midstate_send_function,
                     nullptr);
    }
    else
    {
      thread_ret = Local_Config_Information->Test_Info.Test_Method.Capture_Pattern
                 ? pthread_create(
                     &send_id,
                     nullptr,
                     (void *(*)(void *))software_pattern_cpugen_midstate_send_function,
                     nullptr)
                 : pthread_create(
                     &send_id,
                     nullptr,
                     (void *(*)(void *))software_pattern_16_midstate_send_function,
                     nullptr);
    }

    if ( thread_ret )
    {
      break;
    }

    thread_ret = pthread_join(send_id, nullptr);
    thread_ret = pthread_join(receive_id, nullptr);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      gStart_read_temp_from_pic = 0;
      pthread_join(read_temp_from_pic_id, nullptr);
    }

    gStart_show_on_lcd = 0;
    gStart_heart_beat = 0;
    pthread_join(show_id, nullptr);
    pthread_join(pic_heart_beat_id, nullptr);
    if ( !gFind_dummy_data )
    {
      get_result();
    }
    else
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        temp = gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] && temp;
      }

      if ( temp )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: All PIC sensor OK\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
        strcpy(tmp1, "All PIC sensor OK");
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      }
    }

    temp = 1;
    if ( gHistory_Result[gPattern_test_counter].asic_ok && gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
        && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
        && (!gHistory_Result[gPattern_test_counter].pic_sensor_all_OK
         || !gHistory_Result[gPattern_test_counter].asic_sensor_all_OK) )
      {
        temp = 0;
      }

      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
        && !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
        && !gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
      {
        temp = 0;
      }

      if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
        && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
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
          printf("%s: write PT1 EEPROM marker success\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
          strcpy(tmp1, "write PT1 EEPROM marker success");
        }
        else
        {
          gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: write PT1 EEPROM marker fail\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
          strcpy(tmp1, "write PT1 EEPROM marker fail");
        }

        log_to_file(tmp1, time_stamp);
      }
    }

    test_result_0 = PT1_plus_display_result_on_LCD();
    sleep(Local_Config_Information->Repair_Mode.Close_Power_Delay);
    power_down(gChain);
    ++gPattern_test_counter;
    sleep(Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
    puts("\n\n");
  }

  pthread_cancel(send_id);
  gStart_receive = 0;
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    gStart_read_temp_from_pic = 0;
  }

  gStart_heart_beat = 0;
  power_down(gChain);
  pthread_join(receive_id, nullptr);
  pthread_join(read_temp_from_pic_id, nullptr);
  pthread_join(pic_heart_beat_id, nullptr);
  pthread_join(show_id, nullptr);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Send  thread");
  lcd_show(2, "Creat  fail");
  lcd_show(3, "Start again");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Send thread creat fail, Start again\n", "Single_Board_PT1_Plus_Software_Pattern_Test");
  strcpy(tmp1, "Send thread creat fail, Start again");
  log_to_file(tmp1, time_stamp);
  return 12;
}
