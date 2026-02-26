int32_t get_ctrlboard_temp_min()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  int i; // [sp+830h] [bp+830h]
  int32_t temp; // [sp+834h] [bp+834h]

  temp = 0;
  for ( i = 2; i <= 6; ++i )
  {
    if ( gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] )
    {
      if ( temp )
      {
        if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] < temp )
        {
          temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
        }
      }
      else
      {
        temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: get min temp %d\n");
  sub_4B58C(tmp1, 2048u, "get min temp %d");
  log_to_file(tmp1, time_stamp);
  return temp;
}
