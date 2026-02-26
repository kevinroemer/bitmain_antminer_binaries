void __fastcall set_time_out_control(unsigned int value)
{
  _BOOL4 v1; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = opt_debug;
  axi_fpga_addr[34] = value;
  if ( v1 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set FAN_CONTROL is 0x%x\n", "set_time_out_control", value);
    applog(7, tmp42, 0);
  }

  get_time_out_control();
}
