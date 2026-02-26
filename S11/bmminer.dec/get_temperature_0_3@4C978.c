int get_temperature_0_3()
{
  return *(_DWORD *)(axi_fpga_addr + 32);
}
