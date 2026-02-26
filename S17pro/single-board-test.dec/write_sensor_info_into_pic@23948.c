void __fastcall write_sensor_info_into_pic(unsigned int which_i2c, unsigned __int8 which_chain)
{
  unsigned __int8 offset_value[12]; // [sp+0h] [bp-Ch] BYREF

  printf("\n--- %s\n", "write_sensor_info_into_pic");
  offset_value[1] = 0;
  offset_value[3] = 0;
  offset_value[5] = 0;
  offset_value[6] = LOBYTE(Conf.sensor_model) | 0x20;
  offset_value[0] = Conf.TempSensor1;
  offset_value[2] = Conf.TempSensor2;
  offset_value[4] = Conf.TempSensor3;
  offset_value[7] = Conf.remote_local_gap;
  set_temperature_offset_value(which_i2c, which_chain, offset_value);
}
