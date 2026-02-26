unsigned int get_coinbase_length_and_nonce2_length()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[65];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: COINBASE_AND_NONCE2_LENGTH is 0x%x\n",
      "get_coinbase_length_and_nonce2_length",
      axi_fpga_addr[65]);
    applog(7, tmp42, 0);
  }

  return v0;
}
