int prepare_test_process()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2051]; // [sp+34h] [bp+34h] BYREF
  uint8_t i; // [sp+837h] [bp+837h]

  i = 0;
  if ( sub_4B648(Local_Config_Information->Test_Process, "PT1") )
  {
    if ( sub_4B648(Local_Config_Information->Test_Process, "PT1+") )
    {
      if ( sub_4B648(Local_Config_Information->Test_Process, "Reset_Low") )
      {
        if ( sub_4B648(Local_Config_Information->Test_Process, "PT2")
          && sub_4B648(Local_Config_Information->Test_Process, "SWEEP")
          && sub_4B648(Local_Config_Information->Test_Process, "PT1new")
          && sub_4B648(Local_Config_Information->Test_Process, "PT3")
          && sub_4B648(Local_Config_Information->Test_Process, "PT1&PT3") )
        {
          display_main_page();
          return 0;
        }

        Local_Config_Information->Repair_Mode.Enable_Repair = 0;
        if ( Local_Config_Information->Hash_Board.Asic_Num != 1 )
        {
          if ( Local_Config_Information->Test_Info.Factory_Mode )
          {
            lcd_clear_result();
            lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
            lcd_show(1, "connect internet");
            lcd_show(2, "please  wait");
            if ( !prepare_MES_system_handshake_information(0) )
            {
              lcd_clear_result();
              lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
              lcd_show(1, "Prepare all");
              lcd_show(2, "config handshake");
              lcd_show(3, "fail");
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Prepare all config handshake fail\n");
              strcpy(tmp1, "Prepare all config handshake fail");
              log_to_file(tmp1, time_stamp);
              return 0;
            }

            if ( !download_MES_system_Config_file() )
            {
              return 0;
            }

            if ( !check_whether_MES_system_response_is_correct() )
            {
              return 0;
            }

            if ( !save_MES_system_config_information(0) )
            {
              return 0;
            }

            if ( !init_MES_system_config_information() )
            {
              return 0;
            }

            if ( !parse_MES_system_config_information(0) )
            {
              lcd_clear_result();
              lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
              lcd_show(1, "parse MES all");
              lcd_show(2, "config infor");
              lcd_show(3, "fail");
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: parse MES all config infor fail\n");
              strcpy(tmp1, "parse MES all config infor fail");
              log_to_file(tmp1, time_stamp);
              return 0;
            }

            print_MES_system_information();
            display_main_page();
          }
          else
          {
            display_main_page();
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: You are in Manual PT2 test mode, please make sure all the configrations are correct!\n");
            sub_4B2D8(tmp1, "You are in Manual PT2 test mode, please make sure all the configrations are correct!", 85u);
            log_to_file(tmp1, time_stamp);
          }

          return 1;
        }

        display_main_page();
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: You are in single Asic Manual PT2 test mode, please make sure all the configrations are correct!\n");
        sub_4B2D8(
          tmp1,
          "You are in single Asic Manual PT2 test mode, please make sure all the configrations are correct!",
          97u);
        log_to_file(tmp1, time_stamp);
        return 1;
      }
      else
      {
        display_main_page();
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Will do Reset_Low: keep reset low then power on, modify Close_Power_Delay to keep power on\n");
        sub_4B2D8(
          tmp1,
          "Will do Reset_Low: keep reset low then power on, modify Close_Power_Delay to keep power on",
          91u);
        log_to_file(tmp1, time_stamp);
        return 1;
      }
    }
    else
    {
      if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
      {
        goto LABEL_x9FA6;
      }

      if ( !Local_Config_Information->Test_Info.Factory_Mode )
      {
        Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = 0;
      }

      display_main_page();
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Will do PT1+: do PT1 and pattern\n");
      strcpy(tmp1, "Will do PT1+: do PT1 and pattern");
      log_to_file(tmp1, time_stamp);
      return 1;
    }
  }
  else
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
    {
LABEL_x9FA6:
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Asic_Type);
      lcd_show(1, "Single ASIC");
      lcd_show(2, "don't support");
      lcd_show(3, "PT1 test");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Single ASIC don't support PT1 test\n");
      strcpy(tmp1, "Single ASIC don't support PT1 test");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    if ( !Local_Config_Information->Test_Info.Factory_Mode )
    {
      Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = 0;
    }

    display_main_page();
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Will do PT1: Only find ASIC test\n");
    strcpy(tmp1, "Will do PT1: Only find ASIC test");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
