char __fastcall reset_crc_count(char result)
{
  if ( result )
  {
    *(_DWORD *)(axi_fpga_addr + 248) = -2147483648;
  }
  else
  {
    *(_DWORD *)(axi_fpga_addr + 248) = 0;
  }

  return result;
}
