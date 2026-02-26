bool __cdecl wait_for_cool_down(uint8_t pic_sensor_number, uint32_t max_wait_time)
{
  int max_value; // r4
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
    for ( i = 0; i < (unsigned int)pic_sensor_number; ++i )
    {
      if ( !gHistory_Result[gPattern_test_counter].pic_sensor_OK[i] )
      {
        result = 0;
      }
    }

    if ( result )
    {
      max_value = get_max_value(
                    gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic,
                    pic_sensor_number);
      if ( max_value
         - get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, pic_sensor_number) < Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic
        && get_min_value(gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_pic, pic_sensor_number) <= 30 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Hashboard cool down, begin test ...\n", "wait_for_cool_down");
        strcpy(tmp1, "Hashboard cool down, begin test ...");
        log_to_file(tmp1, time_stamp);
        gRead_Pic_Temperature_time_interval = 20;
        return 1;
      }
    }

    result = 1;
    sleep(1u);
    ++wait_time;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Waiting for Hashboard cool down for %d seconds ...\n", "wait_for_cool_down", wait_time);
    snprintf(tmp1, 256u, "Waiting for Hashboard cool down for %d seconds ...", wait_time);
    log_to_file(tmp1, time_stamp);
  }
  while ( wait_time <= max_wait_time );

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Wait for Hashboard cool down for %d seconds, break\n", "wait_for_cool_down", wait_time);
  snprintf(tmp1, 256u, "Wait for Hashboard cool down for %d seconds, break", wait_time);
  log_to_file(tmp1, time_stamp);
  return 0;
}
