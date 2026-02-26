void __fastcall set_coinbase_length_and_nonce2_length(unsigned int value)
{
  _BOOL4 v1; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = opt_debug;
  axi_fpga_addr[65] = value;
  if ( v1 && (use_syslog || opt_log_output || opt_log_level > 6) )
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
