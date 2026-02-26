int __cdecl get_fan_speed(unsigned __int8 *fan_id, unsigned int *fan_speed)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int ret; // [sp+814h] [bp+80Ch]

  ret = -1;
  ret = axi_fpga_addr[1];
  *fan_speed = (unsigned __int8)ret;
  *fan_id = BYTE1(ret) & 7;
  if ( *fan_speed )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: fan_id is 0x%x, fan_speed is 0x%x\n", "get_fan_speed", *fan_id, *fan_speed);
      applog(7, tmp42, 0);
    }
  }

  return ret;
}
