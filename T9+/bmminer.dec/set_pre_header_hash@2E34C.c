void __fastcall set_pre_header_hash(unsigned int *value)
{
  unsigned int *v2; // r2
  _BOOL4 v3; // r0
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v2 = axi_fpga_addr;
  axi_fpga_addr[80] = *value;
  v3 = opt_debug;
  v2[81] = value[1];
  v2[82] = value[2];
  v2[83] = value[3];
  v2[84] = value[4];
  v2[85] = value[5];
  v2[86] = value[6];
  v2[87] = value[7];
  if ( v3 && (use_syslog || opt_log_output || opt_log_level > 6) )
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
