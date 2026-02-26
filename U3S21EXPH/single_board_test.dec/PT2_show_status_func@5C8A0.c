void *__cdecl PT2_show_status_func(void *arg)
{
  uint32_t valid_nonce_num; // r2
  uint32_t v2; // r3
  uint32_t v3; // r3
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int8_t temperature_b[4]; // [sp+844h] [bp+83Ch] BYREF
  char lcd_data[16]; // [sp+848h] [bp+840h] BYREF
  uint32_t fpga_reg_val; // [sp+858h] [bp+850h]
  uint32_t i; // [sp+85Ch] [bp+854h]

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: in PT2_show_status_func()\n");
  strcpy(tmp1, "in PT2_show_status_func()");
  log_to_file(tmp1, time_stamp);
  *(_DWORD *)temperature_b = 0;
  i = 0;
  fpga_reg_val = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
  log_to_file(tmp1, time_stamp);
  time_counter = 0;
  while ( gStart_show_on_lcd )
  {
    lcd_clear_result();
    memset(lcd_data, 0, sizeof(lcd_data));
    if ( gCooling )
    {
      sub_4B690(lcd_data, "time: %ds Cool");
    }
    else
    {
      sub_4B690(lcd_data, "time: %ds, %.1fV");
    }

    lcd_show(0, lcd_data);
    memset(lcd_data, 0, sizeof(lcd_data));
    valid_nonce_num = gHistory_Result[gPattern_test_counter].valid_nonce_num;
    sub_4B690(lcd_data, "nonce=%d");
    lcd_show(1, lcd_data);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i] != -127 )
        {
          temperature_b[i] = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic[i];
        }
      }

      if ( gPic_sensor_num )
      {
        if ( gPic_sensor_num == 1 )
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          sub_4B690(lcd_data, "T1:%d");
          lcd_show(2, lcd_data);
        }

        else if ( gPic_sensor_num == 2 )
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          sub_4B690(lcd_data, "T1:%d  T2:%d");
          lcd_show(2, lcd_data);
        }
        else
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          if ( gPic_sensor_num == 3 )
          {
            sub_4B690(lcd_data, "T1:%d  T2:%d");
            lcd_show(2, lcd_data);
            memset(lcd_data, 0, sizeof(lcd_data));
            sub_4B690(lcd_data, "T3:%d       ");
          }
          else
          {
            sub_4B690(lcd_data, "T1:%d  T2:%d");
            lcd_show(2, lcd_data);
            memset(lcd_data, 0, sizeof(lcd_data));
            sub_4B690(lcd_data, "T3:%d  T4:%d");
          }

          lcd_show(3, lcd_data);
        }
      }
      else
      {
        lcd_show(2, "No Pic sensor");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: No Pic sensor\n");
        strcpy(tmp1, "No Pic sensor");
        log_to_file(tmp1, time_stamp);
      }
    }

    if ( !(++time_counter % 5) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: time = %d\n");
      sub_4B58C(tmp1, 2048u, "time = %d");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v2 = gHistory_Result[gPattern_test_counter].valid_nonce_num;
      sub_4B38C("%s: gValid_Nonce_Num = %d\n");
      v3 = gHistory_Result[gPattern_test_counter].valid_nonce_num;
      sub_4B58C(tmp1, 2048u, "gValid_Nonce_Num = %d");
      log_to_file(tmp1, time_stamp);
    }

    sub_4B4C8(1u);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s stop\n");
  sub_4B58C(tmp1, 2048u, "%s stop");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
