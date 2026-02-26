unsigned int get_time_out_control()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[34];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: TIME_OUT_CONTROL is 0x%x\n", "get_time_out_control", axi_fpga_addr[34]);
    applog(7, tmp42, 0);
  }

  return v0;
}
