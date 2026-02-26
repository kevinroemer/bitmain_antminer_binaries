uint32_t PT1_plus_display_result_on_LCD()
{
  int v0; // r3
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  uint32_t bad_asic_addr[4]; // [sp+138h] [bp+130h] BYREF
  char lcd_data[16]; // [sp+148h] [bp+140h] BYREF
  uint32_t test_result; // [sp+158h] [bp+150h]
  uint8_t j; // [sp+15Ch] [bp+154h]
  uint8_t i; // [sp+15Dh] [bp+155h]
  uint8_t bad_asic_num; // [sp+15Eh] [bp+156h]
  bool temp; // [sp+15Fh] [bp+157h]
  _BYTE v11[4]; // [sp+160h] [bp+158h] BYREF

  memset(bad_asic_addr, 0, sizeof(bad_asic_addr));
  bad_asic_num = 0;
  i = 0;
  j = 0;
  test_result = 0;
  lcd_clear_result();
  temp = gHistory_Result[gPattern_test_counter].asic_ok;
  if ( !gHistory_Result[gPattern_test_counter].eeprom_ok )
  {
    temp = 0;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
    && !gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
  {
    temp = 0;
  }

  if ( temp )
  {
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "ASIC:   OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : ASIC:   OK\n\n", "PT1_plus_display_result_on_LCD");
    strcpy(tmp1, "ASIC:   OK\n");
    log_to_file(tmp1, time_stamp);
    lcd_show(2, "EEPROM: OK");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : EEPROM: OK\n\n", "PT1_plus_display_result_on_LCD");
    strcpy(tmp1, "EEPROM: OK\n");
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      lcd_show(3, "PIC sensor: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : PIC sensor: OK\n\n", "PT1_plus_display_result_on_LCD");
      strcpy(tmp1, "PIC sensor: OK\n");
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    if ( gHistory_Result[gPattern_test_counter].asic_ok )
    {
      lcd_show(0, "ASIC:   OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : ASIC:   OK\n\n", "PT1_plus_display_result_on_LCD");
      strcpy(tmp1, "ASIC:   OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(0, "ASIC:   NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : ASIC:   NG\n\n", "PT1_plus_display_result_on_LCD");
      strcpy(tmp1, "ASIC:   NG\n");
      log_to_file(tmp1, time_stamp);
      for ( i = 0; i < Local_Config_Information->Hash_Board.Asic_Num; ++i )
      {
        if ( !gHistory_Result[gPattern_test_counter].bad_asic_list[i] )
        {
          ++bad_asic_num;
          if ( j <= 3u )
          {
            v0 = j++;
            *(_DWORD *)&v11[4 * v0 - 40] = i;
          }
        }
      }

      if ( bad_asic_num )
      {
        memset(lcd_data, 0, sizeof(lcd_data));
        switch ( bad_asic_num )
        {
          case 1u:
            sprintf(lcd_data, "B_A: %d", bad_asic_addr[0]);
            break;

          case 2u:
            sprintf(lcd_data, "B_A: %d %d", bad_asic_addr[0], bad_asic_addr[1]);
            break;

          case 3u:
            sprintf(lcd_data, "B_A: %d %d %d", bad_asic_addr[0], bad_asic_addr[1], bad_asic_addr[2]);
            break;

          default:
            sprintf(
              lcd_data,
              "B_A: %d %d %d %d",
              bad_asic_addr[0],
              bad_asic_addr[1],
              bad_asic_addr[2],
              bad_asic_addr[3]);
            break;
        }

        lcd_show(3, lcd_data);
      }

      test_result |= (bad_asic_num << 8) | 0x20;
    }

    if ( gHistory_Result[gPattern_test_counter].eeprom_ok )
    {
      lcd_show(1, "EEPROM: OK");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : EEPROM: OK\n\n", "PT1_plus_display_result_on_LCD");
      strcpy(tmp1, "EEPROM: OK\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_show(1, "EEPROM: NG");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : EEPROM: NG\n\n", "PT1_plus_display_result_on_LCD");
      strcpy(tmp1, "EEPROM: NG\n");
      log_to_file(tmp1, time_stamp);
      test_result |= 1024u;
    }

    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      if ( gHistory_Result[gPattern_test_counter].pic_sensor_all_OK )
      {
        lcd_show(2, "PIC sensor: OK");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : PIC sensor: OK\n\n", "PT1_plus_display_result_on_LCD");
        strcpy(tmp1, "PIC sensor: OK\n");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        lcd_show(2, "PIC sensor: NG");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : PIC sensor: NG\n\n", "PT1_plus_display_result_on_LCD");
        strcpy(tmp1, "PIC sensor: NG\n");
        log_to_file(tmp1, time_stamp);
        test_result |= 512u;
      }
    }
  }

  return test_result;
}
