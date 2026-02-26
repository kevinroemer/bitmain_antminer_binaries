uint32_t Single_Board_PT2_Autogen_Pattern_Test()
{
  char inited; // r0
  uint8_t v2; // r4
  uint32_t v3; // r0
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  char lcd_data[19]; // [sp+840h] [bp+838h] BYREF
  uint8_t history_result_index; // [sp+853h] [bp+84Bh] BYREF
  int _result_; // [sp+854h] [bp+84Ch]
  int _result__0; // [sp+858h] [bp+850h]
  int32_t j; // [sp+85Ch] [bp+854h]
  int32_t i; // [sp+860h] [bp+858h]
  int32_t thread_ret; // [sp+864h] [bp+85Ch]

  thread_ret = (int32_t)&stru_1E234.st_info;
  i = 0;
  j = 0;
  history_result_index = 0;
  gPattern_test_counter = 0;
  while ( 1 )
  {
    if ( gPattern_test_counter >= gTest_loop )
    {
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Start %s, gPattern_test_counter = %d\n",
      "Single_Board_PT2_Autogen_Pattern_Test",
      "Single_Board_PT2_Autogen_Pattern_Test",
      gPattern_test_counter);
    snprintf(
      tmp1,
      2048u,
      "Start %s, gPattern_test_counter = %d",
      "Single_Board_PT2_Autogen_Pattern_Test",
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
      "Single_Board_PT2_Autogen_Pattern_Test",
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
    printf("%s: Set Chain %d baud: %d\n", "Single_Board_PT2_Autogen_Pattern_Test", gChain, 26);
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
      printf("%s: Show thread creat fail, Start again\n", "Single_Board_PT2_Autogen_Pattern_Test");
      strcpy(tmp1, "Show thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    if ( (unsigned __int8)check_PT1_EEPROM_marker() != 1 )
    {
      gStart_show_on_lcd = 0;
      pthread_join(show_id, nullptr);
      pwm_set(gFan, 0);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: EEPROM is not ok\n", "Single_Board_PT2_Autogen_Pattern_Test");
      strcpy(tmp1, "EEPROM is not ok");
      log_to_file(tmp1, time_stamp);
      return 5;
    }

    if ( !Check_EEPROM(gEEPROM_length - 1) )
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
      printf("%s: EEPROM is not ok\n", "Single_Board_PT2_Autogen_Pattern_Test");
      strcpy(tmp1, "EEPROM is not ok");
      log_to_file(tmp1, time_stamp);
      return 11;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM is ok\n", "Single_Board_PT2_Autogen_Pattern_Test");
    strcpy(tmp1, "EEPROM is ok");
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      inited = init_pic();
      if ( inited != 1 )
      {
        gStart_show_on_lcd = 0;
        pwm_set(gFan, 0);
        pthread_join(show_id, nullptr);
        return 1;
      }
    }

    if ( !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      gStart_show_on_lcd = 0;
      pwm_set(gFan, 0);
      pthread_join(show_id, nullptr);
      return 12;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
      || Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        gStart_read_temp_from_pic = 1;
        thread_ret = pthread_create(
                       &read_temp_from_pic_id,
                       nullptr,
                       (void *(*)(void *))read_temperature_from_PIC,
                       nullptr);
      }

      else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
      {
        gStart_read_temp = 1;
        thread_ret = pthread_create(
                       &read_temp_from_pic_id,
                       nullptr,
                       (void *(*)(void *))read_temperature_from_CtrlBoard,
                       nullptr);
      }

      if ( thread_ret )
      {
        gStart_read_temp_from_pic = 0;
        gStart_read_temp = 0;
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(read_temp_from_pic_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          pthread_join(pic_heart_beat_id, nullptr);
        }

        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Read PIC Temp");
        lcd_show(2, "thread  fail");
        lcd_show(3, "Start again");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Receive thread creat fail, Start again\n", "Single_Board_PT2_Autogen_Pattern_Test");
        strcpy(tmp1, "Receive thread creat fail, Start again");
        log_to_file(tmp1, time_stamp);
        return 12;
      }

      if ( !wait_for_cool_down_x(Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time) )
      {
        gStart_read_temp_from_pic = 0;
        gStart_heart_beat = 0;
        gStart_read_temp = 0;
        power_down(gChain);
        pthread_join(read_temp_from_pic_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          pthread_join(pic_heart_beat_id, nullptr);
        }

        pthread_join(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "cool fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Can't cool down hashboard fail\n", "Single_Board_PT2_Autogen_Pattern_Test");
        strcpy(tmp1, "Can't cool down hashboard fail");
        log_to_file(tmp1, time_stamp);
        return 12;
      }
    }

    if ( !pic_power_on_hashboard(gChain) )
    {
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      pthread_join(read_temp_from_pic_id, nullptr);
      pthread_join(show_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        pthread_join(pic_heart_beat_id, nullptr);
      }

      gHistory_Result[gPattern_test_counter].pic_ok = 0;
      lcd_common_show("PIC Power on", "fail", nullptr);
      return 1;
    }

    set_asic_register_stage_1();
    set_chain_core_srst(gChain, 0);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: set core_srst in MISC_CONTROL register as false\n", "Single_Board_PT2_Autogen_Pattern_Test");
    strcpy(tmp1, "set core_srst in MISC_CONTROL register as false");
    log_to_file(tmp1, time_stamp);
    usleep(10000u);
    gStart_receive = 1;
    thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
    {
      gStart_receive = 0;
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      pthread_join(receive_id, nullptr);
      pthread_join(read_temp_from_pic_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        pthread_join(pic_heart_beat_id, nullptr);
      }

      pthread_join(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s:  Receive thread  creat fail, Start again\n", "Single_Board_PT2_Autogen_Pattern_Test");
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
        gStart_read_temp_from_pic = 0;
        gStart_read_temp = 0;
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(receive_id, nullptr);
        pthread_join(read_temp_from_pic_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          pthread_join(pic_heart_beat_id, nullptr);
        }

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
          printf("%s: get too much error asic address\n", "Single_Board_PT2_Autogen_Pattern_Test");
          strcpy(tmp1, "get too much error asic address");
        }
        else
        {
          memset(lcd_data, 0, 16u);
          sprintf(lcd_data, "%2d", gAsic_num);
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Only find %d ASIC\n", "Single_Board_PT2_Autogen_Pattern_Test", gAsic_num);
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
    printf("%s: First: find %d ASIC\n\n", "Single_Board_PT2_Autogen_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "First: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_2();
    v2 = gChain;
    v3 = calculate_hcn();
    set_chain_hash_counting_number(v2, v3);
    set_chain_auto_gen_midstate(gChain, 1, Local_Config_Information->Test_Info.Test_Method.Midstate_Number, 1792u);
    enable_dhash_midstate_autogen();
    usleep(3000u);
    set_pattern_test_voltage_by_step(
      gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
      gHistory_Result[gPattern_test_counter].voltage,
      5u);
    usleep(1000000u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
      {
        gStart_receive = 0;
        gStart_read_temp_from_pic = 0;
        gStart_heart_beat = 0;
        gStart_read_temp = 0;
        power_down(gChain);
        pthread_join(receive_id, nullptr);
        pthread_join(read_temp_from_pic_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          pthread_join(pic_heart_beat_id, nullptr);
        }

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
          printf("%s: get too much error asic address\n", "Single_Board_PT2_Autogen_Pattern_Test");
          strcpy(tmp1, "get too much error asic address");
        }
        else
        {
          memset(lcd_data, 0, 16u);
          sprintf(lcd_data, "%2d", gAsic_num);
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Only find %d ASIC\n", "Single_Board_PT2_Autogen_Pattern_Test", gAsic_num);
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
    printf("%s: Second: find %d ASIC\n\n", "Single_Board_PT2_Autogen_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "Second: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    thread_ret = pthread_create(
                   &send_id,
                   nullptr,
                   (void *(*)(void *))software_pattern_mid_auto_gen_send_function,
                   nullptr);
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

    gStart_heart_beat = 0;
    gStart_read_temp = 0;
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      pthread_join(pic_heart_beat_id, nullptr);
    }

    get_result();
    power_down(gChain);
    pthread_join(show_id, nullptr);
    if ( !gHistory_Result[gPattern_test_counter].test_standard )
    {
      _result_ = do_PT2_summary_work(gPattern_test_counter);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: All test done. STRICT_STANDARD: gPattern_test_counter: %d\n\n",
        "Single_Board_PT2_Autogen_Pattern_Test",
        gPattern_test_counter);
      snprintf(tmp1, 2048u, "All test done. STRICT_STANDARD: gPattern_test_counter: %d\n", gPattern_test_counter);
      log_to_file(tmp1, time_stamp);
      return _result_;
    }

    if ( gPattern_test_counter >= gTest_loop - 1 )
    {
      find_submit_history_result_index(&history_result_index);
      _result__0 = do_PT2_summary_work(history_result_index);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: All test done. Last test loop: gPattern_test_counter: %d\n\n",
        "Single_Board_PT2_Autogen_Pattern_Test",
        gPattern_test_counter);
      snprintf(tmp1, 2048u, "All test done. Last test loop: gPattern_test_counter: %d\n", gPattern_test_counter);
      log_to_file(tmp1, time_stamp);
      return _result__0;
    }

    ++gPattern_test_counter;
    puts("\n\n");
  }

  pthread_cancel(send_id);
  gStart_receive = 0;
  gStart_read_temp_from_pic = 0;
  gStart_heart_beat = 0;
  gStart_read_temp = 0;
  power_down(gChain);
  pthread_join(receive_id, nullptr);
  pthread_join(read_temp_from_pic_id, nullptr);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    pthread_join(pic_heart_beat_id, nullptr);
  }

  pthread_join(show_id, nullptr);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Send  thread");
  lcd_show(2, "Creat  fail");
  lcd_show(3, "Start again");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Send thread creat fail, Start again\n", "Single_Board_PT2_Autogen_Pattern_Test");
  strcpy(tmp1, "Send thread creat fail, Start again");
  log_to_file(tmp1, time_stamp);
  return 12;
}
