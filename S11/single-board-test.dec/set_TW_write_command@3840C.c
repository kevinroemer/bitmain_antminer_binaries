int __fastcall set_TW_write_command(int result)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 12; ++i )
  {
    *(_DWORD *)(4 * (i + 16) + axi_fpga_addr) = *(_DWORD *)(4 * i + result);
  }

  return result;
}
