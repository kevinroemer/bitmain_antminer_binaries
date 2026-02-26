int get_merkle_bin_number()
{
  int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = *((unsigned __int16 *)axi_fpga_addr + 138);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: MERKLE_BIN_NUMBER is 0x%x\n",
      "get_merkle_bin_number",
      *((unsigned __int16 *)axi_fpga_addr + 138));
    applog(7, tmp42, 0);
  }

  return v0;
}
