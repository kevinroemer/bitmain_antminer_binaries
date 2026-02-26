void __cdecl set_time_stamp(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[77] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set TIME_STAMP is 0x%x\n", "set_time_stamp", value);
    applog(7, tmp42, 0);
  }

  get_time_stamp();
}
