unsigned int get_nonce_fifo_interrupt()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[7];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: NONCE_FIFO_INTERRUPT is 0x%x\n", "get_nonce_fifo_interrupt", axi_fpga_addr[7]);
    applog(7, tmp42, 0);
  }

  return v0;
}
