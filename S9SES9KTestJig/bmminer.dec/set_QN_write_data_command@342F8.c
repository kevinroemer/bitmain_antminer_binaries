void __cdecl set_QN_write_data_command(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[32] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set QN_WRITE_DATA_COMMAND is 0x%x\n", "set_QN_write_data_command", value);
    applog(7, tmp42, 0);
  }

  get_QN_write_data_command();
}
