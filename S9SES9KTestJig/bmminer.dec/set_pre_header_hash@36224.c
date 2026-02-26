void __cdecl set_pre_header_hash(unsigned int *value)
{
  char tmp42[2048]; // [sp+28h] [bp+8h] BYREF
  unsigned int buf[8]; // [sp+828h] [bp+808h] BYREF

  memset(buf, 0, sizeof(buf));
  axi_fpga_addr[80] = *value;
  axi_fpga_addr[81] = value[1];
  axi_fpga_addr[82] = value[2];
  axi_fpga_addr[83] = value[3];
  axi_fpga_addr[84] = value[4];
  axi_fpga_addr[85] = value[5];
  axi_fpga_addr[86] = value[6];
  axi_fpga_addr[87] = value[7];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: set PRE_HEADER_HASH value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x, value[3]: 0x%x, value[4]: 0x%x, value[5]: "
      "0x%x, value[6]: 0x%x, value[7]: 0x%x\n",
      "set_pre_header_hash",
      *value,
      value[1],
      value[2],
      value[3],
      value[4],
      value[5],
      value[6],
      value[7]);
    applog(7, tmp42, 0);
  }
}
