int get_hardware_version()
{
  int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = *axi_fpga_addr;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: HARDWARE_VERSION is 0x%x\n", "get_hardware_version", *axi_fpga_addr);
    applog(7, tmp42, 0);
  }

  return v0;
}
