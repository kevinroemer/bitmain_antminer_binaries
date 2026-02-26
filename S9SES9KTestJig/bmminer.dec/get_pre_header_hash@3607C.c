int __cdecl get_pre_header_hash(unsigned int *buf)
{
  char tmp42[2048]; // [sp+2Ch] [bp+Ch] BYREF
  int ret; // [sp+82Ch] [bp+80Ch]

  ret = -1;
  *buf = axi_fpga_addr[80];
  buf[1] = axi_fpga_addr[81];
  buf[2] = axi_fpga_addr[82];
  buf[3] = axi_fpga_addr[83];
  buf[4] = axi_fpga_addr[84];
  buf[5] = axi_fpga_addr[85];
  buf[6] = axi_fpga_addr[86];
  buf[7] = axi_fpga_addr[87];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: PRE_HEADER_HASH buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x, buf[3]: 0x%x, buf[4]: 0x%x, buf[5]: 0x%x, buf[6]: 0x"
      "%x, buf[7]: 0x%x\n",
      "get_pre_header_hash",
      *buf,
      buf[1],
      buf[2],
      buf[3],
      buf[4],
      buf[5],
      buf[6],
      buf[7]);
    applog(7, tmp42, 0);
  }

  return buf[7];
}
