int reset_hash_board()
{
  write_axi_fpga(13, 65535);
  usleep(300000u);
  write_axi_fpga(13, 0);
  return usleep(300000u);
}
