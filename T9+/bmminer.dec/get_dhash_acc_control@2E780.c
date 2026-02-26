unsigned int get_dhash_acc_control()
{
  unsigned int v0; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = axi_fpga_addr[64];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: DHASH_ACC_CONTROL is 0x%x\n", "get_dhash_acc_control", axi_fpga_addr[64]);
    applog(7, tmp42, 0);
  }

  return v0;
}
