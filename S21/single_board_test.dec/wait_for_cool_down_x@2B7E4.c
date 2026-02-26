bool __cdecl wait_for_cool_down_x(uint32_t max_wait_time)
{
  int max_value; // r4
  int v3; // r4
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  uint32_t wait_time; // [sp+138h] [bp+138h]
  uint8_t i; // [sp+13Eh] [bp+13Eh]
  bool result; // [sp+13Fh] [bp+13Fh]

  result = 1;
  i = 0;
  wait_time = 0;
  do
  {
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
    {
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        if ( !gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] )
        {
          result = 0;
        }
      }
    }

    else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        if ( !gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] )
        {
          result = 0;
        }
      }
    }

    if ( result )
    {
      if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
      {
        max_value = get_max_value(
                      gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic,
                      gPic_sensor_num);
        if ( max_value
           - get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num) < Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic
          && get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num) <= 40
          && get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num) <= 56 )
        {
          goto LABEL_xBA30;
        }
      }

      else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
      {
        v3 = get_max_value(
               gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
               gCtrlBoard_sensor_num);
        if ( v3
           - get_min_value(
               gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
               gCtrlBoard_sensor_num) < Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic
          && get_min_value(
               gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
               gCtrlBoard_sensor_num) <= 40
          && get_max_value(
               gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard,
               gCtrlBoard_sensor_num) <= 56 )
        {
LABEL_xBA30:
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Hashboard cool down, begin test ...\n", "wait_for_cool_down_x");
          strcpy(tmp1, "Hashboard cool down, begin test ...");
          log_to_file(tmp1, time_stamp);
          gRead_Pic_Temperature_time_interval = 20;
          return 1;
        }
      }
    }

    result = 1;
    sleep(1u);
    ++wait_time;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Waiting for Hashboard cool down for %d seconds ...\n", "wait_for_cool_down_x", wait_time);
    snprintf(tmp1, 256u, "Waiting for Hashboard cool down for %d seconds ...", wait_time);
    log_to_file(tmp1, time_stamp);
  }
  while ( wait_time <= max_wait_time );

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Wait for Hashboard cool down for %d seconds, break\n", "wait_for_cool_down_x", wait_time);
  snprintf(tmp1, 256u, "Wait for Hashboard cool down for %d seconds, break", wait_time);
  log_to_file(tmp1, time_stamp);
  return 0;
}
