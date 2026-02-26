void __cdecl set_work_nonce2(unsigned int *value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned int buf[2]; // [sp+810h] [bp+808h] BYREF

  buf[0] = 0;
  buf[1] = 0;
  axi_fpga_addr[66] = *value;
  axi_fpga_addr[67] = value[1];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set WORK_NONCE_2 value[0]: 0x%x, value[1]: 0x%x\n", "set_work_nonce2", *value, value[1]);
    applog(7, tmp42, 0);
  }

  get_work_nonce2(buf);
}
