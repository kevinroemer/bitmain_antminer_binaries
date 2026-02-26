int init_fpga()
{
  char s[1024]; // [sp+4h] [bp+4h] BYREF
  int v2; // [sp+404h] [bp+404h]

  v2 = -2147450880;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "init_fpga");
    applog(2, s, 0);
  }

  write_axi_fpga(32, v2);
  while ( read_axi_fpga(32) < 0 )
  {
    usleep(10000u);
  }

  return usleep(100000u);
}
