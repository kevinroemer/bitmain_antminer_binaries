void init_fpga()
{
  printf("\n--- %s\n", "init_fpga");
  axi_fpga_addr[32] = -2147450880;
  do
  {
    usleep(10000u);
  }
  while ( (axi_fpga_addr[32] & 2147483648) != 0 );

  j_usleep((__useconds_t)&loc_186A0);
}
