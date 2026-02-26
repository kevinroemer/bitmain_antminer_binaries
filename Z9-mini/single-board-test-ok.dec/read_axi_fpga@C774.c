int __fastcall read_axi_fpga(int a1)
{
  return *(_DWORD *)(axi_fpga_addr + 4 * a1);
}
