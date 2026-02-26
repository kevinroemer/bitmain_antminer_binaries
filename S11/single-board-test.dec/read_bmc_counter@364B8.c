int read_bmc_counter()
{
  return *(_DWORD *)(axi_fpga_addr + 56);
}
