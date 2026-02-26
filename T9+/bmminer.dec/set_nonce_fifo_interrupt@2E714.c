void __fastcall set_nonce_fifo_interrupt(unsigned int value)
{
  _BOOL4 v1; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = opt_debug;
  axi_fpga_addr[7] = value;
  if ( v1 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set NONCE_FIFO_INTERRUPT is 0x%x\n", "set_nonce_fifo_interrupt", value);
    applog(7, tmp42, 0);
  }

  get_nonce_fifo_interrupt();
}
