void __cdecl set_hash_counting_number(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[36] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set DHASH_ACC_CONTROL is 0x%x\n", "set_hash_counting_number", value);
    applog(7, tmp42, 0);
  }

  get_hash_counting_number();
}
