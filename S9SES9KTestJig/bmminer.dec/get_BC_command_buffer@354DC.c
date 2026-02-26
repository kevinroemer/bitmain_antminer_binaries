int __cdecl get_BC_command_buffer(unsigned int *buf)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  int ret; // [sp+81Ch] [bp+80Ch]

  ret = -1;
  ret = axi_fpga_addr[49];
  *buf = ret;
  ret = axi_fpga_addr[50];
  buf[1] = ret;
  ret = axi_fpga_addr[51];
  buf[2] = ret;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: BC_COMMAND_BUFFER buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x\n",
      "get_BC_command_buffer",
      *buf,
      buf[1],
      buf[2]);
    applog(7, tmp42, 0);
  }

  return ret;
}
