void __fastcall set_merkle_bin_number(unsigned int value)
{
  _BOOL4 v1; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = opt_debug;
  axi_fpga_addr[69] = (unsigned __int16)value;
  if ( v1 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set MERKLE_BIN_NUMBER is 0x%x\n", "set_merkle_bin_number", (unsigned __int16)value);
    applog(7, tmp42, 0);
  }

  get_merkle_bin_number();
}
