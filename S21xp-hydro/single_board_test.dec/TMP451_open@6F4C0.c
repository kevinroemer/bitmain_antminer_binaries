int32_t __cdecl TMP451_open(uint32_t which_chain)
{
  iic_init_param_t param; // [sp+Ch] [bp+Ch] BYREF
  int32_t ret; // [sp+14h] [bp+14h]

  ret = -1;
  param.chain_id = which_chain;
  param.master_addr = 0;
  param.slave_high = 9;
  param.slave_low = 4;
  if ( g_tmp451_sensor.chain_has_opened )
  {
    return g_tmp451_sensor.sensor_fd;
  }

  ret = iic_init(&param);
  if ( ret >= 0 )
  {
    g_tmp451_sensor.sensor_fd = ret;
    g_tmp451_sensor.chain_has_opened = 1;
  }

  return ret;
}
