uint32_t PT1_display_result_on_LCD()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  uint32_t test_result; // [sp+130h] [bp+130h]
  bool temp; // [sp+137h] [bp+137h]

  temp = 1;
  test_result = 0;
  lcd_clear_result();
  if ( gHistory_Result[gPattern_test_counter].asic_ok )
  {
    lcd_show(1, "ASIC:   OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : ASIC:   OK\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "ASIC:   OK\n");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    show_ng_asics();
    temp = 0;
    if ( gAsic_num )
    {
      test_result |= (gAsic_num << 8) | 4;
    }
    else
    {
      test_result |= 2u;
    }
  }

  if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    lcd_show(2, "EEPROM: OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : EEPROM: OK\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "EEPROM: OK\n");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    lcd_show(2, "EEPROM: NG");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : EEPROM: NG\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "EEPROM: NG\n");
    log_to_file(tmp1, time_stamp);
    temp = 0;
    test_result |= 1024u;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    if ( gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
    {
      lcd_show(3, "PIC sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "PIC sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(3, "PIC sensor: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC sensor: NG\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "PIC sensor: NG\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
      test_result |= 512u;
    }
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    if ( gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK )
    {
      lcd_show(3, "CB sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : CBoard sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "CBoard sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(3, "CB sensor: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : CBoard sensor: NG\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "CBoard sensor: NG\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
      test_result |= 512u;
    }
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    if ( gHistory_Result[gPattern_test_counter].switch_sensor_all_ok )
    {
      lcd_show(3, "CB sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : switch sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "switch sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(3, "CB sensor: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : switch sensor: NG\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "switch sensor: NG\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
      test_result |= 512u;
    }
  }

  if ( !temp )
  {
    return test_result;
  }

  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  return 0;
}
