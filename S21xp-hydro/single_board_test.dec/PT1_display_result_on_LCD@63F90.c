uint32_t PT1_display_result_on_LCD()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  char buffer[16]; // [sp+83Ch] [bp+834h] BYREF
  uint32_t id_buf[5]; // [sp+84Ch] [bp+844h] BYREF
  char *location[12]; // [sp+860h] [bp+858h]
  char lcd_data[16]; // [sp+890h] [bp+888h] BYREF
  uint32_t num; // [sp+8A0h] [bp+898h]
  int index; // [sp+8A4h] [bp+89Ch]
  uint16_t sesor_state; // [sp+8AAh] [bp+8A2h]
  int i; // [sp+8ACh] [bp+8A4h]
  uint32_t test_result; // [sp+8B0h] [bp+8A8h]
  bool temp; // [sp+8B7h] [bp+8AFh]
  _DWORD vars0[4]; // [sp+8B8h] [bp+8B0h] BYREF

  temp = 1;
  test_result = 0;
  lcd_clear_result();
  if ( gHistory_Result[gPattern_test_counter].asic_ok )
  {
    lcd_show(1, "ASIC:   OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC:   OK\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "ASIC:   OK\n");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    memset(lcd_data, 0, sizeof(lcd_data));
    sprintf(lcd_data, "ASIC: NG %d %d", gAsic_num, gAsic_num1);
    lcd_show(0, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC:   NG\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "ASIC:   NG\n");
    log_to_file(tmp1, time_stamp);
    num = find_ng_asic_id(id_buf, 5u);
    memset(lcd_data, 0, sizeof(lcd_data));
    for ( i = 0; i < num; ++i )
    {
      sprintf(&lcd_data[3 * i], " %02d", vars0[i - 27]);
    }

    lcd_show(1, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ASIC NG ID:%s\n\n", "PT1_display_result_on_LCD", lcd_data);
    snprintf(tmp1, 2048u, "ASIC NG ID:%s\n", lcd_data);
    log_to_file(tmp1, time_stamp);
    temp = 0;
    if ( gAsic_num )
    {
      test_result = (gAsic_num << 8) | 3;
    }
    else
    {
      test_result = 2;
    }
  }

  if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    lcd_show(2, "EEPROM: OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM: OK\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "EEPROM: OK\n");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    lcd_show(2, "EEPROM: NG");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: EEPROM: NG\n\n", "PT1_display_result_on_LCD");
    strcpy(tmp1, "EEPROM: NG\n");
    log_to_file(tmp1, time_stamp);
    temp = 0;
    test_result = 11;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    if ( gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
    {
      lcd_show(3, "PIC sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "PIC sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(3, "PIC sensor: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: PIC sensor: NG\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "PIC sensor: NG\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
      test_result = 10;
    }
  }

  location[0] = "U5";
  location[1] = "U4";
  location[2] = "U121";
  location[3] = "U124";
  location[4] = "U113";
  location[5] = "U132";
  location[6] = "U136";
  location[7] = "U9";
  location[8] = "U19";
  location[9] = "U77";
  location[10] = "U73";
  location[11] = "U26";
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    if ( gHistory_Result[gPattern_test_counter].switch_sensor_all_OK )
    {
      lcd_show(3, "SW sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: switch sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "switch sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      sesor_state = 0;
      for ( index = 0; index <= 11; ++index )
      {
        if ( !gHistory_Result[gPattern_test_counter].switch_sensor_OK[index] )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: sensor: NG index%d  location :%s\n\n",
            "PT1_display_result_on_LCD",
            index,
            (const char *)vars0[index - 22]);
          snprintf(tmp1, 2048u, "sensor: NG index%d  location :%s\n", index, (const char *)vars0[index - 22]);
          log_to_file(tmp1, time_stamp);
          sesor_state |= 1 << index;
        }
      }

      snprintf(buffer, 16u, "sNG %0x", sesor_state);
      lcd_show(3, buffer);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: sensor: NG %s\n\n", "PT1_display_result_on_LCD", buffer);
      snprintf(tmp1, 2048u, "sensor: NG %s\n", buffer);
      log_to_file(tmp1, time_stamp);
      if ( !gHistory_Result[gPattern_test_counter].switch_OK )
      {
        lcd_show(3, "Switch :NG");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Switch :NG\n\n", "PT1_display_result_on_LCD");
        strcpy(tmp1, "Switch :NG\n");
        log_to_file(tmp1, time_stamp);
        temp = 0;
        test_result = 10;
      }
    }
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    if ( gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK )
    {
      lcd_show(3, "CB sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: CBoard sensor: OK\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "CBoard sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(3, "CB sensor: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: CBoard sensor: NG\n\n", "PT1_display_result_on_LCD");
      strcpy(tmp1, "CBoard sensor: NG\n");
      log_to_file(tmp1, time_stamp);
      temp = 0;
      test_result = 10;
    }
  }

  if ( !temp )
  {
    return test_result;
  }

  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  return 0;
}
