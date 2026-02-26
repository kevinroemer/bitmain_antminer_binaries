int32_t mainboard_sensor_open()
{
  iic_init_param_t param; // [sp+4h] [bp-80Ch] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  param.master_addr = 0;
  param.chain_id = 0;
  param.slave_low = 4;
  param.i2c_path = nullptr;
  param.slave_high = 9;
  g_sensor_fd = iic_init(&param);
  if ( g_sensor_fd > 0 )
  {
    return 0;
  }

  snprintf(tmp42, 2048u, "can not open i2c[%s]", param.i2c_path);
  applog(0, tmp42, 0);
  return -1;
}
