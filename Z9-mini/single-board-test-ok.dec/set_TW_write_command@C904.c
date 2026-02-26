int __fastcall set_TW_write_command(int *a1)
{
  int result; // r0
  unsigned int i; // [sp+Ch] [bp+Ch]

  result = write_axi_fpga(16, *a1);
  for ( i = 1; i <= 12; ++i )
  {
    result = write_axi_fpga(17, a1[i]);
  }

  return result;
}
