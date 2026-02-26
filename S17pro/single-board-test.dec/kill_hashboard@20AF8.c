void kill_hashboard()
{
  unsigned int axi_fpga; // r0

  puts("\npower off hashboard");
  enable_dsPIC33EP16GS202_dc_dc(gChain, gI2c, 0);
  power_off();
  axi_fpga = read_axi_fpga(64u);
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFBF);
}
