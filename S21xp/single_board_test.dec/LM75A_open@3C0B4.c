int32_t __cdecl LM75A_open(uint32_t which_chain, uint8_t index)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  iic_init_param_t param; // [sp+138h] [bp+138h] BYREF
  int32_t ret; // [sp+144h] [bp+144h]

  ret = -1;
  param.chain_id = which_chain;
  param.master_addr = 0;
  if ( index )
  {
    if ( index != 1 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : not supported index\n", "LM75A_open");
      strcpy(tmp1, "not supported index");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    param.slave_high = 9;
    param.slave_low = (which_chain + 4) & 7;
  }
  else
  {
    param.slave_high = 9;
    param.slave_low = which_chain & 7;
  }

  if ( g_lm75a_sensor[2 * which_chain + index].sensor_fd && g_lm75a_sensor[2 * which_chain + index].chain_has_opened )
  {
    return g_lm75a_sensor[2 * which_chain + index].sensor_fd;
  }

  if ( g_lm75a_sensor[2 * which_chain + index].chain_has_opened )
  {
    return g_lm75a_sensor[2 * which_chain + index].sensor_fd;
  }

  ret = iic_init(&param);
  if ( ret >= 0 )
  {
    g_lm75a_sensor[2 * which_chain + index].sensor_fd = ret;
    g_lm75a_sensor[2 * which_chain + index].chain_has_opened = 1;
  }

  return ret;
}
