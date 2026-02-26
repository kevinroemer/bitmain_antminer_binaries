void __cdecl set_merkle_bin_number(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[69] = (unsigned __int16)value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set MERKLE_BIN_NUMBER is 0x%x\n", "set_merkle_bin_number", (unsigned __int16)value);
    applog(7, tmp42, 0);
  }

  get_merkle_bin_number();
}
