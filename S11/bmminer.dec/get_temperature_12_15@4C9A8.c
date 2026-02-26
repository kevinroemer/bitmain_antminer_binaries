int get_temperature_12_15()
{
  return *(_DWORD *)(axi_fpga_addr + 44);
}
