int __fastcall write_axi_fpga(int result, int a2)
{
  *(_DWORD *)(4 * result + axi_fpga_addr) = a2;
  return result;
}
