uint32_t Single_Board_PT2_Software_Pattern_Test()
{
  uint32_t Fan_Speed; // r3
  uint32_t v2; // r3
  uint32_t Work_Fan_Speed; // r3
  uint32_t v4; // r3
  uint32_t Wait_Board_Temp; // r3
  uint32_t v6; // r3
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  char lcd_data[19]; // [sp+83Ch] [bp+834h] BYREF
  uint8_t history_result_index; // [sp+84Fh] [bp+847h] BYREF
  int _result_; // [sp+850h] [bp+848h]
  int _result__0; // [sp+854h] [bp+84Ch]
  int step; // [sp+858h] [bp+850h]
  int test_result; // [sp+85Ch] [bp+854h]
  bool temp; // [sp+863h] [bp+85Bh]
  int32_t j; // [sp+864h] [bp+85Ch]
  int k; // [sp+868h] [bp+860h]
  int32_t temp_0; // [sp+86Ch] [bp+864h]
  int board_comp; // [sp+870h] [bp+868h]
  int32_t env_temp; // [sp+874h] [bp+86Ch]
  int32_t i; // [sp+878h] [bp+870h]
  int32_t thread_ret; // [sp+87Ch] [bp+874h]

  thread_ret = (int32_t)&stru_1E23C.st_value;
  i = 0;
  j = 0;
  history_result_index = 0;
  temp = 1;
  env_temp = 65535;
  test_result = 0;
  gPattern_test_counter = 0;
  if ( Local_Config_Information->Test_Info.Factory_Mode )
  {
    gPattern_test_counter = 2;
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    init_capture_pattern();
  }

  bitmain_power_off();
  chain_reset_low(gChain);
  enable_power_calibration();
  sub_4B4C8(1u);
  while ( 1 )
  {
    if ( gPattern_test_counter >= gTest_loop )
    {
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Start %s, gPattern_test_counter = %d\n");
    sub_4B58C(tmp1, 2048u, "Start %s, gPattern_test_counter = %d");
    log_to_file(tmp1, time_stamp);
    if ( (unsigned __int8)init_fpga() != 1 )
    {
      return 12;
    }

    fan_turn_on(BOTH_SIZE);
    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Fan_Speed = Local_Config_Information->Test_Info.Fan.Fan_Speed;
    sub_4B38C("%s: Set fan speed as %d\n");
    v2 = Local_Config_Information->Test_Info.Fan.Fan_Speed;
    sub_4B58C(tmp1, 2048u, "Set fan speed as %d");
    log_to_file(tmp1, time_stamp);
    reset_global_variables();
    if ( !check_chain() )
    {
      pwm_set(gFan, 0);
      return 12;
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set Chain %d baud: %d\n");
    sub_4B58C(tmp1, 2048u, "Set Chain %d baud: %d");
    log_to_file(tmp1, time_stamp);
    set_bt8d_chain(gChain, 26u);
    reset_register_cache_value_to_default(gChain);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: test reset_register_cache_value_to_default end\n");
    strcpy(tmp1, "test reset_register_cache_value_to_default end");
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      chain_reset_low(gChain);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: chain reset low\n");
      strcpy(tmp1, "chain reset low");
    }
    else
    {
      chain_reset_high(gChain);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: chain reset high\n");
      strcpy(tmp1, "chain reset high");
    }

    log_to_file(tmp1, time_stamp);
    sub_4B4C8(1u);
    gStart_show_on_lcd = 1;
    thread_ret = sub_4B2C8(&show_id, nullptr, (void *(*)(void *))PT2_show_status_func, nullptr);
    if ( thread_ret )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: start thread PT2_show_status_func failed %d\n");
      sub_4B58C(tmp1, 2048u, "start thread PT2_show_status_func failed %d");
      log_to_file(tmp1, time_stamp);
      gStart_show_on_lcd = 0;
      sub_4B69C(show_id, nullptr);
      pwm_set(gFan, 0);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Show thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Show thread creat fail, Start again\n");
      strcpy(tmp1, "Show thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: test pthread_create  PT2_show_status_func end, counter:%d\n");
    sub_4B58C(tmp1, 2048u, "test pthread_create  PT2_show_status_func end, counter:%d");
    log_to_file(tmp1, time_stamp);
    gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
    if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
      && !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
      && !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
    {
      break;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      gStart_read_temp_from_pic = 1;
      thread_ret = sub_4B2C8(&read_temp_from_pic_id, nullptr, (void *(*)(void *))read_temperature_from_PIC, nullptr);
    }

    else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      gStart_read_temp = 1;
      thread_ret = sub_4B2C8(
                     &read_temp_from_pic_id,
                     nullptr,
                     (void *(*)(void *))read_temperature_from_CtrlBoard,
                     nullptr);
    }

    else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      gStart_read_temp = 1;
      thread_ret = sub_4B2C8(
                     &read_temp_from_switch_id,
                     nullptr,
                     (void *(*)(void *))read_temperature_from_Switch,
                     nullptr);
    }

    if ( thread_ret )
    {
      gStart_read_temp_from_pic = 0;
      gStart_read_temp = 0;
      gStart_heart_beat = 0;
      power_down(gChain);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Read PIC Temp");
      lcd_show(2, "thread  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Receive thread creat fail, Start again\n");
      strcpy(tmp1, "Receive thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    if ( !wait_for_cool_down_x(Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time) )
    {
      gStart_read_temp_from_pic = 0;
      gStart_read_temp = 0;
      gStart_heart_beat = 0;
      power_down(gChain);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "cool fail");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: cool down hashboard failed\n");
      strcpy(tmp1, "cool down hashboard failed");
      log_to_file(tmp1, time_stamp);
      return 13;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      env_temp = get_min_value(
                   gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic,
                   gPic_sensor_num);
    }

    else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      env_temp = get_min_value(
                   gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                   gCtrlBoard_sensor_num);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: ENV TEMP %d\n");
    sub_4B58C(tmp1, 2048u, "ENV TEMP %d");
    log_to_file(tmp1, time_stamp);
    if ( env_temp > 35 )
    {
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: ENV temperature too high\n");
      strcpy(tmp1, "ENV temperature too high");
      log_to_file(tmp1, time_stamp);
      power_down(gChain);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "temperature high");
      memset(lcd_data, 0, 16u);
      sub_4B690(lcd_data, "Now %d C");
      lcd_show(2, lcd_data);
      lcd_show(3, "cool ENV");
      return 13;
    }

    if ( env_temp <= 29 )
    {
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: ENV temperature too low\n");
      strcpy(tmp1, "ENV temperature too low");
      log_to_file(tmp1, time_stamp);
      power_down(gChain);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "temperature low");
      memset(lcd_data, 0, 16u);
      sub_4B690(lcd_data, "Now %d C");
      lcd_show(2, lcd_data);
      lcd_show(3, "hot ENV");
      return 13;
    }

    gVol_comp = get_vol_comp(env_temp);
    if ( sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "Hyd")
      || sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "HHB") )
    {
      board_comp = 0;
      if ( sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "HHB56601")
        || sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "HHB56601") )
      {
        board_comp = 0;
      }

      gVol_comp += board_comp;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: freq gVol_comp:%d\n");
      sub_4B58C(tmp1, 2048u, "freq gVol_comp:%d");
      log_to_file(tmp1, time_stamp);
    }

    if ( !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
    {
      gStart_show_on_lcd = 0;
      pwm_set(gFan, 0);
      sub_4B69C(show_id, nullptr);
      return 12;
    }

    if ( !pic_power_on_hashboard(gChain) )
    {
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      sub_4B69C(show_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      gHistory_Result[gPattern_test_counter].pic_ok = 0;
      lcd_common_show("PIC Power on", "fail", nullptr);
      return 1;
    }

    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Work_Fan_Speed = Local_Config_Information->Test_Info.Fan.Work_Fan_Speed;
    sub_4B38C("%s: set work fan speed %d\n");
    v4 = Local_Config_Information->Test_Info.Fan.Work_Fan_Speed;
    sub_4B58C(tmp1, 2048u, "set work fan speed %d");
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_1();
    gStart_receive = 1;
    thread_ret = sub_4B2C8(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
    if ( thread_ret )
    {
      gStart_receive = 0;
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      sub_4B69C(receive_id, nullptr);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Receive thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s:  Receive thread  creat fail, Start again\n");
      strcpy(tmp1, " Receive thread  creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    usleep(700000u);
    chain_reset_low(gChain);
    usleep(10000u);
    chain_reset_high(gChain);
    usleep(100000u);
    chain_reset_low(gChain);
    usleep(10000u);
    chain_reset_high(gChain);
    usleep(10000u);
    set_chain_ticketmask(gChain, 65535u);
    uart_flush_rx(gChain);
    usleep(50000u);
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
        sub_4B69C(receive_id, nullptr);
        sub_4B69C(read_temp_from_pic_id, nullptr);
        sub_4B69C(read_temp_from_switch_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          sub_4B69C(pic_heart_beat_id, nullptr);
        }

        sub_4B69C(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        if ( gAsic_num == -1 )
        {
          lcd_show(1, "get too much");
          lcd_show(2, "error asic");
          lcd_show(3, "address");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: get too much error asic address\n");
          strcpy(tmp1, "get too much error asic address");
        }
        else
        {
          memset(lcd_data, 0, 16u);
          sub_4B690(lcd_data, "%2d");
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Only find %d ASIC\n");
          sub_4B58C(tmp1, 2048u, "Only find %d ASIC");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: First: find %d ASIC\n\n");
    sub_4B58C(tmp1, 2048u, "First: find %d ASIC\n");
    log_to_file(tmp1, time_stamp);
    set_asic_register_stage_2();
    set_asic_register_stage_3();
    usleep(1000000u);
    temp_0 = get_ctrlboard_temp_min();
    k = 0;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Wait_Board_Temp = Local_Config_Information->Hash_Board.Wait_Board_Temp;
    sub_4B38C("%s: wait board temp come to %d\n");
    v6 = Local_Config_Information->Hash_Board.Wait_Board_Temp;
    sub_4B58C(tmp1, 2048u, "wait board temp come to %d");
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Hash_Board.Wait_Board_Temp )
    {
      while ( Local_Config_Information->Hash_Board.Wait_Board_Temp > temp_0 )
      {
        temp_0 = get_ctrlboard_temp_min();
        sub_4B4C8(1u);
        if ( !(++k % 5) )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: get curr board min temp:%d, loop time %ds\n");
          sub_4B58C(tmp1, 2048u, "get curr board min temp:%d, loop time %ds");
          log_to_file(tmp1, time_stamp);
        }
      }
    }

    if ( sub_4B648(Local_Config_Information->Hash_Board.Board_Name, "NBT2006-36") )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: gVol_comp = %d mv\n");
      sub_4B58C(tmp1, 2048u, "gVol_comp = %d mv");
      log_to_file(tmp1, time_stamp);
      if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
      {
        step = (gHistory_Result[gPattern_test_counter].pre_open_core_voltage
              - (gVol_comp
               + gHistory_Result[gPattern_test_counter].voltage))
             / Local_Config_Information->Hash_Board.Voltage_Adjust_Step;
        set_pattern_test_voltage_by_step(
          gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
          gVol_comp + gHistory_Result[gPattern_test_counter].voltage,
          step);
      }
      else
      {
        set_pattern_test_voltage_by_step(
          gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
          gVol_comp + gHistory_Result[gPattern_test_counter].voltage,
          5u);
      }
    }

    else if ( !set_dac_voltage_step_by_step(
                 Local_Config_Information->Hash_Board.Board_Name,
                 gChain,
                 gHistory_Result[gPattern_test_counter].pre_open_core_voltage,
                 gHistory_Result[gPattern_test_counter].voltage,
                 5u) )
    {
      gStart_read_temp_from_asic = 0;
      gStart_receive = 0;
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      sub_4B69C(receive_id, nullptr);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_asic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: set dac voltage step by step fail\n");
      strcpy(tmp1, "set dac voltage step by step fail");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
    {
      get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
      if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
      {
        gStart_read_temp_from_asic = 0;
        gStart_receive = 0;
        gStart_read_temp_from_pic = 0;
        gStart_heart_beat = 0;
        gStart_read_temp = 0;
        power_down(gChain);
        sub_4B69C(receive_id, nullptr);
        sub_4B69C(read_temp_from_pic_id, nullptr);
        sub_4B69C(read_temp_from_switch_id, nullptr);
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          sub_4B69C(pic_heart_beat_id, nullptr);
        }

        sub_4B69C(show_id, nullptr);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        if ( gAsic_num == -1 )
        {
          lcd_show(1, "get too much");
          lcd_show(2, "error asic");
          lcd_show(3, "address");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: get too much error asic address\n");
          strcpy(tmp1, "get too much error asic address");
          log_to_file(tmp1, time_stamp);
        }
        else
        {
          memset(lcd_data, 0, 16u);
          sub_4B690(lcd_data, "%2d");
          lcd_show(1, "Only find");
          lcd_show(2, lcd_data);
          lcd_show(3, "ASIC");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Only find %d ASIC\n");
          sub_4B58C(tmp1, 2048u, "Only find %d ASIC");
          log_to_file(tmp1, time_stamp);
          print_find_asic_result();
        }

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
    sub_4B38C("%s ");
    sub_4B38C("%s: Second: find %d ASIC\n\n");
    sub_4B58C(tmp1, 2048u, "Second: find %d ASIC\n");
    log_to_file(tmp1, time_stamp);
    set_chain_core_nonce_overflow_control(gChain, 0);
    set_chain_rosc_pad_disable(gChain);
    if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number == 4 )
    {
      thread_ret = sub_4B2C8(&send_id, nullptr, (void *(*)(void *))software_pattern_4_midstate_send_function, nullptr);
    }

    else if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
    {
      thread_ret = sub_4B2C8(
                     &send_id,
                     nullptr,
                     (void *(*)(void *))software_pattern_cpugen_midstate_send_function,
                     nullptr);
    }
    else
    {
      thread_ret = sub_4B2C8(&send_id, nullptr, (void *(*)(void *))software_pattern_16_midstate_send_function, nullptr);
    }

    if ( thread_ret )
    {
      sub_4B678(send_id);
      gStart_read_temp_from_asic = 0;
      gStart_receive = 0;
      gStart_read_temp_from_pic = 0;
      gStart_heart_beat = 0;
      gStart_read_temp = 0;
      power_down(gChain);
      sub_4B69C(receive_id, nullptr);
      sub_4B69C(read_temp_from_pic_id, nullptr);
      sub_4B69C(read_temp_from_switch_id, nullptr);
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        sub_4B69C(pic_heart_beat_id, nullptr);
      }

      sub_4B69C(show_id, nullptr);
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Send  thread");
      lcd_show(2, "Creat  fail");
      lcd_show(3, "Start again");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Send thread creat fail, Start again\n");
      strcpy(tmp1, "Send thread creat fail, Start again");
      log_to_file(tmp1, time_stamp);
      return 12;
    }

    thread_ret = sub_4B69C(send_id, nullptr);
    thread_ret = sub_4B69C(receive_id, nullptr);
    gStart_read_temp_from_pic = 0;
    gStart_read_temp_from_asic = 0;
    gStart_heart_beat = 0;
    gStart_read_temp = 0;
    sub_4B69C(read_temp_from_pic_id, nullptr);
    sub_4B69C(read_temp_from_switch_id, nullptr);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      sub_4B69C(pic_heart_beat_id, nullptr);
    }

    if ( !gFind_dummy_data )
    {
      get_result();
    }
    else
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        temp_0 &= gHistory_Result[gPattern_test_counter].pic_sensor_OK[i];
      }

      if ( temp_0 == 1 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: All PIC sensor OK\n");
        strcpy(tmp1, "All PIC sensor OK");
        log_to_file(tmp1, time_stamp);
        gHistory_Result[gPattern_test_counter].pic_sensor_all_OK = 1;
      }
    }

    power_down(gChain);
    sub_4B69C(show_id, nullptr);
    if ( !gHistory_Result[gPattern_test_counter].test_standard )
    {
      _result_ = do_PT2_summary_work(gPattern_test_counter);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: All test done. STRICT_STANDARD: gPattern_test_counter: %d\n\n");
      sub_4B58C(tmp1, 2048u, "All test done. STRICT_STANDARD: gPattern_test_counter: %d\n");
      log_to_file(tmp1, time_stamp);
      return _result_;
    }

    if ( gPattern_test_counter >= gTest_loop - 1 )
    {
      find_submit_history_result_index(&history_result_index);
      _result__0 = do_PT2_summary_work(history_result_index);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: All test done. Last test loop: gPattern_test_counter: %d\n\n");
      sub_4B58C(tmp1, 2048u, "All test done. Last test loop: gPattern_test_counter: %d\n");
      log_to_file(tmp1, time_stamp);
      return _result__0;
    }

    ++gPattern_test_counter;
    sub_4B504("\n\n");
  }

  gStart_read_temp_from_pic = 0;
  gStart_heart_beat = 0;
  gStart_read_temp = 0;
  power_down(gChain);
  sub_4B69C(read_temp_from_pic_id, nullptr);
  sub_4B69C(read_temp_from_switch_id, nullptr);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    sub_4B69C(pic_heart_beat_id, nullptr);
  }

  sub_4B69C(show_id, nullptr);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "config error");
  lcd_show(2, "only support");
  lcd_show(3, "pic sensor");
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Sensor_Info.Read_Temperature_From_Pic not enabled\n");
  strcpy(tmp1, "Sensor_Info.Read_Temperature_From_Pic not enabled");
  log_to_file(tmp1, time_stamp);
  return 12;
}
