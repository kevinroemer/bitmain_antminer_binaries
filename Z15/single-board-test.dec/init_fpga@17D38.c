void init_fpga()
{
  char tmp42[1024]; // [sp+4h] [bp+4h] BYREF
  unsigned int data; // [sp+404h] [bp+404h]

  data = -2147450880;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(tmp42, 1024u, "--- %s\n", "init_fpga");
    applog(2, tmp42, 0);
  }

  write_axi_fpga(32u, data);
  while ( (read_axi_fpga(32u) & 2147483648) != 0 )
  {
    usleep(10000u);
  }

  usleep(100000u);
}
