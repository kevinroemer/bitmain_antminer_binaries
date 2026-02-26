int get_iic()
{
  return *(_DWORD *)(axi_fpga_addr + 48);
}
