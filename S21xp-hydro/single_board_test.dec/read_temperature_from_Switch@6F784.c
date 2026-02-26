void *__cdecl read_temperature_from_Switch(void *arg)
{
  uint32_t v1; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint8_t gCtrlBoard_sensor_addr[2]; // [sp+840h] [bp+838h]
  int8_t data[4]; // [sp+844h] [bp+83Ch]
  int32_t temp; // [sp+848h] [bp+840h]
  uint8_t i; // [sp+84Fh] [bp+847h]
  int index; // [sp+850h] [bp+848h]
  uint8_t sleep_counter; // [sp+857h] [bp+84Fh]

  i = 0;
  sleep_counter = 0;
  data[0] = 0;
  data[1] = 0;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Start %s\n", "read_temperature_from_Switch", "read_temperature_from_Switch");
  snprintf(tmp1, 2048u, "Start %s", "read_temperature_from_Switch");
  log_to_file(tmp1, time_stamp);
  while ( gStart_read_temp )
  {
    for ( index = 0; index <= 11; ++index )
    {
      temp = read_sensor_on_switch(gChain, index);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: index: %d  temp :%d\n", "read_temperature_from_Switch", index, temp);
      snprintf(tmp1, 2048u, "index: %d  temp :%d", index, temp);
      log_to_file(tmp1, time_stamp);
      if ( temp )
      {
        gHistory_Result[gPattern_test_counter].switch_sensor_OK[index] = 1;
        gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[index] = temp;
      }
      else
      {
        gHistory_Result[gPattern_test_counter].switch_sensor_OK[index] = 0;
      }
    }

    sleep_counter = 0;
    while ( gStart_read_temp )
    {
      v1 = sleep_counter++;
      if ( v1 >= gRead_Pic_Temperature_time_interval )
      {
        break;
      }

      sleep(1u);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s stop\n", "read_temperature_from_Switch", "read_temperature_from_Switch");
  snprintf(tmp1, 2048u, "%s stop", "read_temperature_from_Switch");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
