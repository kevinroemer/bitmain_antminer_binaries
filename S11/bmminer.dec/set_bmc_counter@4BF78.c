int __fastcall set_bmc_counter(int result)
{
  *(_DWORD *)(axi_fpga_addr + 56) = result;
  return result;
}
