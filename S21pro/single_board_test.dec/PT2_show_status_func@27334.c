void *__cdecl PT2_show_status_func(void *arg)
{
  int v1; // r3
  int v2; // r3
  int min_value; // r0
  int max_value; // r0
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  int8_t temperature_b[4]; // [sp+13Ch] [bp+13Ch]
  char lcd_data[16]; // [sp+140h] [bp+140h] BYREF
  int newState; // [sp+150h] [bp+150h]
  uint32_t i; // [sp+154h] [bp+154h]

  *(_DWORD *)temperature_b = 0;
  i = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "PT2_show_status_func", "PT2_show_status_func");
  snprintf(tmp1, 256u, "Start %s", "PT2_show_status_func");
  log_to_file(tmp1, time_stamp);
  time_counter = 0;
  while ( gStart_show_on_lcd )
  {
    newState = gCooling;
    if ( gHeating )
    {
      v1 = 2;
    }
    else
    {
      v1 = 0;
    }

    newState |= v1;
    if ( gNoncing )
    {
      v2 = 4;
    }
    else
    {
      v2 = 0;
    }

    newState |= v2;
    if ( newState != lastState_12388 )
    {
      time_counter = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : State changed,reset time counter.\n", "PT2_show_status_func");
      strcpy(tmp1, "State changed,reset time counter.");
      log_to_file(tmp1, time_stamp);
    }

    lastState_12388 = newState;
    if ( gCooling || gHeating )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      memset(lcd_data, 0, sizeof(lcd_data));
      if ( gCooling )
      {
        snprintf(lcd_data, 16u, "Cooling:%ds", time_counter);
      }
      else
      {
        snprintf(lcd_data, 16u, "Heating:%ds", time_counter);
      }

      lcd_show(1, lcd_data);
      memset(lcd_data, 0, sizeof(lcd_data));
      min_value = get_min_value(
                    gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                    gCtrlBoard_sensor_num);
      snprintf(lcd_data, 16u, "Temp Min:%d", min_value);
      lcd_show(2, lcd_data);
      memset(lcd_data, 0, sizeof(lcd_data));
      max_value = get_max_value(
                    gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
                    gCtrlBoard_sensor_num);
      snprintf(lcd_data, 16u, "Temp Max:%d", max_value);
      lcd_show(3, lcd_data);
    }

    else if ( gNoncing )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      memset(lcd_data, 0, sizeof(lcd_data));
      snprintf(lcd_data, 16u, "time:%ds", time_counter);
      lcd_show(1, lcd_data);
      memset(lcd_data, 0, sizeof(lcd_data));
      snprintf(lcd_data, 16u, "nonce=%d", gHistory_Result[gPattern_test_counter].valid_nonce_num);
      lcd_show(2, lcd_data);
      memset(lcd_data, 0, sizeof(lcd_data));
      snprintf(lcd_data, 16u, "vol:%d", gVol_comp + gHistory_Result[gPattern_test_counter].voltage);
      lcd_show(3, lcd_data);
    }

    if ( !(++time_counter % 5) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : time = %d\n", "PT2_show_status_func", time_counter);
      snprintf(tmp1, 256u, "time = %d", time_counter);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : gValid_Nonce_Num = %d\n",
        "PT2_show_status_func",
        gHistory_Result[gPattern_test_counter].valid_nonce_num);
      snprintf(tmp1, 256u, "gValid_Nonce_Num = %d", gHistory_Result[gPattern_test_counter].valid_nonce_num);
      log_to_file(tmp1, time_stamp);
    }

    sleep(1u);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s stop\n", "PT2_show_status_func", "PT2_show_status_func");
  snprintf(tmp1, 256u, "%s stop", "PT2_show_status_func");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
