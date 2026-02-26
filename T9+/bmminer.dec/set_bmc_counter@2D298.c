void __fastcall set_bmc_counter(unsigned int value)
{
  axi_fpga_addr[14] = value;
}
