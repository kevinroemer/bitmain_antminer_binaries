int prepare_test_process()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[259]; // [sp+34h] [bp+34h] BYREF
  uint8_t i; // [sp+137h] [bp+137h]

  i = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Will do DropLevel: %s\n", "prepare_test_process", Local_Config_Information->Test_Process);
  snprintf(tmp1, 256u, "Will do DropLevel: %s", Local_Config_Information->Test_Process);
  log_to_file(tmp1, time_stamp);
  if ( !strcmp(Local_Config_Information->Test_Process, "PT1") )
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
    {
      goto LABEL_x6CEE;
    }

    if ( !Local_Config_Information->Test_Info.Factory_Mode )
    {
      Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = 0;
    }

    display_main_page();
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Will do PT1: Only find ASIC test\n", "prepare_test_process");
    strcpy(tmp1, "Will do PT1: Only find ASIC test");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
    {
      goto LABEL_x6CEE;
    }

    if ( !Local_Config_Information->Test_Info.Factory_Mode )
    {
      Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = 0;
    }

    display_main_page();
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Will do PT1+: do PT1 and pattern\n", "prepare_test_process");
    strcpy(tmp1, "Will do PT1+: do PT1 and pattern");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1new") )
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
    {
LABEL_x6CEE:
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Asic_Type);
      lcd_show(1, "Single ASIC");
      lcd_show(2, "don't support");
      lcd_show(3, "PT1 test");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Single ASIC don't support PT1 test\n", "prepare_test_process");
      strcpy(tmp1, "Single ASIC don't support PT1 test");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    if ( Local_Config_Information->Repair_Mode.Enable_Repair )
    {
      Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun = 1;
    }

    display_main_page();
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Will do PT1new: do PT1 and scan bar code and store chip info\n", "prepare_test_process");
    strcpy(tmp1, "Will do PT1new: do PT1 and scan bar code and store chip info");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "Reset_Low") )
  {
    display_main_page();
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Will do Reset_Low: keep reset low then power on, modify Close_Power_Delay to keep power on\n",
      "prepare_test_process");
    strcpy(tmp1, "Will do Reset_Low: keep reset low then power on, modify Close_Power_Delay to keep power on");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    if ( strcmp(Local_Config_Information->Test_Process, "PT2")
      && strcmp(Local_Config_Information->Test_Process, "PT3")
      && strcmp(Local_Config_Information->Test_Process, "SWEEP")
      && strcmp(Local_Config_Information->Test_Process, "DropLevel") )
    {
      display_main_page();
      return 0;
    }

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
          printf("%s ", time_stamp);
          printf("%s : Prepare all config handshake fail\n", "prepare_test_process");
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
          printf("%s ", time_stamp);
          printf("%s : parse MES all config infor fail\n", "prepare_test_process");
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
        printf("%s ", time_stamp);
        printf(
          "%s : You are in Manual PT2 test mode, please make sure all the configrations are correct!\n",
          "prepare_test_process");
        strcpy(tmp1, "You are in Manual PT2 test mode, please make sure all the configrations are correct!");
        log_to_file(tmp1, time_stamp);
      }

      return 1;
    }

    display_main_page();
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : You are in single Asic Manual PT2 test mode, please make sure all the configrations are correct!\n",
      "prepare_test_process");
    strcpy(tmp1, "You are in single Asic Manual PT2 test mode, please make sure all the configrations are correct!");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
