int get_temperature_4_7()
{
  return *(_DWORD *)(axi_fpga_addr + 36);
}
