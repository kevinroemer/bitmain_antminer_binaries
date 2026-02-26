int __fastcall get_BC_command_buffer(unsigned int *buf)
{
  unsigned int *v2; // r2
  _BOOL4 v3; // r5
  unsigned int v4; // r0
  unsigned int v5; // r1
  int v6; // r4
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v2 = axi_fpga_addr;
  v3 = opt_debug;
  v4 = axi_fpga_addr[49];
  *buf = v4;
  v5 = v2[50];
  buf[1] = v5;
  v6 = v2[51];
  buf[2] = v6;
  if ( v3 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: BC_COMMAND_BUFFER buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x\n",
      "get_BC_command_buffer",
      v4,
      v5,
      v6);
    applog(7, tmp42, 0);
  }

  return v6;
}
