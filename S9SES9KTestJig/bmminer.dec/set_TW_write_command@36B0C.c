void __cdecl set_TW_write_command(unsigned int *value)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 12; ++i )
  {
    axi_fpga_addr[i + 16] = value[i];
  }
}
