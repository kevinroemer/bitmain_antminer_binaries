int get_bt8d_control()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int ret; // [sp+80Ch] [bp+804h]

  ret = -1;
  ret = axi_fpga_addr[15];
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s: get_bt8d_control is 0x%x\n", "get_bt8d_control", ret);
    applog(5, tmp42, 0);
  }

  return ret;
}
