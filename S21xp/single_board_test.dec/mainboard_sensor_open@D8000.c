int32_t mainboard_sensor_open()
{
  iic_init_param_t param; // [sp+Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  param.master_addr = 0;
  param.slave_high = 9;
  param.slave_low = 4;
  param.chain_id = 0;
  param.i2c_path = nullptr;
  g_sensor_fd = iic_init(&param);
  snprintf(
    tmp42,
    2048u,
    "open i2c[%s] fd[%d], slave[0x%x]",
    param.i2c_path,
    g_sensor_fd,
    (16 * param.slave_high) | (2 * param.slave_low));
  applog(0, tmp42, 0);
  if ( g_sensor_fd > 0 )
  {
    return 0;
  }

  snprintf(tmp42, 2048u, "can not open i2c[%s]", param.i2c_path);
  applog(0, tmp42, 0);
  return -1;
}
