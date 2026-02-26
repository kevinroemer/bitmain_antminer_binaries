int __fastcall read_axi_fpga(int a1)
{
  return *(_DWORD *)(4 * a1 + axi_fpga_addr);
}
