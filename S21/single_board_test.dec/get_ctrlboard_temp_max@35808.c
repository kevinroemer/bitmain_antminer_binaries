int32_t get_ctrlboard_temp_max()
{
  unsigned int i; // [sp+0h] [bp+0h]
  int32_t temp; // [sp+4h] [bp+4h]

  temp = 0;
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    if ( gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] )
    {
      if ( temp )
      {
        if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] > temp )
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

  return temp;
}
