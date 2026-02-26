int get_merkle_bin_number()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int ret; // [sp+80Ch] [bp+804h]

  ret = -1;
  ret = (unsigned __int16)axi_fpga_addr[69];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: MERKLE_BIN_NUMBER is 0x%x\n", "get_merkle_bin_number", ret);
    applog(7, tmp42, 0);
  }

  return ret;
}
