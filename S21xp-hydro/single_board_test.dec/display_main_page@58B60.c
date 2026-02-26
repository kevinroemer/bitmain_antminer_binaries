void display_main_page()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  char lcd_data[16]; // [sp+830h] [bp+830h] BYREF

  lcd_clear_result();
  if ( !strcmp(Local_Config_Information->Test_Process, "PT1") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "Only find ASIC");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Only find ASIC\n", "display_main_page");
    strcpy(tmp1, "Only find ASIC");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1new") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    if ( Local_Config_Information->Repair_Mode.Enable_Repair )
    {
      lcd_show(1, "PT1");
      lcd_show(2, "Repair mode");
      lcd_show(3, "Only find ASIC");
    }
    else
    {
      lcd_show(1, "PT1 scan QR");
      lcd_show(2, "Only find ASIC");
      lcd_show(3, "save chip info");
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Only find ASIC and save chip info\n", "display_main_page");
    strcpy(tmp1, "Only find ASIC and save chip info");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1+") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Find ASIC");
    memset(lcd_data, 0, sizeof(lcd_data));
    sprintf(lcd_data, "%d pattern test", Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
    lcd_show(2, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: do PT1+ test\n", "display_main_page");
    strcpy(tmp1, "do PT1+ test");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "SWEEP") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "SWEEP Mode");
    lcd_show(2, "Press");
    lcd_show(3, "Start Key");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SWEEP mode, press test button to start\n", "display_main_page");
    strcpy(tmp1, "SWEEP mode, press test button to start");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT3") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "PT3 Mode");
    lcd_show(2, "Press");
    lcd_show(3, "Start Key");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PT3 mode, press test button to start\n", "display_main_page");
    strcpy(tmp1, "PT3 mode, press test button to start");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT1&PT3") )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "PT1&PT3 Mode");
    lcd_show(2, "Press");
    lcd_show(3, "Start Key");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PT1&PT3 mode, press test button to start\n", "display_main_page");
    strcpy(tmp1, "PT1&PT3 mode, press test button to start");
    log_to_file(tmp1, time_stamp);
  }

  else if ( !strcmp(Local_Config_Information->Test_Process, "PT2") )
  {
    if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
    {
      lcd_show(0, Local_Config_Information->Hash_Board.Asic_Type);
      memset(lcd_data, 0, sizeof(lcd_data));
      sprintf(
        lcd_data,
        "IC:%2d  P:%d",
        Local_Config_Information->Hash_Board.Asic_Num,
        Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
      lcd_show(1, lcd_data);
      memset(lcd_data, 0, sizeof(lcd_data));
      sprintf(
        lcd_data,
        "FREQ:%d L:%d",
        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence,
        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level);
      lcd_show(2, lcd_data);
      lcd_show(3, "Vol: set power");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Single ASIC pattern test\n", "display_main_page");
      strcpy(tmp1, "Single ASIC pattern test");
      log_to_file(tmp1, time_stamp);
    }

    else if ( Local_Config_Information->Test_Info.Factory_Mode )
    {
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Factory Mode:PT2");
      lcd_show(2, "Press");
      lcd_show(3, "Start Key");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Factory Mode:PT2, press test button to start\n", "display_main_page");
      strcpy(tmp1, "Factory Mode:PT2, press test button to start");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
      {
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        memset(lcd_data, 0, sizeof(lcd_data));
        sprintf(
          lcd_data,
          "IC:%2d  P:%d",
          Local_Config_Information->Hash_Board.Asic_Num,
          Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        lcd_show(1, lcd_data);
        memset(lcd_data, 0, sizeof(lcd_data));
        sprintf(
          lcd_data,
          "FREQ:%d L:%d",
          Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence,
          Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level);
        lcd_show(2, lcd_data);
        memset(lcd_data, 0, sizeof(lcd_data));
        sprintf(lcd_data, "Voltage: %d", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage);
        lcd_show(3, lcd_data);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Manual Mode:PT2, does not use scan code gun\n", "display_main_page");
        strcpy(tmp1, "Manual Mode:PT2, does not use scan code gun");
      }
      else
      {
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Manual Mode:PT2");
        lcd_show(2, "Please Scan code");
        lcd_show(3, "first");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Manual Test Mode:PT2, Please Scan code first\n", "display_main_page");
        strcpy(tmp1, "Manual Test Mode:PT2, Please Scan code first");
      }

      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Test Process");
    lcd_show(2, "error");
  }
}
