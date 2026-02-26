void do_calibration_temperature_sensor()
{
  int32_t chain; // [sp+4h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] == 1 && dev->chain_asic_num[chain] == 48 )
    {
      calibration_sensor_offset(chain);
      cgsleep_ms(10);
    }
  }
}
