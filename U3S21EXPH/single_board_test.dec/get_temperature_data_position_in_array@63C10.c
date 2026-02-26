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
  sub_4B38C("%s ");
  sub_4B38C("%s: Sensor position error. position = %d\n");
  sub_4B58C(tmp1, 2048u, "Sensor position error. position = %d");
  log_to_file(tmp1, time_stamp);
  return 0;
}
