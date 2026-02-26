int32_t get_ctrlboard_temp_max()
{
  unsigned int i_0; // [sp+4h] [bp+4h]
  int i; // [sp+8h] [bp+8h]
  int32_t temp; // [sp+Ch] [bp+Ch]

  temp = 0;
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    for ( i = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > i; ++i )
    {
      if ( gHistory_Result[gPattern_test_counter].switch_sensor_OK[i] )
      {
        if ( temp )
        {
          if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i] > temp
            && gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i] != -1 )
          {
            temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i];
          }
        }
        else
        {
          temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i];
        }
      }
    }
  }
  else
  {
    for ( i_0 = 0; i_0 < gCtrlBoard_sensor_num; ++i_0 )
    {
      if ( gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i_0] )
      {
        if ( temp )
        {
          if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i_0] > temp
            && gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i_0] != -1 )
          {
            temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i_0];
          }
        }
        else
        {
          temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i_0];
        }
      }
    }
  }

  return temp;
}
