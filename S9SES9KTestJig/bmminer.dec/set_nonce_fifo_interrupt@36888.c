void __cdecl set_nonce_fifo_interrupt(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[7] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set NONCE_FIFO_INTERRUPT is 0x%x\n", "set_nonce_fifo_interrupt", value);
    applog(7, tmp42, 0);
  }

  get_nonce_fifo_interrupt();
}
