uint32_t Single_Board_PT2_Hardware_Pattern_Test()
{
  char inited; // r0
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  pll_userdivider_t user_divider; // [sp+83Ch] [bp+834h] BYREF
  char lcd_data[19]; // [sp+844h] [bp+83Ch] BYREF
  uint8_t history_result_index; // [sp+857h] [bp+84Fh] BYREF
  int _result_; // [sp+858h] [bp+850h]
  int _result__0; // [sp+85Ch] [bp+854h]
  int32_t j; // [sp+860h] [bp+858h]
  int32_t i; // [sp+864h] [bp+85Ch]
  int32_t timeout; // [sp+868h] [bp+860h]
  int32_t fail_counter; // [sp+86Ch] [bp+864h]
  int32_t triger_counter; // [sp+870h] [bp+868h]
  int32_t thread_ret; // [sp+874h] [bp+86Ch]

  thread_ret = (int32_t)&stru_1E234.st_info;
  timeout = 0;
  triger_counter = 0;
  fail_counter = 0;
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
      "Single_Board_PT2_Hardware_Pattern_Test",
      "Single_Board_PT2_Hardware_Pattern_Test",
      gPattern_test_counter);
    snprintf(
      tmp1,
      2048u,
      "Start %s, gPattern_test_counter = %d",
      "Single_Board_PT2_Hardware_Pattern_Test",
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
      "Single_Board_PT2_Hardware_Pattern_Test",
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
    printf("%s: Set Chain %d baud: %d\n", "Single_Board_PT2_Hardware_Pattern_Test", gChain, 26);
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
      printf("%s: Show thread creat fail, Start again\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
      printf("%s: EEPROM is not ok\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
      printf("%s: EEPROM is not ok\n", "Single_Board_PT2_Hardware_Pattern_Test");
      strcpy(tmp1, "EEPROM is not ok");
      log_to_file(tmp1, time_stamp);
      return 11;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM is ok\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
        lcd_show(1, "Read PIC Temp");
        lcd_show(2, "thread  fail");
        lcd_show(3, "Start again");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Receive thread creat fail, Start again\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
        printf("%s: Can't cool down hashboard fail\n", "Single_Board_PT2_Hardware_Pattern_Test");
        strcpy(tmp1, "Can't cool down hashboard fail");
        log_to_file(tmp1, time_stamp);
        return 12;
      }
    }

    if ( !pic_power_on_hashboard(gChain) )
    {
      gStart_heart_beat = 0;
      gStart_read_temp_from_pic = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      pthread_join(show_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        pthread_join(pic_heart_beat_id, nullptr);
      }

      gHistory_Result[gPattern_test_counter].pic_ok = 0;
      lcd_common_show("PIC Power on", "fail", nullptr);
      return 1;
    }

    uart_flush_rx(gChain);
    gStart_receive = 1;
    thread_ret = pthread_create(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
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
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s:  Receive thread  creat fail, Start again\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
          printf("%s: get too much error asic address\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
          printf("%s: Only find %d ASIC\n", "Single_Board_PT2_Hardware_Pattern_Test", gAsic_num);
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
    printf("%s: First: find %d ASIC\n\n", "Single_Board_PT2_Hardware_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "First: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    set_chain_inactive(gChain);
    usleep(10000u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set asic address\n", "Single_Board_PT2_Hardware_Pattern_Test");
    strcpy(tmp1, "Set asic address");
    log_to_file(tmp1, time_stamp);
    set_chain_asic_address(gChain, gAddress_interval);
    usleep(10000u);
    set_chain_clock_select_control(
      gChain,
      Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Set pulse_mode = 0x%02x, clk_sel = 0x%02x\n",
      "Single_Board_PT2_Hardware_Pattern_Test",
      Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
    snprintf(
      tmp1,
      2048u,
      "Set pulse_mode = 0x%02x, clk_sel = 0x%02x",
      Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
      Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
    log_to_file(tmp1, time_stamp);
    usleep(10000u);
    set_chain_clock_delay_control(
      gChain,
      Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
      Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
      Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x\n",
      "Single_Board_PT2_Hardware_Pattern_Test",
      Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
      Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
      Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
    snprintf(
      tmp1,
      2048u,
      "Set pwth_sel = 0x%02x, ccdly_sel = 0x%02x, swpf_mode = 0x%02x",
      Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
      Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
      Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
    log_to_file(tmp1, time_stamp);
    usleep(10000u);
    set_uart_relay(gAddress_interval);
    usleep(10000u);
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
        break;
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Second: find %d ASIC\n\n", "Single_Board_PT2_Hardware_Pattern_Test", gAsic_num);
    snprintf(tmp1, 2048u, "Second: find %d ASIC\n", gAsic_num);
    log_to_file(tmp1, time_stamp);
    memset(&user_divider, 0, sizeof(user_divider));
    set_chain_pllparameter_userdivider(gChain, 0, user_divider);
    usleep(100000u);
    set_chain_frequency(
      gChain,
      0,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence);
    usleep(100000u);
    set_chain_chip_nonce_offset(gChain, 1, 0);
    usleep(10000u);
    usleep(10000u);
    set_chain_clock_delay_control(gChain, 0, 0, 1u);
    usleep(10000u);
    set_chain_core_srst(gChain, 0);
    usleep(10000u);
    timeout = calculate_hardware_sweep_timeout(
                Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence,
                gMax_Nonce,
                gTimeout_Clock);
    usleep(10000u);
    for ( triger_counter = 0;
          Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > triger_counter;
          ++triger_counter )
    {
      gHardware_sweep_done_asic_num = 0;
      usleep((__useconds_t)&stru_249E4.st_info);
      while ( 1 )
      {
        get_register_value(0, 4u, 1, Local_Config_Information->Hash_Board.Asic_Type);
        if ( Local_Config_Information->Hash_Board.Asic_Num == gHardware_sweep_done_asic_num )
        {
          fail_counter = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: Hardware sweep: triger_counter %d done\n",
            "Single_Board_PT2_Hardware_Pattern_Test",
            triger_counter);
          snprintf(tmp1, 2048u, "Hardware sweep: triger_counter %d done", triger_counter);
          log_to_file(tmp1, time_stamp);
          goto LABEL_x2464;
        }

        if ( ++fail_counter > 9 )
        {
          break;
        }

        usleep(1000u);
      }

      fail_counter = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Hardware sweep: triger_counter %d fail\n", "Single_Board_PT2_Hardware_Pattern_Test", triger_counter);
      snprintf(tmp1, 2048u, "Hardware sweep: triger_counter %d fail", triger_counter);
      log_to_file(tmp1, time_stamp);

LABEL_x2464:
      usleep(1000u);
    }

    get_register_value(0, 5u, 1, Local_Config_Information->Hash_Board.Asic_Type);
    set_chain_clock_delay_control(gChain, 0, 0, 0);
    usleep(1000u);
    usleep(1000u);
    usleep(1000u);
    gStart_receive = 0;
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

    get_result_hw_sweep();
    power_down(gChain);
    pthread_join(show_id, nullptr);
    if ( !gHistory_Result[gPattern_test_counter].test_standard )
    {
      _result_ = do_PT2_summary_work(gPattern_test_counter);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: All test done. STRICT_STANDARD: gPattern_test_counter: %d\n\n",
        "Single_Board_PT2_Hardware_Pattern_Test",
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
        "Single_Board_PT2_Hardware_Pattern_Test",
        gPattern_test_counter);
      snprintf(tmp1, 2048u, "All test done. Last test loop: gPattern_test_counter: %d\n", gPattern_test_counter);
      log_to_file(tmp1, time_stamp);
      return _result__0;
    }

    puts("\n\n");
  }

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
    printf("%s: get too much error asic address\n", "Single_Board_PT2_Hardware_Pattern_Test");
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
    printf("%s: Only find %d ASIC\n", "Single_Board_PT2_Hardware_Pattern_Test", gAsic_num);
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
