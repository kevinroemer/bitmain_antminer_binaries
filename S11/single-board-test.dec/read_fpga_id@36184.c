int __fastcall read_fpga_id(char *a1)
{
  return sprintf(a1, "%08x%08x", *(_DWORD *)(axi_fpga_addr + 244), *(_DWORD *)(axi_fpga_addr + 240));
}
