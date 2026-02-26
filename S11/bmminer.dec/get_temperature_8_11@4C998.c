int get_temperature_8_11()
{
  return *(_DWORD *)(axi_fpga_addr + 40);
}
