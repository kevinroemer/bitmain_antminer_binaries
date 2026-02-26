uint8_t __cdecl get_temperature_data_position_in_array(uint32_t which_asic_sensor)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t i; // [sp+83Fh] [bp+83Fh]

  for ( i = 0; i < gAsic_sensor_num; ++i )
  {
    if ( gAsic_sensor_addr[i] == which_asic_sensor )
    {
      return i;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Sensor position error. position = %d\n", "get_temperature_data_position_in_array", which_asic_sensor);
  snprintf(tmp1, 2048u, "Sensor position error. position = %d", which_asic_sensor);
  log_to_file(tmp1, time_stamp);
  return 0;
}
