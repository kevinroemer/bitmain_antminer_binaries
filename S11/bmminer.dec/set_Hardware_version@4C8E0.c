int __fastcall set_Hardware_version(int result)
{
  *(_DWORD *)axi_fpga_addr = result;
  return result;
}
