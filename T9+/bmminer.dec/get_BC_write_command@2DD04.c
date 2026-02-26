unsigned int get_BC_write_command()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[48];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: BC_WRITE_COMMAND is 0x%x\n", "get_BC_write_command", axi_fpga_addr[48]);
    applog(7, tmp42, 0);
  }

  return v0;
}
