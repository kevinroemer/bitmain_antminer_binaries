int init_fpga()
{
  printf("\n--- %s\n", "init_fpga");
  write_axi_fpga(32, -2147450880);
  while ( read_axi_fpga(32) < 0 )
  {
    usleep(10000u);
  }

  return usleep(100000u);
}
