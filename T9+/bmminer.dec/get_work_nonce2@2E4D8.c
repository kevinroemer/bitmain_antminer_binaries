int __fastcall get_work_nonce2(unsigned int *buf)
{
  unsigned int *v1; // r3
  _BOOL4 v2; // r1
  unsigned int v3; // r2
  unsigned int v4; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = axi_fpga_addr;
  v2 = opt_debug;
  v3 = axi_fpga_addr[66];
  *buf = v3;
  v4 = v1[67];
  buf[1] = v4;
  if ( v2 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: WORK_NONCE_2 buf[0]: 0x%x, buf[1]: 0x%x\n", "get_work_nonce2", v3, v4);
    applog(7, tmp42, 0);
  }

  return -1;
}
