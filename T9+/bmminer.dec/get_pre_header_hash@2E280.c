int __fastcall get_pre_header_hash(unsigned int *buf)
{
  unsigned int *v2; // r3
  _BOOL4 v3; // r8
  unsigned int v4; // r12
  unsigned int v5; // r0
  unsigned int v6; // r1
  unsigned int v7; // r7
  unsigned int v8; // r6
  unsigned int v9; // r5
  unsigned int v10; // r2
  int v11; // r3
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  v2 = axi_fpga_addr;
  v3 = opt_debug;
  v4 = axi_fpga_addr[80];
  *buf = v4;
  v5 = v2[81];
  buf[1] = v5;
  v6 = v2[82];
  buf[2] = v6;
  v7 = v2[83];
  buf[3] = v7;
  v8 = v2[84];
  buf[4] = v8;
  v9 = v2[85];
  buf[5] = v9;
  v10 = v2[86];
  buf[6] = v10;
  v11 = v2[87];
  buf[7] = v11;
  if ( v3 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: PRE_HEADER_HASH buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x, buf[3]: 0x%x, buf[4]: 0x%x, buf[5]: 0x%x, buf[6]: 0x"
      "%x, buf[7]: 0x%x\n",
      "get_pre_header_hash",
      v4,
      v5,
      v6,
      v7,
      v8,
      v9,
      v10,
      v11);
    applog(7, tmp42, 0);
    return buf[7];
  }

  return v11;
}
