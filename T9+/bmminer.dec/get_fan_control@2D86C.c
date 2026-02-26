unsigned int get_fan_control()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[33];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: FAN_CONTROL is 0x%x\n", "get_fan_control", axi_fpga_addr[33]);
    applog(7, tmp42, 0);
  }

  return v0;
}
