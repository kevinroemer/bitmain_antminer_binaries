void display_main_page()
{
  uint32_t v0; // r2
  uint32_t Asic_Num; // r2
  uint32_t Pattern_Number; // r3
  uint32_t Frequence; // r2
  uint32_t Level; // r3
  uint32_t v5; // r2
  uint32_t v6; // r3
  uint32_t v7; // r2
  uint32_t v8; // r3
  uint32_t Voltage; // r2
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  char lcd_data[16]; // [sp+830h] [bp+830h] BYREF

  lcd_clear_result();
  if ( sub_4B648(Local_Config_Information->Test_Process, "PT1") )
  {
    if ( sub_4B648(Local_Config_Information->Test_Process, "PT1new") )
    {
      if ( sub_4B648(Local_Config_Information->Test_Process, "PT1+") )
      {
        if ( sub_4B648(Local_Config_Information->Test_Process, "SWEEP") )
        {
          if ( sub_4B648(Local_Config_Information->Test_Process, "PT3") )
          {
            if ( sub_4B648(Local_Config_Information->Test_Process, "PT1&PT3") )
            {
              if ( sub_4B648(Local_Config_Information->Test_Process, "PT2") )
              {
                lcd_clear_result();
                lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
                lcd_show(1, "Test Process");
                lcd_show(2, "error");
              }

              else if ( Local_Config_Information->Hash_Board.Asic_Num == 1 )
              {
                lcd_show(0, Local_Config_Information->Hash_Board.Asic_Type);
                memset(lcd_data, 0, sizeof(lcd_data));
                Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
                Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
                sub_4B690(lcd_data, "IC:%2d  P:%d");
                lcd_show(1, lcd_data);
                memset(lcd_data, 0, sizeof(lcd_data));
                Frequence = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence;
                Level = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level;
                sub_4B690(lcd_data, "FREQ:%d L:%d");
                lcd_show(2, lcd_data);
                lcd_show(3, "Vol: set power");
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Single ASIC pattern test\n");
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
                sub_4B38C("%s ");
                sub_4B38C("%s: Factory Mode:PT2, press test button to start\n");
                strcpy(tmp1, "Factory Mode:PT2, press test button to start");
                log_to_file(tmp1, time_stamp);
              }
              else
              {
                if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
                {
                  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
                  memset(lcd_data, 0, sizeof(lcd_data));
                  v5 = Local_Config_Information->Hash_Board.Asic_Num;
                  v6 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
                  sub_4B690(lcd_data, "IC:%2d  P:%d");
                  lcd_show(1, lcd_data);
                  memset(lcd_data, 0, sizeof(lcd_data));
                  v7 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence;
                  v8 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Level;
                  sub_4B690(lcd_data, "FREQ:%d L:%d");
                  lcd_show(2, lcd_data);
                  memset(lcd_data, 0, sizeof(lcd_data));
                  Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage;
                  sub_4B690(lcd_data, "Voltage: %d");
                  lcd_show(3, lcd_data);
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Manual Mode:PT2, does not use scan code gun\n");
                  strcpy(tmp1, "Manual Mode:PT2, does not use scan code gun");
                }
                else
                {
                  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
                  lcd_show(1, "Manual Mode:PT2");
                  lcd_show(2, "Please Scan code");
                  lcd_show(3, "first");
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Manual Test Mode:PT2, Please Scan code first\n");
                  strcpy(tmp1, "Manual Test Mode:PT2, Please Scan code first");
                }

                log_to_file(tmp1, time_stamp);
              }
            }
            else
            {
              lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
              lcd_show(1, "PT1&PT3 Mode");
              lcd_show(2, "Press");
              lcd_show(3, "Start Key");
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: PT1&PT3 mode, press test button to start\n");
              strcpy(tmp1, "PT1&PT3 mode, press test button to start");
              log_to_file(tmp1, time_stamp);
            }
          }
          else
          {
            lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
            lcd_show(1, "PT3 Mode");
            lcd_show(2, "Press");
            lcd_show(3, "Start Key");
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: PT3 mode, press test button to start\n");
            strcpy(tmp1, "PT3 mode, press test button to start");
            log_to_file(tmp1, time_stamp);
          }
        }
        else
        {
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "SWEEP Mode");
          lcd_show(2, "Press");
          lcd_show(3, "Start Key");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: SWEEP mode, press test button to start\n");
          strcpy(tmp1, "SWEEP mode, press test button to start");
          log_to_file(tmp1, time_stamp);
        }
      }
      else
      {
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Find ASIC");
        memset(lcd_data, 0, sizeof(lcd_data));
        v0 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
        sub_4B690(lcd_data, "%d pattern test");
        lcd_show(2, lcd_data);
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: do PT1+ test\n");
        strcpy(tmp1, "do PT1+ test");
        log_to_file(tmp1, time_stamp);
      }
    }
    else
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Only find ASIC and save chip info\n");
      strcpy(tmp1, "Only find ASIC and save chip info");
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "Only find ASIC");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Only find ASIC\n");
    strcpy(tmp1, "Only find ASIC");
    log_to_file(tmp1, time_stamp);
  }
}
