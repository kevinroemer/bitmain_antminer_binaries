void __cdecl set_coinbase_length_and_nonce2_length(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[65] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: set COINBASE_AND_NONCE2_LENGTH is 0x%x\n",
      "set_coinbase_length_and_nonce2_length",
      value);
    applog(7, tmp42, 0);
  }

  get_coinbase_length_and_nonce2_length();
}
