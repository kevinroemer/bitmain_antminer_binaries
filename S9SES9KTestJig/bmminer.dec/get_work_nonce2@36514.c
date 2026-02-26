int __cdecl get_work_nonce2(unsigned int *buf)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int ret; // [sp+814h] [bp+80Ch]

  ret = -1;
  *buf = axi_fpga_addr[66];
  buf[1] = axi_fpga_addr[67];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: WORK_NONCE_2 buf[0]: 0x%x, buf[1]: 0x%x\n", "get_work_nonce2", *buf, buf[1]);
    applog(7, tmp42, 0);
  }

  return ret;
}
