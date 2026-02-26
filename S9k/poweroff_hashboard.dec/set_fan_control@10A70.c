int __fastcall set_fan_control(int a1)
{
  *(_DWORD *)(axi_fpga_addr + 132) = a1;
  return get_fan_control();
}
