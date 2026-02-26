unsigned int get_QN_write_data_command()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[32];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: QN_WRITE_DATA_COMMAND is 0x%x\n", "get_QN_write_data_command", axi_fpga_addr[32]);
    applog(7, tmp42, 0);
  }

  return v0;
}
