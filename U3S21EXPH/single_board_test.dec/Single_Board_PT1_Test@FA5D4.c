int Single_Board_PT1_Test()
{
  uint32_t Fan_Speed; // r3
  uint32_t v2; // r3
  uint32_t Baudrate; // r3
  uint32_t v4; // r3
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF
  uint32_t asic_num_record[3]; // [sp+838h] [bp+830h] BYREF
  int test_result; // [sp+854h] [bp+84Ch]
  int32_t thread_ret; // [sp+858h] [bp+850h]
  bool temp; // [sp+85Fh] [bp+857h]

  thread_ret = (int32_t)&stru_1E23C.st_value;
  temp = 1;
  memset(asic_num_record, 0, sizeof(asic_num_record));
  test_result = 0;
  gPattern_test_counter = 0;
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
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set Chain %d baud: %d\n");
    sub_4B58C(tmp1, 2048u, "Set Chain %d baud: %d");
    log_to_file(tmp1, time_stamp);
    set_bt8d_chain(gChain, 26u);
    reset_register_cache_value_to_default(gChain);
    chain_reset_low(gChain);
    sub_4B4C8(1u);
    gStart_show_on_lcd = 1;
    thread_ret = sub_4B2C8(&show_id, nullptr, (void *(*)(void *))PT1_show_status_func, nullptr);
    if ( thread_ret )
    {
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
    else
    {
      if ( Check_EEPROM(gEEPROM_length) )
      {
        gHistory_Result[gPattern_test_counter].eeprom_ok = 1;
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: chech EEPROM success\n");
        strcpy(tmp1, "chech EEPROM success");
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: check EEPROM fail\n");
        strcpy(tmp1, "check EEPROM fail");
      }

      log_to_file(tmp1, time_stamp);
      if ( (unsigned __int8)init_pic() != 1 )
      {
        gStart_show_on_lcd = 0;
        pwm_set(gFan, 0);
        sub_4B69C(show_id, nullptr);
        return 1;
      }

      else if ( !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
      {
        gStart_show_on_lcd = 0;
        pwm_set(gFan, 0);
        sub_4B69C(show_id, nullptr);
        return 12;
      }

      else if ( !pic_power_on_hashboard(gChain) )
      {
        gStart_show_on_lcd = 0;
        gStart_heart_beat = 0;
        power_down(gChain);
        sub_4B69C(show_id, nullptr);
        sub_4B69C(pic_heart_beat_id, nullptr);
        gHistory_Result[gPattern_test_counter].pic_ok = 0;
        lcd_common_show("PIC Power on", "fail", nullptr);
        return 1;
      }
      else
      {
        set_asic_register_stage_1();
        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
        {
          read_temperature_from_PIC_N_times(3u);
        }

        gStart_receive = 1;
        thread_ret = sub_4B2C8(&receive_id, nullptr, (void *(*)(void *))receive_function, nullptr);
        if ( thread_ret )
        {
          gStart_heart_beat = 0;
          gStart_receive = 0;
          power_down(gChain);
          sub_4B69C(show_id, nullptr);
          sub_4B69C(pic_heart_beat_id, nullptr);
          sub_4B69C(receive_id, nullptr);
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
        else
        {
          get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
          if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
          {
            get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
          }

          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: First: Find %d ASIC\n\n");
          sub_4B58C(tmp1, 2048u, "First: Find %d ASIC\n");
          log_to_file(tmp1, time_stamp);
          asic_num_record[0] = gAsic_num;
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Set chain inactive\n");
          strcpy(tmp1, "Set chain inactive");
          log_to_file(tmp1, time_stamp);
          set_chain_inactive(gChain);
          usleep(10000u);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Set asic address\n");
          strcpy(tmp1, "Set asic address");
          log_to_file(tmp1, time_stamp);
          set_chain_asic_address(gChain, gAddress_interval);
          usleep(10000u);
          set_uart_relay(gAddress_interval);
          usleep(10000u);
          set_chain_baud(gChain, Local_Config_Information->Test_Info.Test_Speed.Baudrate);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          Baudrate = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
          sub_4B38C("%s: Set chain baud as %d\n");
          v4 = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
          sub_4B58C(tmp1, 2048u, "Set chain baud as %d");
          log_to_file(tmp1, time_stamp);
          usleep(50000u);
          get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
          if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
          {
            get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
            if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
            {
              print_find_asic_result();
            }
          }

          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Second: Find %d ASIC\n\n");
          sub_4B58C(tmp1, 2048u, "Second: Find %d ASIC\n");
          log_to_file(tmp1, time_stamp);
          asic_num_record[1] = gAsic_num;
          chain_reset_low(gChain);
          usleep(500000u);
          chain_reset_high(gChain);
          usleep(500000u);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Set Chain %d baud: %d\n");
          sub_4B58C(tmp1, 2048u, "Set Chain %d baud: %d");
          log_to_file(tmp1, time_stamp);
          set_bt8d_chain(gChain, 26u);
          usleep(10000u);
          reset_register_cache_value_to_default(gChain);
          usleep(10000u);
          set_asic_register_stage_1();
          get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
          if ( Local_Config_Information->Hash_Board.Asic_Num != gAsic_num )
          {
            get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
          }

          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Third: Find %d ASIC\n\n");
          sub_4B58C(tmp1, 2048u, "Third: Find %d ASIC\n");
          log_to_file(tmp1, time_stamp);
          asic_num_record[2] = gAsic_num;
          if ( asic_num_record[0] == Local_Config_Information->Hash_Board.Asic_Num
            && asic_num_record[1] == Local_Config_Information->Hash_Board.Asic_Num
            && asic_num_record[2] == Local_Config_Information->Hash_Board.Asic_Num )
          {
            gHistory_Result[gPattern_test_counter].asic_ok = 1;
            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Set chain inactive\n");
              strcpy(tmp1, "Set chain inactive");
              log_to_file(tmp1, time_stamp);
              set_chain_inactive(gChain);
              usleep(10000u);
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Set asic address\n");
              strcpy(tmp1, "Set asic address");
              log_to_file(tmp1, time_stamp);
              set_chain_asic_address(gChain, gAddress_interval);
              usleep(10000u);
              read_temperature_from_asic_N_times(3u);
            }
          }
          else
          {
            gAsic_num = get_min_value_uint32(asic_num_record, 3u);
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: The MIN ASIC number is %d\n");
            sub_4B58C(tmp1, 2048u, "The MIN ASIC number is %d");
            log_to_file(tmp1, time_stamp);
          }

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
                sub_4B38C("%s ");
                sub_4B38C("%s: write PT1 EEPROM marker success\n");
                strcpy(tmp1, "write PT1 EEPROM marker success");
              }
              else
              {
                gHistory_Result[gPattern_test_counter].eeprom_ok = 0;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: write PT1 EEPROM marker fail\n");
                strcpy(tmp1, "write PT1 EEPROM marker fail");
              }

              log_to_file(tmp1, time_stamp);
            }
          }

          gStart_heart_beat = 0;
          gStart_receive = 0;
          sub_4B69C(pic_heart_beat_id, nullptr);
          sub_4B69C(receive_id, nullptr);
          power_down(gChain);
          sub_4B69C(show_id, nullptr);
          test_result = PT1_display_result_on_LCD();
          print_history_result(gPattern_test_counter);
          return test_result;
        }
      }
    }
  }
}
