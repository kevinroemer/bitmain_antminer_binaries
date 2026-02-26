void __cdecl set_bt8d_control(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[15] = value;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s: set_bt8d_control is 0x%x\n", "set_bt8d_control", value);
    applog(5, tmp42, 0);
  }

  get_bt8d_control();
}
