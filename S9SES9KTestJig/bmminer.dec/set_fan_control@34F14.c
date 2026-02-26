void __cdecl set_fan_control(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[33] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set FAN_CONTROL is 0x%x\n", "set_fan_control", value);
    applog(7, tmp42, 0);
  }

  get_fan_control();
}
