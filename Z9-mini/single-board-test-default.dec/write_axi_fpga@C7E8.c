int __fastcall write_axi_fpga(int result, int a2)
{
  *(_DWORD *)(axi_fpga_addr + 4 * result) = a2;
  return result;
}
