int get_fan_control()
{
  return *(_DWORD *)(axi_fpga_addr + 132);
}
