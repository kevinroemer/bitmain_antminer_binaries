void *__cdecl PT2_show_status_func(void *arg)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int8_t temperature_b[4]; // [sp+844h] [bp+83Ch] BYREF
  char lcd_data[16]; // [sp+848h] [bp+840h] BYREF
  uint32_t fpga_reg_val; // [sp+858h] [bp+850h]
  uint32_t i; // [sp+85Ch] [bp+854h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: in PT2_show_status_func()\n", "PT2_show_status_func");
  strcpy(tmp1, "in PT2_show_status_func()");
  log_to_file(tmp1, time_stamp);
  *(_DWORD *)temperature_b = 0;
  i = 0;
  fpga_reg_val = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Start %s\n", "PT2_show_status_func", "PT2_show_status_func");
  snprintf(tmp1, 2048u, "Start %s", "PT2_show_status_func");
  log_to_file(tmp1, time_stamp);
  time_counter = 0;
  while ( gStart_show_on_lcd )
  {
    lcd_clear_result();
    memset(lcd_data, 0, sizeof(lcd_data));
    if ( gCooling )
    {
      sprintf(lcd_data, "time: %ds Cool", time_counter);
    }
    else
    {
      sprintf(lcd_data, "time: %ds, %.1fV", time_counter, (float)((float)gVol_comp / 100.0));
    }

    lcd_show(0, lcd_data);
    memset(lcd_data, 0, sizeof(lcd_data));
    sprintf(lcd_data, "nonce=%d", gHistory_Result[gPattern_test_counter].valid_nonce_num);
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
          sprintf(lcd_data, "T1:%d", temperature_b[0]);
          lcd_show(2, lcd_data);
        }

        else if ( gPic_sensor_num == 2 )
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          sprintf(lcd_data, "T1:%d  T2:%d", temperature_b[0], temperature_b[1]);
          lcd_show(2, lcd_data);
        }
        else
        {
          memset(lcd_data, 0, sizeof(lcd_data));
          if ( gPic_sensor_num == 3 )
          {
            sprintf(lcd_data, "T1:%d  T2:%d", temperature_b[0], temperature_b[1]);
            lcd_show(2, lcd_data);
            memset(lcd_data, 0, sizeof(lcd_data));
            sprintf(lcd_data, "T3:%d       ", temperature_b[2]);
          }
          else
          {
            sprintf(lcd_data, "T1:%d  T2:%d", temperature_b[0], temperature_b[1]);
            lcd_show(2, lcd_data);
            memset(lcd_data, 0, sizeof(lcd_data));
            sprintf(lcd_data, "T3:%d  T4:%d", temperature_b[2], temperature_b[3]);
          }

          lcd_show(3, lcd_data);
        }
      }
      else
      {
        lcd_show(2, "No Pic sensor");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: No Pic sensor\n", "PT2_show_status_func");
        strcpy(tmp1, "No Pic sensor");
        log_to_file(tmp1, time_stamp);
      }
    }

    if ( !(++time_counter % 5) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: time = %d\n", "PT2_show_status_func", time_counter);
      snprintf(tmp1, 2048u, "time = %d", time_counter);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: gValid_Nonce_Num = %d\n",
        "PT2_show_status_func",
        gHistory_Result[gPattern_test_counter].valid_nonce_num);
      snprintf(tmp1, 2048u, "gValid_Nonce_Num = %d", gHistory_Result[gPattern_test_counter].valid_nonce_num);
      log_to_file(tmp1, time_stamp);
    }

    sleep(1u);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s stop\n", "PT2_show_status_func", "PT2_show_status_func");
  snprintf(tmp1, 2048u, "%s stop", "PT2_show_status_func");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
