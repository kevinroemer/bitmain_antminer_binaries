bool __cdecl wait_for_cool_down_x(uint32_t max_wait_time)
{
  int max_value; // r4
  int v3; // r4
  int v4; // r4
  int v5; // r4
  int min_value; // r0
  int v7; // r4
  int v8; // r0
  int v9; // r4
  int v10; // r0
  int v11; // r4
  int v12; // r0
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t wait_time; // [sp+840h] [bp+838h]
  uint8_t i; // [sp+846h] [bp+83Eh]
  bool result; // [sp+847h] [bp+83Fh]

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

    else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      for ( i = 0; i <= 1u; ++i )
      {
        if ( !gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] )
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
          && get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, gPic_sensor_num) <= 35 )
        {
          goto LABEL_x4A2;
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
               gCtrlBoard_sensor_num) <= 35 )
        {
LABEL_x4A2:
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Hashboard cool down, begin test ...\n", "wait_for_cool_down_x");
          strcpy(tmp1, "Hashboard cool down, begin test ...");
          log_to_file(tmp1, time_stamp);
          gRead_Pic_Temperature_time_interval = 20;
          return 1;
        }
      }

      else if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
      {
        v4 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
        if ( v4 - get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u) < Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic
          && get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard, 2u) <= 35 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          v5 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
          min_value = get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
          printf("%s: Hashboard cool down, begin test ... max %d min %d\n", "wait_for_cool_down_x", v5, min_value);
          v7 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
          v8 = get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
          snprintf(tmp1, 2048u, "Hashboard cool down, begin test ... max %d min %d", v7, v8);
          log_to_file(tmp1, time_stamp);
          gRead_Pic_Temperature_time_interval = 20;
          return 1;
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        v9 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
        v10 = get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
        printf("%s: Hashboard cool down, begin test ... max %d min %d\n", "wait_for_cool_down_x", v9, v10);
        v11 = get_max_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
        v12 = get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch, 2u);
        snprintf(tmp1, 2048u, "Hashboard cool down, begin test ... max %d min %d", v11, v12);
        log_to_file(tmp1, time_stamp);
      }
    }

    result = 1;
    sleep(1u);
    if ( !(++wait_time % 10) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Waiting for Hashboard cool down for %d seconds ...\n", "wait_for_cool_down_x", wait_time);
      snprintf(tmp1, 2048u, "Waiting for Hashboard cool down for %d seconds ...", wait_time);
      log_to_file(tmp1, time_stamp);
    }
  }
  while ( wait_time <= max_wait_time );

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Wait for Hashboard cool down for %d seconds, break\n", "wait_for_cool_down_x", wait_time);
  snprintf(tmp1, 2048u, "Wait for Hashboard cool down for %d seconds, break", wait_time);
  log_to_file(tmp1, time_stamp);
  return 0;
}
