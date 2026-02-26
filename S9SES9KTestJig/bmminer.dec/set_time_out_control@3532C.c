void __cdecl set_time_out_control(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[34] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set TIME_OUT_CONTROL is 0x%x\n", "set_time_out_control", value);
    applog(7, tmp42, 0);
  }

  get_time_out_control();
}
