int __fastcall get_fan_speed(unsigned __int8 *fan_id, unsigned int *fan_speed)
{
  unsigned int v2; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v2 = axi_fpga_addr[1];
  *fan_speed = (unsigned __int8)v2;
  *fan_id = BYTE1(v2) & 7;
  if ( *fan_speed )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: fan_id is 0x%x, fan_speed is 0x%x\n", "get_fan_speed", (v2 >> 8) & 7, *fan_speed);
      applog(7, tmp42, 0);
    }
  }

  return v2;
}
