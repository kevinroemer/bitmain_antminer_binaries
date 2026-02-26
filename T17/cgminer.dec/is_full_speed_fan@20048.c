int is_full_speed_fan()
{
  return dev->temp_air_in_bad_count > 1 || temp_is_air_out_too_high();
}
