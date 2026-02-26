void __fastcall set_work_nonce2(unsigned int *value)
{
  unsigned int v1; // r1
  unsigned int *v2; // r3
  _BOOL4 v3; // r4
  unsigned int v4; // r1
  unsigned int buf[2]; // [sp+8h] [bp-808h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  v1 = *value;
  v2 = axi_fpga_addr;
  buf[0] = 0;
  axi_fpga_addr[66] = v1;
  v3 = opt_debug;
  v4 = value[1];
  buf[1] = 0;
  v2[67] = v4;
  if ( v3 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set WORK_NONCE_2 value[0]: 0x%x, value[1]: 0x%x\n", "set_work_nonce2", *value, value[1]);
    applog(7, tmp42, 0);
  }

  get_work_nonce2(buf);
}
