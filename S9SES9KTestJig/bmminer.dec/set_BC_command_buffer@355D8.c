void __cdecl set_BC_command_buffer(unsigned int *value)
{
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  unsigned int buf[4]; // [sp+818h] [bp+808h] BYREF

  memset(buf, 0, sizeof(buf));
  axi_fpga_addr[49] = *value;
  axi_fpga_addr[50] = value[1];
  axi_fpga_addr[51] = value[2];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: set BC_COMMAND_BUFFER value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x\n",
      "set_BC_command_buffer",
      *value,
      value[1],
      value[2]);
    applog(7, tmp42, 0);
  }

  get_BC_command_buffer(buf);
}
